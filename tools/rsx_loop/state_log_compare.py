"""Compare normalized [SHDBG] state logs between two usm_boot.log files.

Normalization removes only the volatile telemetry prefix `[<n> ms][<tid>] `
and the `[SHDBG] DRAW#<seq> f=<frame> ` header volatile fields when comparing
draw keys. State bodies (MODE/SKIN/POS/AMB/CTRL/TM/ST0/ST1/PC0/FOG/FOGC/TF/
TEXID/PRESENT/SRC/z/zw/blend/ALPHA/TSS0/Tn/V*) are compared verbatim.

Usage: state_log_compare.py <reference_log> <candidate_log> [--json-out FILE]
"""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

PREFIX = re.compile(r"^\[\s*\d+ ms\]\[[0-9a-f]{4}\]\s?")
DRAW_VOLATILE = re.compile(r"^\[SHDBG\] DRAW#\d+ f=\d+ ")


def normalize(lines: list[str]):
    pref = PREFIX
    norm = [pref.sub("", l).rstrip() for l in lines]
    return norm


def blocks(norm: list[str]):
    draws, cvs, cps = [], [], []
    cur = None
    for s in norm:
        if s.startswith("[SHDBG] DRAW#"):
            cur = {"draw": s, "lines": []}
            draws.append(cur)
        elif s.startswith("[SHDBG] CVS"):
            cvs.append(s)
            cur = None
        elif s.startswith("[SHDBG] CPS"):
            cps.append(s)
            cur = None
        elif cur is not None and s.startswith("  "):
            cur["lines"].append(s)
    return draws, cvs, cps


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("reference")
    ap.add_argument("candidate")
    ap.add_argument("--json-out")
    a = ap.parse_args()
    ra = normalize(Path(a.reference).read_text(errors="replace").splitlines())
    ca = normalize(Path(a.candidate).read_text(errors="replace").splitlines())
    rd, rcvs, rcps = blocks(ra)
    cd, ccvs, ccps = blocks(ca)

    def draw_key(s: str) -> str:
        s = DRAW_VOLATILE.sub("[SHDBG] DRAW#N f=N ", s)
        # u_mat printed in key header varies with first-draw material bits; it is
        # not part of the SHDBG cache key. Keep VS/PS/prim/pc/idx/vc/rt only.
        return re.sub(r" mat=\([^)]*\)$", "", s)

    rk = [draw_key(x["draw"]) for x in rd]
    ck = [draw_key(x["draw"]) for x in cd]
    body_eq = [x["lines"] == y["lines"] for x, y in zip(rd, cd)]
    nonv_eq = [
        [l for l in x["lines"] if not l.startswith("  V")] == [l for l in y["lines"] if not l.startswith("  V")]
        for x, y in zip(rd, cd)
    ]
    first_body_diff = next((i for i, ok in enumerate(body_eq) if not ok), None)
    alpha_r = [l for x in rd for l in x["lines"] if l.startswith("  ALPHA:")]
    alpha_c = [l for x in cd for l in x["lines"] if l.startswith("  ALPHA:")]
    res = {
        "reference": a.reference,
        "candidate": a.candidate,
        "draw_blocks": {"reference": len(rd), "candidate": len(cd)},
        "cvs_blocks": {"reference": len(rcvs), "candidate": len(ccvs), "sequence_equal": rcvs == ccvs},
        "cps_blocks": {"reference": len(rcps), "candidate": len(ccps), "sequence_equal": rcps == ccps},
        "alpha_lines": {"reference": len(alpha_r), "candidate": len(alpha_c), "sequence_equal": alpha_r == alpha_c},
        "draw_key_sequence_equal": rk == ck,
        "identical_body_prefix_blocks": body_eq.index(False) if False in body_eq else min(len(rd), len(cd)),
        "first_body_diff_index_zero_based": first_body_diff,
        "blocks_with_identical_non_vertex_body": sum(nonv_eq),
        "blocks_with_identical_full_body": sum(body_eq),
        "unique_draw_keys": {"reference": len(set(rk)), "candidate": len(set(ck)), "intersection": len(set(rk) & set(ck))},
        "candidate_has_rsxovr": any(l.startswith("[RSXOVR]") for l in ca),
        "candidate_has_rsx_diag": any("rsx_diag" in l for l in ca),
    }
    out = json.dumps(res, indent=2, ensure_ascii=False)
    if a.json_out:
        Path(a.json_out).write_text(out + "\n", encoding="utf-8")
    print(out)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
