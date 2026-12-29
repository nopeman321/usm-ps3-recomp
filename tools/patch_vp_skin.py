#!/usr/bin/env python3
"""Patch PSL1GHT cgcomp's NV40 VP40 bug for indexed constants c[A0.x + k].

PSL1GHT's cgcomp (CVPParser::ParseParamReg) tags indexed constant operands
`c[A0.x + k]` with reg.type=6 instead of 5 (PARAM_CONST), causing
CCompilerVP::emit_src to emit:
  - src0_type = 0 (NONE -> reads {0,0,0,0} on real NV47 hardware)
  - const_src = 0 (drops the +1/+2 offset)
  - NV40_VP_INST_INDEX_CONST (w3 bit 1) = 0

This tool deterministically patches the 12 `MOV R*, c[A0.x + 0/1/2]`
instructions that follow the 4 `ARL A0.x, R7.{x,y,z,w}` instructions in
usm_vp_skin.vpo, and verifies zero NONE-typed source operands remain.
"""
import re
import struct
import sys


def lint_vpa(vpa_path: str) -> None:
    """Reject instructions referencing >1 distinct c[...] or vertex.attrib[...].

    NV40 VP40 microcode has a single CONST_SRC field and a single INPUT_SRC
    field per instruction; cgcomp -v -a silently overwrites the first index
    when an ARBvp instruction names two distinct constants or attributes.
    """
    with open(vpa_path, "r", encoding="utf-8") as f:
        for lineno, raw in enumerate(f, 1):
            code = raw.split("#", 1)[0].strip()
            if not code or code.startswith(("!!", "OPTION", "PARAM", "TEMP", "ADDRESS", "END")):
                continue
            consts = set(re.findall(r"\bc\[[^\]]+\]", code))
            attribs = set(re.findall(r"\bvertex\.attrib\[\d+\]", code))
            if len(consts) > 1:
                raise RuntimeError(f"{vpa_path}:{lineno}: >1 distinct constant in one VP40 insn ({sorted(consts)}): {code}")
            if len(attribs) > 1:
                raise RuntimeError(f"{vpa_path}:{lineno}: >1 distinct attribute in one VP40 insn ({sorted(attribs)}): {code}")


def patch_vpo(path: str, vpa_path: str = None) -> None:
    if vpa_path:
        lint_vpa(vpa_path)
    data = bytearray(open(path, "rb").read())
    if len(data) < 36:
        raise RuntimeError(f"{path}: truncated VPO header ({len(data)} bytes)")

    magic, _pad0, num_regs, num_attr, num_const, num_insn, attr_off, const_off, ucode_off, in_mask, out_mask, cstart, istart = struct.unpack(
        ">HHHHHHIIIIIHH", data[:36]
    )
    if magic != 0x5650:
        raise RuntimeError(f"{path}: bad VPO magic 0x{magic:04x}")
    if ucode_off + num_insn * 16 != len(data):
        raise RuntimeError(f"{path}: unexpected ucode length")

    insns = [
        list(struct.unpack(">IIII", data[ucode_off + i * 16 : ucode_off + (i + 1) * 16]))
        for i in range(num_insn)
    ]

    patched = 0
    arl_count = 0
    for i, (w0, w1, w2, w3) in enumerate(insns):
        vec_op = (w1 >> 22) & 0x1F
        if vec_op != 13:  # NV40_VP_INST_OP_ARL
            continue
        arl_count += 1
        if i + 3 >= num_insn:
            raise RuntimeError(f"{path}: ARL at insn {i} has fewer than 3 following insns")
        for k in range(3):
            mw0, mw1, mw2, mw3 = insns[i + 1 + k]
            m_vop = (mw1 >> 22) & 0x1F
            m_sop = (mw1 >> 27) & 0x1F
            m_s0t = (mw2 >> 23) & 0x3
            m_cidx = (mw1 >> 12) & 0x1FF
            if m_vop != 1 or m_sop != 0 or m_s0t != 0 or m_cidx != 0 or (mw3 & 0x2) != 0:
                raise RuntimeError(
                    f"{path}: unexpected insn {i + 1 + k} after ARL@{i}: "
                    f"{mw0:08x} {mw1:08x} {mw2:08x} {mw3:08x}"
                )
            # Fix src0_type -> 3 (CONST), const_src -> k, NV40_VP_INST_INDEX_CONST -> 1 (w3 bit 1)
            mw1 = (mw1 & ~(0x1FF << 12)) | ((k & 0x1FF) << 12)
            mw2 |= 3 << 23
            mw3 |= 0x2
            insns[i + 1 + k] = [mw0, mw1, mw2, mw3]
            patched += 1

    if arl_count != 4 or patched != 12:
        raise RuntimeError(f"{path}: expected 4 ARLs and 12 patched MOVs, got {arl_count} ARLs / {patched} patched")

    for i, (w0, w1, w2, w3) in enumerate(insns):
        s0t = (w2 >> 23) & 0x3
        s1t = (w2 >> 6) & 0x3
        s2t = (w3 >> 21) & 0x3
        if s0t == 0 or s1t == 0 or s2t == 0:
            raise RuntimeError(
                f"{path}: insn {i} still has NONE src type ({s0t},{s1t},{s2t}): "
                f"{w0:08x} {w1:08x} {w2:08x} {w3:08x}"
            )
        struct.pack_into(">IIII", data, ucode_off + i * 16, w0, w1, w2, w3)

    with open(path, "wb") as f:
        f.write(data)
    print(f"[patch_vp_skin] {path}: patched {patched} indexed-const MOVs across {arl_count} ARL blocks (0 NONE srcs left)")


if __name__ == "__main__":
    if len(sys.argv) not in (2, 3):
        print(f"Usage: {sys.argv[0]} <path/to/usm_vp_skin.vpo> [path/to/usm_vp_skin.vpa]", file=sys.stderr)
        sys.exit(2)
    patch_vpo(sys.argv[1], sys.argv[2] if len(sys.argv) == 3 else None)
