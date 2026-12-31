#!/usr/bin/env python3
"""Fix and audit PSL1GHT cgcomp -f -a oCol / TEMP R0 register aliasing.

NVIDIA's `cgc -profile fp40` emits ARBfp1.0 assembly where `OUTPUT oCol = result.color`
and `TEMP R0` are distinct register namespaces. When RGB finishes before alpha, `cgc`
may emit `oCol.xyz` early and then reuse `TEMP R0.xyz` as scratch registers to compute
`oCol.w`. However, PSL1GHT's `cgcomp -f -a` maps BOTH `oCol` and `TEMP R0` to physical
NV40 register R0 without live-range splitting, causing post-`oCol` scratch writes to `R0`
to clobber `oCol.rgb` on real RSX hardware (observed in USM000094: PS #1 buildings rendered
pure red `(1, 0, 0)`).

Usage:
  python3 tools/patch_fp_ocol.py --check <shader.fpo.asm>
  python3 tools/patch_fp_ocol.py --patch <shader.fpo.asm>
"""

import re
import sys

INSN_RE = re.compile(r"^([A-Z0-9_]+)\s+(.*);\s*$")
TEMP_RE = re.compile(r"^TEMP\s+([^;]+);\s*$")
R0_TOK_RE = re.compile(r"\bR0\b")
REG_TOK_RE = re.compile(r"\bR(\d+)\b")


def split_operands(rest: str):
    return [p.strip() for p in rest.split(",")]


def dest_reg_and_mask(dst_op: str):
    # Strip optional condition code e.g. R0.xyz(NE.x)
    base = dst_op.split("(")[0].strip()
    if "." in base:
        reg, mask = base.split(".", 1)
    else:
        reg, mask = base, "xyzw"
    return reg, set(mask)


def src_reads_r0_lanes(src_op: str, dst_mask: set):
    """Return the set of R0 lanes read by src_op for a destination with dst_mask."""
    s = src_op.strip()
    if s.startswith("-"):
        s = s[1:].strip()
    if s.startswith("|") and s.endswith("|"):
        s = s[1:-1].strip()
    if not re.match(r"^R0(\.[xyzw]+)?$", s):
        return set()
    if "." not in s:
        swz = "xyzw"
    else:
        _, swz = s.split(".", 1)
        if len(swz) == 1:
            swz = swz * 4
        elif len(swz) < 4:
            swz = (swz + swz[-1] * 4)[:4]
    idx_map = {"x": 0, "y": 1, "z": 2, "w": 3}
    return {swz[idx_map[c]] for c in dst_mask}


def analyze_asm(lines):
    """Analyze single-block tail from first oCol write to END (for straight-line shaders)
    and any post-oCol R0 hazards across the file."""
    temps = []
    temp_line_idxs = []
    insns = []  # (line_idx, opcode, operands)
    has_flow = False

    for idx, raw in enumerate(lines):
        s = raw.strip()
        tm = TEMP_RE.match(s)
        if tm:
            temp_line_idxs.append(idx)
            for tok in tm.group(1).split(","):
                tok = tok.strip()
                m = re.match(r"^R(\d+)$", tok)
                if m:
                    temps.append(int(m.group(1)))
            continue
        if s in ("ELSE;", "ENDIF;", "ENDREP;", "RET;") or s.startswith(("IF ", "LOOP ", "REP ")):
            has_flow = True
            continue
        im = INSN_RE.match(s)
        if im:
            op = im.group(1)
            ops = split_operands(im.group(2))
            insns.append((idx, op, ops))

    ocol_pos = [k for k, (_, _, ops) in enumerate(insns) if dest_reg_and_mask(ops[0])[0] == "oCol"]
    if not insns:
        return {"has_hazard": True, "error": "no ARB instructions parsed (unexpected asm format)"}
    if not ocol_pos:
        # Fail closed: every compiled usm_fp_* program must have a result.color write.
        # Treating an unrecognized format as "no hazard" would silently disable the guard.
        return {"has_hazard": True, "error": "no oCol writes found (unexpected asm format)"}

    first_k = ocol_pos[0]
    ocol_written = set()
    hazards = []

    for k in range(first_k, len(insns)):
        lidx, op, ops = insns[k]
        dreg, dmask = dest_reg_and_mask(ops[0])
        # First check source reads against already-written oCol lanes
        for sop in ops[1:]:
            rlanes = src_reads_r0_lanes(sop, dmask)
            overlap = rlanes & ocol_written
            if overlap:
                hazards.append(
                    f"line {lidx + 1}: `{lines[lidx].strip()}` reads R0.{''.join(sorted(overlap))} "
                    f"after oCol.{''.join(sorted(ocol_written))} was already written"
                )
        # Check destination writes
        if dreg == "oCol":
            reclobber = dmask & ocol_written
            if reclobber and not has_flow:
                hazards.append(
                    f"line {lidx + 1}: `{lines[lidx].strip()}` overwrites oCol.{''.join(sorted(reclobber))}"
                )
            ocol_written |= dmask
        elif dreg == "R0":
            hazards.append(
                f"line {lidx + 1}: `{lines[lidx].strip()}` writes TEMP R0.{''.join(sorted(dmask))} "
                f"after oCol.{''.join(sorted(ocol_written))} write (aliases physical NV40 R0)"
            )

    return {
        "has_hazard": len(hazards) > 0,
        "hazards": hazards,
        "has_flow": has_flow,
        "temps": sorted(set(temps)),
        "temp_line_idxs": temp_line_idxs,
        "insns": insns,
        "first_k": first_k,
    }


