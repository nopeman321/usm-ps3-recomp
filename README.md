**English** | [Español](README.es.md) | [Português (Brasil)](README.pt-BR.md)

# USM-PS3 Recomp

Static recompilation of **Ultimate Spider-Man (PS3)** for PSL1GHT / PS3HEN.

Experimental project that translates the original executable into big-endian PPC64 C and runs it on the PS3 through Win32/D3D9→RSX, audio, input and filesystem shims, with an optimization loop focused on real-hardware performance.

> No original game binaries or PKGs with proprietary content are included. To build and run, you need your own original game files.

## Current status

- Latest code: **M38 (`520691b`) plus the 2026-12-25/26 review and backlog fixes** (see `git log`), packaged as `USM000073.pkg` (not versioned in git). Full report: [Code review 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md).
- **Real PS3 (2026-12-26):** `USM000073.pkg` boots with audio and logs 60 fps at 1280x720 (`XDR av=15.6 MB`, `oom=0`, `ev=0`, no traps), **but shows no image on real hardware**. The previous known-good M38 package (`USM000071.pkg`) displays correctly and reached populated gameplay (~17 fps, `XDR av=6.9 MB`). A bisect build T1 (M38 RSX + phase-2 rest, `build/bisect/USM000074.pkg`) is pending hardware test; see report §8.
- **RPCS3:** the intermediate phase-2 build `P2A` passed menu → profile → gameplay with 7 captures; the final `P2B` run was stopped when validation moved to real hardware only (report §6).
- **Active goal:** fix the hardware image regression, then reach stable 60 FPS in populated gameplay at **720p on real PS3**, respecting the hard gates.

## PS3 hard gates

- `.text ≤ 73,400,320 B` (70 MiB)
- Available XDR `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 with no H registers
- Visual parity at internal 1280x720
- Do not modify `source/recomp/recomp.h` (triggers a full rebuild)

## Build

Requirements: Docker with the `usm-ps3dev:cg` image (built from `tools/docker/Dockerfile`, whose base image and NVIDIA Cg 3.1 tarball are pinned by digest / SHA-256), original game files prepared outside git.

```powershell
# nproc inside the container = all host threads (12 here)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'
```

The package number is a sequential 6-digit counter (`USM<NNNNNN>.pkg`, +1 per build). `tools/pkg_counter.txt` (tracked in git) is the next-number cursor; the effective next number is `max(cursor, highest local USM<NNNNNN>.pkg + 1)`, so a fresh clone continues from the cursor and deleting local packages never reuses a published number. `make pkg` without `PKG_OUT` reserves the next number atomically under a lock (concurrent builds get different numbers) and builds it; a failed build leaves a gap instead of reusing its reserved number. `PKG_OUT` is validated: it must be a `USM<NNNNNN>.pkg` path whose number is not below the next free one (`USM000073.pkg` is the latest full phase-2 package; `USM000074.pkg` was a bisect build kept under `build/bisect/`; the tracked cursor is `000075`, so the next free number is `USM000075.pkg`); for a deliberate re-package set `USM_ALLOW_PKG_REUSE=1`. Every successful build advances `tools/pkg_counter.txt`, so commit that file together with the build it belongs to. Do not push `.pkg`, `.elf`, `.self` or `build/` files to the repository. Every build recompiles `main.o` so the UTC build timestamp in the boot log is current, and `check-size` fails closed if `.text` cannot be measured.

### Fast builds (PPU and shaders)

- **PSL1GHT build:** use `-j$(nproc)` (12 threads on this host; the `Makefile` already applies it by default when no `-j` is passed). Full rebuild measured on this host: ~4 min 17 s with `-j12` (195 TUs in `source/recomp`, ~192 MB of C) versus ~6–7 min with `-j4`; incremental builds take ~55 s (dominated by linking/packaging). `build/shaders/*.fpo/.vpo` and their headers are preserved between builds; `cgc`/`cgcomp` only run if the `.fcg`/`.vcg` changes or `build/` is deleted.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` automatically seeds the new EBOOT cache with the PPU `.obj.gz` files and `shaders_cache/` from the two previous builds (hardlinks by block hash). In the M35→M35+1 byte test in `.rodata`, 616/616 modules were reused and 0 blocks were compiled: the RPCS3 PPU compilation phase (~10–12 min cold) disappears; loading 616 modules takes ~8 s and booting to the menu takes ~25 s. The cache seeding is optional and non-blocking, but the deployed `EBOOT.BIN`/`PARAM.SFO` are mandatory and hash-verified.
- No extra flags are required: if `deploy_artifacts()` does not find `build/usm_ps3.stripped.elf`, it skips seeding (with a note) without blocking the run.

## RPCS3 benchmark

Host prerequisites for the benchmark, E4 and verification tools (not needed to build the package):

- **Python 3.11+** on Windows with `python -m pip install -r tools/requirements.txt` (`psutil` and `Pillow` for the clone/capture harness, `cryptography` for `g0_verify.py`; `capstone` only to regenerate lifted C with `tools/lifter/recomp.py`). Inside Docker, `make pkg` only needs the container's `python3` standard library for the package counter.
- **RPCS3** Windows x64 build `0.0.44-20769-33afa21f` as clone source; set `USM_RPCS3_SRC` to its folder (the author's path remains the fallback). `tools/rpcs3_harness/deploy_and_run.ps1` reads `USM_REPO_ROOT`, `USM_RPCS3_ROOT` and `USM_GAME_FILES` and only stops the process it started.
- **Original PC game files** (`USM.exe` + `data\`) in a folder; set `USM_GAME_FILES` to it.
- **scetool** for `tools/rsx_loop/g0_verify.py`: set `USM_SCETOOL` to `scetool.exe` (or pass `--scetool`). `g0_verify.py --expect-fpo-sha <sha256>` is required for a `PASS`; without it the result is `UNVERIFIED`, and no FP00 candidate is a failure unless `--allow-unverified-fpo` is given.
- The author's optional `progress` helper is not required: the E4 scripts fall back to the small built-in `tools/rsx_loop/progress_compat.py` printer.

```powershell
python tools/rsx_loop/perf_benchmark.py M39 1200
```

`deploy_artifacts()` verifies and hashes the deployed `EBOOT.BIN`/`PARAM.SFO`, stores the deployed-artifact manifest in the clone and records it in `<run>/manifest.json`; `launch()` refuses an `EBOOT.BIN` that does not match that manifest. The benchmark and `e4_drive_variant.py` stop only their private clone and collect logs in `try/finally` on every exit path (success, timeout, exception or Ctrl-C).

## Documentation

- [Code review 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md): complete findings, fixes applied and prioritised backlog (in Spanish).
- [60 FPS loop handoff](docs/handoff_dsh_60fps_loop.md): hardware rules, per-milestone results, RPCS3/PS3 measurements and next-round plan.
- [Recompilation design](docs/designs/usm-ps3-recomp.md)
- [Hardware findings](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Credits and license

- Original project and repository owner: [nopeman321](https://github.com/nopeman321/usm-ps3-recomp).
- Static-recompilation lifter adapted from [boomannotjeff/usm_vita](https://github.com/boomannotjeff/usm_vita); thanks also to [the-deshpande/usm_switch](https://github.com/the-deshpande/usm_switch) and its authors for the recompilation-pipeline research.
- Licensed under the [MIT License](LICENSE); see [NOTICE](NOTICE) for attribution, the upstream license status verified on 2026-12-25 (neither upstream repository declared a license) and the third-party tools that are not redistributed here.

## Support the project

If you find this project useful, you can support its development here: https://paypal.me/nopeman321
