"""Recovered AX Pro constant-record v2 decoder; offline analysis code.

Native cores: 0x100823498 and 0x1013B4C60.  This is a semantic rewrite,
not recovered original source.  It implements only the authenticated record
format documented in stage2/decode-validation.json and decrypted-strings.json.
"""

from __future__ import annotations

import argparse
import hashlib
import hmac
import json
from pathlib import Path

VERSION = 2
BLOCK_SIZE = 16
HEADER_SIZE = 81
MAC_SIZE = 32
MIN_RECORD_SIZE = HEADER_SIZE + BLOCK_SIZE + MAC_SIZE


class RecordFormatError(ValueError):
    """The bytes do not have the recovered version-2 record layout."""


class RecordAuthenticationError(ValueError):
    """The record's HMAC does not authenticate its header and ciphertext."""


class RecordDecryptionError(ValueError):
    """An authenticated ciphertext does not have valid PKCS#7 padding."""


class DecoderDependencyError(RuntimeError):
    """The optional PyCryptodome dependency is unavailable."""


def decode_record(record: bytes | bytearray | memoryview) -> bytes:
    """Authenticate and decode exactly one recovered constant record.

    The record carries two 32-byte key shares, a 16-byte IV, block-aligned
    ciphertext and a final 32-byte HMAC.  HMAC is verified before importing
    the cipher implementation or decrypting.  No string encoding is assumed.
    Original native error handling/Objective-C object creation is not modeled.
    """
    if not isinstance(record, (bytes, bytearray, memoryview)):
        raise TypeError("record must be bytes, bytearray or memoryview")
    record = bytes(record)
    if len(record) < MIN_RECORD_SIZE:
        raise RecordFormatError("version-2 record must contain at least 129 bytes")
    if record[0] != VERSION:
        raise RecordFormatError("unsupported constant record version")
    ciphertext = record[HEADER_SIZE:-MAC_SIZE]
    if not ciphertext or len(ciphertext) % BLOCK_SIZE:
        raise RecordFormatError("ciphertext length must be a positive multiple of 16")

    key = bytes(a ^ b for a, b in zip(record[1:33], record[33:65]))
    mac_key = hmac.new(key, b"M", hashlib.sha256).digest()
    expected_mac = hmac.new(mac_key, record[:-MAC_SIZE], hashlib.sha256).digest()
    if not hmac.compare_digest(expected_mac, record[-MAC_SIZE:]):
        raise RecordAuthenticationError("HMAC mismatch")

    try:
        from Crypto.Cipher import AES
    except ImportError as exc:
        raise DecoderDependencyError(
            "AES decoding requires the optional PyCryptodome package (Crypto.Cipher.AES)"
        ) from exc

    plain = AES.new(key, AES.MODE_CBC, record[65:HEADER_SIZE]).decrypt(ciphertext)
    padding_length = plain[-1]
    if not 1 <= padding_length <= BLOCK_SIZE:
        raise RecordDecryptionError("invalid PKCS#7 padding length")
    if plain[-padding_length:] != bytes([padding_length]) * padding_length:
        raise RecordDecryptionError("invalid PKCS#7 padding bytes")
    return plain[:-padding_length]


def read_record(path: str | Path, *, offset: int, length: int) -> bytes:
    """Read one bounded file-backed record by file offset, never by live VA.

    Caller-supplied offsets from the corpus are file offsets.  This function
    deliberately does not assume that file offset equals VA minus image base.
    It does not scan the file or access a running process.
    """
    if isinstance(offset, bool) or not isinstance(offset, int) or offset < 0:
        raise ValueError("offset must be a nonnegative integer file offset")
    if isinstance(length, bool) or not isinstance(length, int) or length < MIN_RECORD_SIZE:
        raise ValueError("length must be an integer of at least 129 bytes")
    path = Path(path)
    with path.open("rb") as handle:
        handle.seek(0, 2)
        size = handle.tell()
        if offset > size or length > size - offset:
            raise RecordFormatError("record range exceeds file-backed data")
        handle.seek(offset)
        record = handle.read(length)
    if len(record) != length:
        raise RecordFormatError("truncated record read")
    return record


def decode_record_from_file(path: str | Path, *, offset: int, length: int) -> bytes:
    """Read and decode one record, preserving its exact plaintext bytes."""
    return decode_record(read_record(path, offset=offset, length=length))


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("file", type=Path)
    parser.add_argument("--offset", type=lambda value: int(value, 0), required=True,
                        help="file offset, decimal or 0x-prefixed hexadecimal")
    parser.add_argument("--length", type=lambda value: int(value, 0), required=True)
    args = parser.parse_args(argv)
    try:
        record = read_record(args.file, offset=args.offset, length=args.length)
        plain = decode_record(record)
    except (OSError, ValueError, DecoderDependencyError) as exc:
        parser.exit(2, f"{type(exc).__name__}: {exc}\n")
    try:
        text = plain.decode("utf-8")
    except UnicodeDecodeError:
        text = None
    print(json.dumps({"file_offset": hex(args.offset), "record_length": len(record),
                      "record_sha256": hashlib.sha256(record).hexdigest(),
                      "text": text, "plaintext_hex": plain.hex()}, ensure_ascii=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