def patch_asm(lines):
    info = analyze_asm(lines)
    if info.get("error"):
        raise RuntimeError(f"cannot analyze shader: {info['error']}")
    if not info["has_hazard"]:
        return lines, False
    if info["has_flow"]:
        raise RuntimeError(
            "Cannot auto-patch oCol/R0 hazard in branching shader; force single trailing oCol write:\n  "
            + "\n  ".join(info["hazards"])
        )

    insns = info["insns"]
    first_k = info["first_k"]
    first_line_idx = insns[first_k][0]

    # Collect all Rk registers referenced from first_k to END
    used_in_tail = set()
    for k in range(first_k, len(insns)):
        lidx = insns[k][0]
        for m in REG_TOK_RE.finditer(lines[lidx]):
            used_in_tail.add(int(m.group(1)))

    # Pick an existing TEMP Rk (k >= 1) unused in tail, else allocate next TEMP R<max+1>
    candidates = [r for r in info["temps"] if r >= 1 and r not in used_in_tail]
    new_temp_num = None
    if candidates:
        alt_r = candidates[0]
    else:
        alt_r = (max(info["temps"]) + 1) if info["temps"] else 1
        new_temp_num = alt_r

    alt_name = f"R{alt_r}"

    # Check if any instruction in (first_k .. END) reads R0 before writing it
    need_seed_mov = False
    written_r0_tail = set()
    for k in range(first_k + 1, len(insns)):
        _, _, ops = insns[k]
        dreg, dmask = dest_reg_and_mask(ops[0])
        for sop in ops[1:]:
            rlanes = src_reads_r0_lanes(sop, dmask)
            if rlanes - written_r0_tail:
                need_seed_mov = True
                break
        if dreg == "R0":
            written_r0_tail |= dmask

    out = list(lines)
    # Rewrite all R0 tokens after first_line_idx to alt_name
    for k in range(first_k + 1, len(insns)):
        lidx = insns[k][0]
        out[lidx] = R0_TOK_RE.sub(alt_name, out[lidx])

    # Insert MOVR alt_name, R0; right before first_line_idx if old R0 lanes are still read in tail
    if need_seed_mov:
        out.insert(first_line_idx, f"MOVR  {alt_name}, R0;")

    # Declare new TEMP if needed
    if new_temp_num is not None:
        insert_at = info["temp_line_idxs"][-1] + 1 if info["temp_line_idxs"] else 0
        out.insert(insert_at, f"TEMP {alt_name};")

    # Re-verify patched output has zero hazards
    recheck = analyze_asm(out)
    if recheck["has_hazard"]:
        raise RuntimeError("Post-patch verification failed:\n  " + "\n  ".join(recheck["hazards"]))
    return out, True


def main():
    if len(sys.argv) != 3 or sys.argv[1] not in ("--check", "--patch"):
        print("Usage: patch_fp_ocol.py [--check|--patch] <shader.fpo.asm>", file=sys.stderr)
        return 2

    mode, path = sys.argv[1], sys.argv[2]
    with open(path, "r", encoding="utf-8") as f:
        raw_text = f.read()
    lines = raw_text.splitlines()

    if mode == "--check":
        info = analyze_asm(lines)
        if info.get("error"):
            print(f"[patch_fp_ocol] FAIL {path}: {info['error']}", file=sys.stderr)
            return 1
        if info["has_hazard"]:
            print(f"[patch_fp_ocol] FAIL {path}:", file=sys.stderr)
            for h in info["hazards"]:
                print(f"  - {h}", file=sys.stderr)
            return 1
        print(f"[patch_fp_ocol] OK {path}")
        return 0

    try:
        patched_lines, changed = patch_asm(lines)
    except RuntimeError as exc:
        print(f"[patch_fp_ocol] FAIL {path}: {exc}", file=sys.stderr)
        return 1
    if changed:
        with open(path, "w", encoding="utf-8", newline="\n") as f:
            f.write("\n".join(patched_lines) + "\n")
        print(f"[patch_fp_ocol] PATCHED {path} (resolved cgcomp oCol/R0 aliasing)")
    else:
        print(f"[patch_fp_ocol] OK {path} (no oCol/R0 aliasing)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
