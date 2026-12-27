"""Compile the actual C parser, then exercise it with in-memory ZIP fixtures.
Foundation/zlib adapter is not executed by this portable test.
"""
from pathlib import Path
import ctypes as C
import io
import json
import os
import struct
import subprocess
import sys
import unittest
import zipfile
import zlib

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get("AXPRO_ANALYSIS_ROOT", next((str(q) for q in (HERE, *HERE.parents) if (q / "python-deps").is_dir()), str(HERE))))
BUILD = HERE / "build"
BUILD.mkdir(exist_ok=True)
ENV = os.environ.copy()
ENV["PYTHONPATH"] = os.pathsep.join(filter(None, (str(ROOT / "python-deps"), ENV.get("PYTHONPATH", ""))))
ENV["ZIG_GLOBAL_CACHE_DIR"] = str(BUILD / "zig-cache")
ENV["ZIG_LOCAL_CACHE_DIR"] = str(BUILD / "zig-cache")
(BUILD / "tmp").mkdir(exist_ok=True)
ENV["TMP"] = str(BUILD / "tmp")
ENV["TEMP"] = str(BUILD / "tmp")
LIB = BUILD / ("axzip.dll" if os.name == "nt" else "libaxzip.so")
CMD = [sys.executable, "-m", "ziglang", "cc", "-shared", "-std=c11", "-Wall", "-Wextra", "-Werror",
       str(HERE / "AXZipReader.c"), "-o", str(LIB)]
if os.name != "nt": CMD.insert(5, "-fPIC")
COMPILE = subprocess.run(CMD, capture_output=True, text=True, env=ENV)
if COMPILE.returncode:
    raise RuntimeError(COMPILE.stdout + COMPILE.stderr)
lib = C.CDLL(str(LIB))
READ = C.CFUNCTYPE(C.c_int, C.c_void_p, C.c_uint64, C.c_size_t, C.c_void_p)

class Entry(C.Structure):
    _fields_ = [("name", C.POINTER(C.c_uint8)), ("name_length", C.c_uint16),
                ("flags", C.c_uint16), ("method", C.c_uint16), ("crc32", C.c_uint32),
                ("compressed_size", C.c_uint64), ("uncompressed_size", C.c_uint64), ("local_offset", C.c_uint64)]

class Archive(C.Structure):
    _fields_ = [(n, C.c_uint64) for n in ("size", "directory_offset", "directory_size", "entry_count", "directory_limit", "entry_limit")] + [
        ("directory", C.POINTER(C.c_uint8)), ("entries", C.POINTER(Entry)),
        ("read", READ), ("context", C.c_void_p), ("located", C.c_int), ("loaded", C.c_int)]

lib.AXZipOpen.argtypes = [C.POINTER(Archive), C.c_uint64, READ, C.c_void_p]
lib.AXZipOpen.restype = C.c_int
lib.AXZipInit.argtypes = [C.POINTER(Archive), C.c_uint64, READ, C.c_void_p]
lib.AXZipLocateDirectory.argtypes = [C.POINTER(Archive)]
lib.AXZipLoadDirectory.argtypes = [C.POINTER(Archive)]
lib.AXZipClose.argtypes = [C.POINTER(Archive)]
lib.AXZipPayloadRange.argtypes = [C.POINTER(Archive), C.POINTER(Entry), C.POINTER(C.c_uint64), C.POINTER(C.c_uint64)]
lib.AXZipPayloadRange.restype = C.c_int

class Reader:
    def __init__(self, data, short=False):
        self.data, self.reads, self.archive = data, [], Archive()
        def read(_, offset, length, out):
            self.reads.append((offset, length))
            if offset > len(data) or length > len(data)-offset or short: return 0
            C.memmove(out, data[offset:offset+length], length)
            return 1
        self.callback = READ(read)
        self.status = lib.AXZipOpen(C.byref(self.archive), len(data), self.callback, None)
    def close(self): lib.AXZipClose(C.byref(self.archive))
    def payload(self, index):
        start, length = C.c_uint64(), C.c_uint64()
        status = lib.AXZipPayloadRange(C.byref(self.archive), C.byref(self.archive.entries[index]), C.byref(start), C.byref(length))
        return status, self.data[start.value:start.value+length.value]

class Unseekable(io.BytesIO):
    def seekable(self): return False
    def seek(self, *args): raise OSError("not seekable")

def fixture(method=zipfile.ZIP_DEFLATED, comment=b"", descriptor=False, force64=False):
    stream = Unseekable() if descriptor else io.BytesIO()
    expected = {"hello.txt": b"hello zip\n"*71, "empty": b"", "folder/\u8bfb\u53d6.txt": bytes(range(256))*3}
    with zipfile.ZipFile(stream, "w", compression=method) as z:
        z.comment = comment
        for name, value in expected.items():
            if force64:
                with z.open(name, "w", force_zip64=True) as f: f.write(value)
            else: z.writestr(name, value)
    return stream.getvalue(), expected

def zip64_fixture():
    name, data = b"zip64.txt", b"tiny zip64 content"
    crc = zlib.crc32(data)
    local_extra = struct.pack("<HHQQ", 1, 16, len(data), len(data))
    local = struct.pack("<IHHHHHIIIHH", 0x04034b50, 45, 0, 0, 0, 0, crc, 0xffffffff, 0xffffffff, len(name), len(local_extra)) + name + local_extra + data
    extra = struct.pack("<HHQQQ", 1, 24, len(data), len(data), 0)
    central = struct.pack("<IHHHHHHIIIHHHHHII", 0x02014b50, 45, 45, 0, 0, 0, 0, crc, 0xffffffff, 0xffffffff, len(name), len(extra), 0, 0, 0, 0, 0xffffffff) + name + extra
    z64_offset = len(local)+len(central)
    z64 = struct.pack("<IQHHIIQQQQ", 0x06064b50, 44, 45, 45, 0, 0, 1, 1, len(central), len(local))
    locator = struct.pack("<IIQI", 0x07064b50, 0, z64_offset, 1)
    eocd = struct.pack("<IHHHHIIH", 0x06054b50, 0, 0, 0xffff, 0xffff, 0xffffffff, 0xffffffff, 0)
    return local+central+z64+locator+eocd, {name.decode():data}

