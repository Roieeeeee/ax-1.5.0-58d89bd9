"""Corpus and rejection tests for the recovered offline record decoder.

All sample bytes are read from the existing analysis workspace.  The source
package contains neither the original executable nor duplicated record bytes.
"""
from __future__ import annotations

import hashlib
import hmac
import json
from pathlib import Path
import struct
import sys
import tempfile
import unittest

PROJECT = Path(__file__).resolve().parents[1]
ANALYSIS = PROJECT.parent
sys.path.insert(0, str(PROJECT / "python"))
# Reuse the existing analysis dependency directory; no package installation.
sys.path.insert(0, str(ANALYSIS / "python-deps"))

from axpro_recovered.decoder import (
    RecordAuthenticationError, RecordDecryptionError, RecordFormatError,
    decode_record, decode_record_from_file, read_record,
)

try:
    from Crypto.Cipher import AES
except ImportError:
    AES = None


class DecoderLayoutTests(unittest.TestCase):
    def test_invalid_record_layouts(self):
        for value in (b"", b"\x02" * 128, b"\x03" + bytes(128), b"\x02" + bytes(129)):
            with self.subTest(length=len(value)), self.assertRaises(RecordFormatError):
                decode_record(value)

    def test_non_bytes_rejected(self):
        for value in ("record", [2] * 129, None):
            with self.subTest(value=type(value).__name__), self.assertRaises(TypeError):
                decode_record(value)

    def test_mac_rejected_before_cipher_loading(self):
        with self.assertRaises(RecordAuthenticationError):
            decode_record(b"\x02" + bytes(128))

    def test_file_range_checks(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "synthetic-record.bin"
            path.write_bytes(bytes(200))
            for offset, length, exception in ((-1,129,ValueError),(False,129,ValueError),
                                              (0,128,ValueError),(True,129,ValueError),
                                              (100,129,RecordFormatError),(0,201,RecordFormatError)):
                with self.subTest(offset=offset,length=length), self.assertRaises(exception):
                    read_record(path,offset=offset,length=length)
            self.assertEqual(read_record(path,offset=71,length=129),bytes(129))

    @unittest.skipIf(AES is None, "PyCryptodome unavailable")
    def test_authenticated_invalid_padding_rejected(self):
        key = bytes(range(32)); share = bytes([0xA5]) * 32; iv = bytes(16)
        # Valid MAC but an invalid final padding byte; no real sample is changed.
        header = b"\x02" + share + bytes(a ^ b for a,b in zip(key,share)) + iv
        cipher = AES.new(key,AES.MODE_CBC,iv).encrypt(bytes(16))
        message = header + cipher
        mac_key = hmac.new(key,b"M",hashlib.sha256).digest()
        record = message + hmac.new(mac_key,message,hashlib.sha256).digest()
        with self.assertRaises(RecordDecryptionError):
            decode_record(record)


@unittest.skipIf(AES is None, "PyCryptodome unavailable")
class SampleCorpusTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.binary_path = ANALYSIS / "extracted/Payload/Tips.app/Tips"
        corpus = ANALYSIS / "stage2/decrypted-strings.json"
        recovered = ANALYSIS / "reconstruction/recovered-strings.json"
        if not all(path.is_file() for path in (cls.binary_path,corpus,recovered)):
            raise unittest.SkipTest("Original analysis corpus is not available beside this source package")
        cls.binary = cls.binary_path.read_bytes()
        cls.records = json.loads(corpus.read_text(encoding="utf8"))["records"]
        cls.recovered = json.loads(recovered.read_text(encoding="utf8"))

    def test_corpus_identity(self):
        self.assertEqual(hashlib.sha256(self.binary).hexdigest(),
                         "60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af")
        self.assertEqual(len(self.records),416)
        self.assertEqual(self.records,self.recovered["version2_records"])

    def test_all_416_authenticated_plaintexts(self):
        for item in self.records:
            with self.subTest(offset=item["file_offset"]):
                offset=int(item["file_offset"],16);length=item["record_length"]
                record=self.binary[offset:offset+length]
                self.assertEqual(hashlib.sha256(record).hexdigest(),item["record_sha256"])
                expected=(item["text"].encode("utf8") if item["text"] is not None
                          else bytes.fromhex(item["plaintext_hex"]))
                plain=decode_record(record)
                self.assertEqual(plain,expected)
                self.assertEqual(len(plain),item["plaintext_bytes"])

    def test_all_416_single_ciphertext_byte_mutations_rejected(self):
        for item in self.records:
            with self.subTest(offset=item["file_offset"]):
                offset=int(item["file_offset"],16);length=item["record_length"]
                record=bytearray(self.binary[offset:offset+length]);record[81]^=1
                with self.assertRaises(RecordAuthenticationError):
                    decode_record(record)

    def test_file_backed_example(self):
        self.assertEqual(decode_record_from_file(self.binary_path,offset=0x18E6FC5,length=0x81),b"AX Pro")


if __name__ == "__main__":
    unittest.main()
