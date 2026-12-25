**English** | [Español](README.es.md) | [Português (Brasil)](README.pt-BR.md)

# USM-PS3 Recomp

Static recompilation of **Ultimate Spider-Man (PS3)** for PSL1GHT / PS3HEN.

Experimental project that translates the original executable into big-endian PPC64 C and runs it on the PS3 through Win32/D3D9→RSX, audio, input and filesystem shims, with an optimization loop focused on real-hardware performance.

> No original game binaries or PKGs with proprietary content are included. To build and run, you need your own original game files.

## Current status

- Latest code: **M38 (`520691b`) plus the 2026-12-25 code-review fixes**, packaged as `USM000072.pkg` (not versioned in git). Full report: [Code review 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md).
- **RPCS3 (post-fix validation, `REV1`):** boots to menu and into populated gameplay at `1280x720 → 1280x720`, `oom=0`, `ev=0`; run logs and captures are under `build/rsx_loop/runs/`. FPS figures from a shared host are not comparable while another emulator is using the CPU.
- **Real PS3 (M36–M38):** 720p output, `rt_pool=15,712 KB`, XDR available **6.7–6.9 MB** (`M34` measurement), `oom=0`, `ev=0`. M36–M38 fixed the hardware-only geometry/texture coherence artifacts (32 MB geo ring, PPC dcache flushes, GPU-fenced retirement); populated gameplay was still ~18–23 FPS at M34 and remains the main bottleneck to attack.
- **Active goal:** stable 60 FPS in populated gameplay at **720p on real PS3**, respecting the hard gates.

## PS3 hard gates

- `.text ≤ 73,400,320 B` (70 MiB)
- Available XDR `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 with no H registers
- Visual parity at internal 1280x720
- Do not modify `source/recomp/recomp.h` (triggers a full rebuild)

## Build

Requirements: Docker with the `usm-ps3dev:cg` image, original game files prepared outside git.

```powershell
# nproc inside the container = all host threads (12 here)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'
```

The package number is a sequential 6-digit counter. Without `PKG_OUT` the Makefile picks the next free number (`USM000072.pkg` was the last build at review time; the next one is `USM000073.pkg`). If you pass `PKG_OUT`, use a fresh number. Do not push `.pkg`, `.elf`, `.self` or `build/` files to the repository. Every build recompiles `main.o` so the UTC build timestamp in the boot log is current, and `check-size` fails closed if `.text` cannot be measured.

### Fast builds (PPU and shaders)

- **PSL1GHT build:** use `-j$(nproc)` (12 threads on this host; the `Makefile` already applies it by default when no `-j` is passed). Full rebuild measured on this host: ~4 min 17 s with `-j12` (195 TUs in `source/recomp`, ~192 MB of C) versus ~6–7 min with `-j4`; incremental builds take ~55 s (dominated by linking/packaging). `build/shaders/*.fpo/.vpo` and their headers are preserved between builds; `cgc`/`cgcomp` only run if the `.fcg`/`.vcg` changes or `build/` is deleted.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` automatically seeds the new EBOOT cache with the PPU `.obj.gz` files and `shaders_cache/` from the two previous builds (hardlinks by block hash). In the M35→M35+1 byte test in `.rodata`, 616/616 modules were reused and 0 blocks were compiled: the RPCS3 PPU compilation phase (~10–12 min cold) disappears; loading 616 modules takes ~8 s and booting to the menu takes ~25 s. No benchmark habits need to change.
- No extra flags are required: if `deploy_artifacts()` does not find `build/usm_ps3.stripped.elf`, it simply skips seeding without blocking the run.

## RPCS3 benchmark

```powershell
python tools/rsx_loop/perf_benchmark.py M39 1200
```

## Documentation

- [Code review 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md): complete findings, fixes applied and prioritised backlog (in Spanish).
- [60 FPS loop handoff](docs/handoff_dsh_60fps_loop.md): hardware rules, per-milestone results, RPCS3/PS3 measurements and next-round plan.
- [Recompilation design](docs/designs/usm-ps3-recomp.md)
- [Hardware findings](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Support the project

If you find this project useful, you can support its development here: https://paypal.me/nopeman321
