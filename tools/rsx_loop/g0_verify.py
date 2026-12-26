"""G0 verification for a finalized USM package (read-only over the .pkg).

Recipe from docs/G0_FASE_RESULTADO.md:
  AES-128-CTR over pkg[dataOff:dataOff+dataSize] with the retail key and
  IV = stored KLicensee bytes @0x70; parse FileHeaders; extract USRDIR/EBOOT.BIN;
  scetool -d (cwd with data/) -> ELF; scan for FP00 magic and validate count/ucode.

Usage:
  g0_verify.py <pkg> --work DIR --out result.json
               [--expect-fpo-sha SHA] [--allow-unverified-fpo]
               [--scetool PATH] [--scetool-timeout SEC]

Verification semantics (TOOL15):
  * `--expect-fpo-sha SHA` (64 hex chars) is REQUIRED for a PASS: the script
    looks for that exact embedded FP40 microcode blob among the FP00
    candidates and reports g0="PASS" only on a match (else g0="FAIL", exit 5).
  * Without `--expect-fpo-sha`, g0 is "UNVERIFIED" (never "PASS"). If no FP00
    candidate is found at all, the script fails (exit 5, g0="FAIL") unless the
    explicit `--allow-unverified-fpo` flag is passed.
  * scetool is taken from `--scetool`, then `USM_SCETOOL`, then the author's
    default path. A missing tool or a timeout is reported in the result JSON
    (never a bare traceback): exit 6 (missing) or 7 (timeout).

Exit codes: 0 ok (PASS/UNVERIFIED as described), 2 pkg not finalized/unreadable,
3 EBOOT.BIN not found, 4 scetool did not produce an ELF, 5 FAIL (hash mismatch
or no FPO candidates), 6 scetool missing, 7 scetool timeout.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

RETAIL_KEY = bytes.fromhex("2e7b71d7c9c9a14ea3221f188828b8f8")
DEFAULT_SCETOOL = r"C:\Users\Juanjo\Documents\Proyecto predeterminado\tools\scetool\scetool.exe"
SHA256_RE = re.compile(r"^[0-9a-fA-F]{64}$")


def default_scetool() -> Path:
    value = os.environ.get("USM_SCETOOL", "").strip().strip('"')
    return Path(value) if value else Path(DEFAULT_SCETOOL)


def sha256_bytes(b: bytes) -> str:
    return hashlib.sha256(b).hexdigest()


def sha256_file(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as fh:
        for chunk in iter(lambda: fh.read(4 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def write_result(out: Path, result: dict) -> None:
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")


def finish(out: Path, result: dict, code: int) -> int:
    write_result(out, result)
    print(json.dumps({k: v for k, v in result.items() if k != "entries"}, indent=2))
    return code


def main() -> int:
    ap = argparse.ArgumentParser(description="G0 verification for a finalized USM .pkg")
    ap.add_argument("pkg", type=Path)
    ap.add_argument("--work", type=Path, required=True)
    ap.add_argument("--out", type=Path, required=True)
    ap.add_argument("--expect-fpo-sha", type=str, default=None,
                    help="expected SHA-256 (64 hex) of the embedded FP40 microcode blob; required for PASS")
    ap.add_argument("--allow-unverified-fpo", action="store_true",
                    help="allow exit 0 with g0=UNVERIFIED when no FP00 candidate is found")
    ap.add_argument("--scetool", type=Path, default=None,
                    help="path to scetool(.exe); default: $USM_SCETOOL or the author's path")
    ap.add_argument("--scetool-timeout", type=float, default=120.0,
                    help="timeout in seconds for scetool (default 120)")
    args = ap.parse_args()

    expect_sha = None
    if args.expect_fpo_sha is not None:
        if not SHA256_RE.match(args.expect_fpo_sha):
            ap.error("--expect-fpo-sha must be a 64-character hex SHA-256")
        expect_sha = args.expect_fpo_sha.lower()

    work = args.work.resolve()
    work.mkdir(parents=True, exist_ok=True)
    result: dict = {
        "pkg": str(args.pkg),
        "pkg_bytes": 0,
        "pkg_sha256": None,
        "expect_fpo_sha256": expect_sha,
        "allow_unverified_fpo": bool(args.allow_unverified_fpo),
    }
    if not args.pkg.is_file():
        result["error"] = f"package not found: {args.pkg}"
        return finish(args.out, result, 2)
    try:
        pkg = args.pkg.read_bytes()
    except OSError as exc:
        result["error"] = f"cannot read package: {exc}"
        return finish(args.out, result, 2)
    result["pkg_bytes"] = len(pkg)
    result["pkg_sha256"] = sha256_bytes(pkg)
    if len(pkg) < 0x80:
        result["error"] = "package too small"
        return finish(args.out, result, 2)
    result["type"] = hex(struct.unpack_from(">I", pkg, 0x04)[0])
    if result["type"] != "0x80000001":
        result["error"] = "PKG is not finalized (type != 0x80000001); refusing AES"
        return finish(args.out, result, 2)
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
    try:
        for i in range(item_count):
            name_off, name_len, file_off, file_size, flags, pad = struct.unpack_from(">IIQQII", plain, i * 32)
            name = plain[name_off:name_off + name_len].rstrip(b"\x00").decode("utf-8", "replace")
            entries.append({"name": name, "file_off": file_off, "file_size": file_size, "flags": hex(flags)})
            if name.upper().endswith("USRDIR/EBOOT.BIN"):
                eboot_blob = plain[file_off:file_off + file_size]
    except (struct.error, IndexError) as exc:
        result["error"] = f"corrupt PKG table: {exc}"
        result["entries"] = entries
        return finish(args.out, result, 2)
    result["entries"] = entries
    if eboot_blob is None:
        result["error"] = "USRDIR/EBOOT.BIN not found"
        return finish(args.out, result, 3)
    eboot_path = work / "EBOOT.BIN"
    eboot_path.write_bytes(eboot_blob)
    result["eboot_extracted_bytes"] = len(eboot_blob)
    result["eboot_extracted_sha256"] = sha256_bytes(eboot_blob)

    scetool = (args.scetool or default_scetool()).resolve()
    result["scetool"] = str(scetool)
    if not scetool.is_file():
        result["error"] = (
            f"scetool not found at {scetool}; pass --scetool, set USM_SCETOOL, "
            "or place scetool.exe at the default path"
        )
        result["g0"] = "FAIL"
        return finish(args.out, result, 6)
    elf_path = work / "eboot.elf"
    if elf_path.exists():
        elf_path.unlink()
    try:
        cp = subprocess.run(
            [str(scetool), "-d", str(eboot_path), str(elf_path)],
            cwd=str(scetool.parent),
            capture_output=True,
            text=True,
            errors="replace",
            timeout=args.scetool_timeout,
        )
    except FileNotFoundError as exc:
        result["error"] = f"scetool could not be executed: {exc}"
        result["g0"] = "FAIL"
        return finish(args.out, result, 6)
    except PermissionError as exc:
        result["error"] = f"scetool is not executable: {exc}"
        result["g0"] = "FAIL"
        return finish(args.out, result, 6)
    except subprocess.TimeoutExpired as exc:
        tail = []
        for stream in (exc.stdout, exc.stderr):
            if isinstance(stream, bytes):
                stream = stream.decode("utf-8", errors="replace")
            if stream:
                tail.extend(str(stream).splitlines())
        result["error"] = f"scetool timed out after {args.scetool_timeout}s"
        result["scetool_timeout_s"] = args.scetool_timeout
        result["scetool_tail"] = tail[-6:]
        result["g0"] = "FAIL"
        return finish(args.out, result, 7)
    except OSError as exc:
        result["error"] = f"scetool failed to start: {exc}"
        result["g0"] = "FAIL"
        return finish(args.out, result, 6)
    result["scetool_exit"] = cp.returncode
    result["scetool_tail"] = (cp.stdout + "\n" + cp.stderr).splitlines()[-6:]
    if not elf_path.exists():
        result["error"] = "scetool did not write ELF"
        result["g0"] = "FAIL"
        return finish(args.out, result, 4)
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

    if expect_sha is not None:
        match = [c for c in cands if c["sha256"].lower() == expect_sha]
        result["g0"] = "PASS" if match else "FAIL"
        if match:
            result["fpo_embedded"] = match[0]
            result["g0_verified"] = True
        else:
            result["g0_verified"] = False
            result["error"] = (
                f"expected FP40 microcode blob {expect_sha} not found among "
                f"{len(cands)} FP00 candidate(s)"
            )
            return finish(args.out, result, 5)
        return finish(args.out, result, 0)

    # No expected hash: never claim PASS. An empty candidate list is a failure
    # unless the caller explicitly accepts an unverified result.
    result["g0_verified"] = False
    if not cands and not args.allow_unverified_fpo:
        result["g0"] = "FAIL"
        result["error"] = (
            "no FP00/FPO candidates found in the EBOOT ELF; pass --expect-fpo-sha "
            "with the expected microcode hash or --allow-unverified-fpo to accept"
        )
        return finish(args.out, result, 5)
    result["g0"] = "UNVERIFIED"
    if not cands:
        result["note"] = "no FP00/FPO candidates found; accepted only because --allow-unverified-fpo was given"
    else:
        result["note"] = "candidates listed; pass --expect-fpo-sha <sha256> to get a PASS"
    return finish(args.out, result, 0)


if __name__ == "__main__":
    sys.exit(main())
