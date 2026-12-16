"""G0 verification for a finalized USM package (read-only over the .pkg).

Recipe from docs/G0_FASE_RESULTADO.md:
  AES-128-CTR over pkg[dataOff:dataOff+dataSize] with the retail key and
  IV = stored KLicensee bytes @0x70; parse FileHeaders; extract USRDIR/EBOOT.BIN;
  scetool -d (cwd with data/) -> ELF; scan for FP00 magic and validate count/ucode.

Usage: g0_verify.py <pkg> --work DIR --out result.json [--expect-sha SHA]
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import subprocess
import sys
from pathlib import Path

from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

RETAIL_KEY = bytes.fromhex("2e7b71d7c9c9a14ea3221f188828b8f8")
SCETOOL_EXE = Path(r"C:\Users\Juanjo\Documents\Proyecto predeterminado\tools\scetool\scetool.exe")


def sha256_bytes(b: bytes) -> str:
    return hashlib.sha256(b).hexdigest()


def sha256_file(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as fh:
        for chunk in iter(lambda: fh.read(4 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("pkg", type=Path)
    ap.add_argument("--work", type=Path, required=True)
    ap.add_argument("--out", type=Path, required=True)
    ap.add_argument("--expect-fpo-sha")
    args = ap.parse_args()

    work = args.work.resolve()
    work.mkdir(parents=True, exist_ok=True)
    pkg = args.pkg.read_bytes()
    result: dict = {
        "pkg": str(args.pkg),
        "pkg_bytes": len(pkg),
        "pkg_sha256": sha256_bytes(pkg),
    }
    result["type"] = hex(struct.unpack_from(">I", pkg, 0x04)[0])
    if result["type"] != "0x80000001":
        result["error"] = "PKG is not finalized (type != 0x80000001); refusing AES"
        args.out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
        print(json.dumps(result, indent=2))
        return 2
    item_count = struct.unpack_from(">I", pkg, 0x14)[0]
    data_off, data_size = struct.unpack_from(">QQ", pkg, 0x20)
    klicensee = pkg[0x70:0x80]
    result.update({
        "item_count": item_count,
        "data_off": hex(data_off),
        "data_size": data_size,
        "klicensee_stored_hex": klicensee.hex(),
    })
    dec = Cipher(algorithms.AES(RETAIL_KEY), modes.CTR(klicensee)).decryptor()
    plain = dec.update(pkg[data_off:data_off + data_size]) + dec.finalize()
    eboot_blob = None
    entries = []
    for i in range(item_count):
        name_off, name_len, file_off, file_size, flags, pad = struct.unpack_from(">IIQQII", plain, i * 32)
        name = plain[name_off:name_off + name_len].rstrip(b"\x00").decode("utf-8", "replace")
        entries.append({"name": name, "file_off": file_off, "file_size": file_size, "flags": hex(flags)})
        if name.upper().endswith("USRDIR/EBOOT.BIN"):
            eboot_blob = plain[file_off:file_off + file_size]
    result["entries"] = entries
    if eboot_blob is None:
        result["error"] = "USRDIR/EBOOT.BIN not found"
        args.out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
        print(json.dumps(result, indent=2))
        return 3
    eboot_path = work / "EBOOT.BIN"
    eboot_path.write_bytes(eboot_blob)
    result["eboot_extracted_bytes"] = len(eboot_blob)
    result["eboot_extracted_sha256"] = sha256_bytes(eboot_blob)
    elf_path = work / "eboot.elf"
    if elf_path.exists():
        elf_path.unlink()
    cp = subprocess.run(
        [str(SCETOOL_EXE), "-d", str(eboot_path), str(elf_path)],
        cwd=str(SCETOOL_EXE.parent), capture_output=True, text=True, errors="replace",
    )
    result["scetool_exit"] = cp.returncode
    result["scetool_tail"] = (cp.stdout + "\n" + cp.stderr).splitlines()[-6:]
    if not elf_path.exists():
        result["error"] = "scetool did not write ELF"
        args.out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
        print(json.dumps(result, indent=2))
        return 4
    elf = elf_path.read_bytes()
    result["elf_bytes"] = len(elf)
    result["elf_sha256"] = sha256_bytes(elf)
    cands = []
    pos = 0
    while True:
        pos = elf.find(b"FP\x00\x00", pos)
        if pos < 0:
            break
        if pos + 24 <= len(elf):
            count = struct.unpack_from(">I", elf, pos + 8)[0]
            ucode_off = struct.unpack_from(">I", elf, pos + 0x14)[0]
            size = ucode_off + count * 16
            if 16 <= count <= 4096 and 0x40 <= ucode_off <= 0x10000 and pos + size <= len(elf):
                blob = elf[pos:pos + size]
                cands.append({
                    "elf_offset": hex(pos), "count": count, "ucode_off": hex(ucode_off),
                    "size": size, "sha256": sha256_bytes(blob),
                })
        pos += 1
    result["fpo_candidates"] = cands
    if args.expect_fpo_sha:
        match = [c for c in cands if c["sha256"].lower() == args.expect_fpo_sha.lower()]
        result["expected_fpo_sha256"] = args.expect_fpo_sha.lower()
        result["g0"] = "PASS" if match else "FAIL"
        if match:
            result["fpo_embedded"] = match[0]
    args.out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({k: v for k, v in result.items() if k != "entries"}, indent=2))
    return 0 if result.get("g0") in (None, "PASS") else 5


if __name__ == "__main__":
    sys.exit(main())