class Tests(unittest.TestCase):
    def check_archive(self, raw, expected):
        reader = Reader(raw)
        try:
            self.assertEqual(reader.status, 0)
            self.assertEqual(reader.archive.entry_count, len(expected))
            actual = {}
            for i in range(reader.archive.entry_count):
                entry = reader.archive.entries[i]
                name = C.string_at(entry.name, entry.name_length).decode("utf8" if entry.flags & 0x800 else "cp437")
                status, compressed = reader.payload(i)
                self.assertEqual(status, 0)
                value = compressed if entry.method == 0 else zlib.decompress(compressed, -15)
                self.assertEqual(len(value), entry.uncompressed_size)
                self.assertEqual(zlib.crc32(value), entry.crc32)
                actual[name] = value
            self.assertEqual(actual, expected)
            for offset, length in reader.reads: self.assertLessEqual(offset+length, len(raw))
        finally: reader.close()
    def test_stored(self): self.check_archive(*fixture(zipfile.ZIP_STORED))
    def test_deflated(self): self.check_archive(*fixture())
    def test_empty_archive(self):
        b=io.BytesIO()
        with zipfile.ZipFile(b,"w"): pass
        self.check_archive(b.getvalue(),{})
    def test_maximum_comment(self): self.check_archive(*fixture(comment=b"x"*65535))
    def test_signature_inside_comment(self): self.check_archive(*fixture(comment=b"xPK\x05\x06y"*100))
    def test_data_descriptors(self): self.check_archive(*fixture(descriptor=True))
    def test_local_zip64(self): self.check_archive(*fixture(force64=True))
    def test_zip64_directory(self): self.check_archive(*zip64_fixture())
    def test_short_read(self):
        r=Reader(fixture()[0], short=True)
        try:self.assertEqual(r.status,1)
        finally:r.close()
    def test_truncated(self):
        r=Reader(fixture()[0][:-1])
        try:self.assertNotEqual(r.status,0)
        finally:r.close()
    def test_directory_outside_archive(self):
        b=bytearray(fixture()[0]);struct.pack_into("<I",b,len(b)-6,0xfffffffe)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,3)
        finally:r.close()
    def test_multidisk(self):
        b=bytearray(fixture()[0]);struct.pack_into("<H",b,len(b)-18,1)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,4)
        finally:r.close()
    def test_central_name_overflow(self):
        b=bytearray(fixture()[0]);pos=b.index(b"PK\x01\x02");struct.pack_into("<H",b,pos+28,65535)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,2)
        finally:r.close()
    def test_missing_zip64_extra(self):
        b=bytearray(zip64_fixture()[0]);pos=b.index(b"PK\x01\x02"); name_len=struct.unpack_from("<H",b,pos+28)[0];struct.pack_into("<H",b,pos+46+name_len,0xbeef)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,2)
        finally:r.close()
    def test_invalid_local_signature(self):
        b=bytearray(fixture()[0]);b[0]=0
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,0);self.assertEqual(r.payload(0)[0],2)
        finally:r.close()
    def test_local_name_mismatch(self):
        b=bytearray(fixture()[0]);b[30]^=1
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,0);self.assertEqual(r.payload(0)[0],2)
        finally:r.close()
    def test_encrypted_rejected(self):
        b=bytearray(fixture()[0]);pos=b.index(b"PK\x01\x02");flags=struct.unpack_from("<H",b,pos+8)[0];struct.pack_into("<H",b,pos+8,flags|1)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,0);self.assertEqual(r.payload(0)[0],4)
        finally:r.close()
    def test_directory_resource_limit(self):
        raw=fixture()[0]; r=Reader(raw)
        try:
            r.close();lib.AXZipInit(C.byref(r.archive),len(raw),r.callback,None)
            r.archive.directory_limit=1
            self.assertEqual(lib.AXZipLocateDirectory(C.byref(r.archive)),5)
        finally:r.close()
    def test_ownership_and_double_close(self):
        r=Reader(fixture()[0]);self.assertEqual(r.status,0)
        r.close();r.close();self.assertEqual(r.archive.loaded,0)
    def test_payload_outside_central_directory(self):
        b=bytearray(fixture()[0]);pos=b.index(b"PK\x01\x02");struct.pack_into("<I",b,pos+20,0xffff0000)
        r=Reader(bytes(b))
        try:self.assertEqual(r.status,0);self.assertNotEqual(r.payload(0)[0],0)
        finally:r.close()

if __name__ == "__main__":
    suite=unittest.defaultTestLoader.loadTestsFromTestCase(Tests)
    result=unittest.TextTestRunner(verbosity=2).run(suite)
    report={"compiler_command":CMD,"compile_returncode":COMPILE.returncode,
            "tests_run":result.testsRun,"failures":len(result.failures),"errors":len(result.errors),
            "success":result.wasSuccessful(),"scope":"Actual portable C parser; Objective-C Foundation/zlib adapter not run"}
    (HERE/"zip-test-results.json").write_text(json.dumps(report,indent=2),encoding="utf8")
    sys.exit(not result.wasSuccessful())
