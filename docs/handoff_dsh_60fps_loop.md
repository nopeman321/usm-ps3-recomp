# Handoff: USM-PS3 60 FPS Optimization Loop (DeepSeek Harness)

> **Hardware status (2026-12-26, session close):** phase 2 is committed locally on top of `cb039c9` (backlog fixes across RSX/Win32/CRT/native/core/io/tooling; builds clean, `.text = 63,375,724 B`, `USM000073.pkg`). **`USM000073.pkg` boots on the real PS3 with audio and 60 fps logs, but shows NO IMAGE.** M38 (`USM000071.pkg`) remains the last known-good hardware package (image OK, populated gameplay hb23 `17.3 fps`, `drw=603`, `XDR av=6.9 MB`, `oom=0`, `ev=0`). Hardware bisect in progress: **T1** = full phase-2 tree with `d3d9_rsx.c/.h` and `overlay/debug_hud.c` reverted to `520691b` (M38), built/installed as `build/bisect/USM000074.pkg` (EBOOT 19,316,592 B); it is waiting for the user to launch it from the XMB and report whether the image returns. Phase-2 sources are restored in the working tree (backup in `build/phase2_saved/`); PS3 left with M38 reinstalled for a usable state, and T1/`USM000073.pkg` remain in `/dev_hdd0/packages/`. Evidence and next bisect steps: [reviews/CODE_REVIEW_2026-12-25.md](reviews/CODE_REVIEW_2026-12-25.md) §8.
>
> **Current state (2026-12-25, after the full code review and the tooling/hygiene pass):** HEAD is `cb039c9` ("fix(review): RSX coherence/lifetime, memory safety and build/tooling hardening") on top of M38 (`520691b`); phase-2 backlog edits are integrated on top by the lead (check `git log -1` and `git status --short`). The validated package is `USM000072.pkg` (`.text = 63,358,460 B`, SHA-256 `7792D9B1…612D54`). The **next** package number is `USM000073.pkg`: `tools/pkg_counter.txt` is the tracked next-number cursor (currently `000073`, combined with the highest local `USMNNNNNN.pkg`), `make pkg` reserves it atomically under a lock, and an explicit `PKG_OUT` is validated against it (see the README). The "uncommitted files" noted in §2 were historical and are committed. Sections §1–§6 below are the **historical M28/M29-era loop log** kept for the record: their commit hashes, `USM000060`–`USM000063` numbers and plans are NOT current. §7 records M29–M38; [reviews/CODE_REVIEW_2026-12-25.md](reviews/CODE_REVIEW_2026-12-25.md) lists every fix applied, the remaining backlog and the RPCS3 `REV1` validation. Gate correction: the Makefile enforces zero H-registers; a branch-free Mode 0 path is audited manually, not by the Makefile grep.
>
> **Historical section (M28/M29 era, 2026-12-24).** Everything in §1–§6 describes the state at HEAD `911d50d` with `USM000063.pkg` as the next package; it is superseded by the Current state block above and by §7. Do not use its numbers, paths or checklist as current instructions.

## 1. Goal & Rules (Strict Hardware Limits)
Push **Ultimate Spider-Man PS3** (`D:\DSH\USM`, `TITLE_ID=USM000001`) to **60.0 FPS locked in populated gameplay at 720p on real PS3 hardware** (XMB output 720p, internal 1280x720) while strictly respecting original PS3 hardware limits:
- **Cell PPU PPC64 Big-Endian** (1 in-order core, 2 SMT threads):
  - Guest RAM (`g_mem_base`) is **Little-Endian**. Always use `LD8/16/32/LDF32` / `ST8/16/32/STF32` or `RC_P(addr)` with `(p & 3u) == 0u` / `(p & 1u) == 0u` alignment guard + `__builtin_bswap*` / `memcpy`.
  - **NEVER** write `ret_addr` manually before `rc_call(c, fn, ret_addr)` — `rc_call` pushes `ret_addr` internally! (Only push `ret_addr` manually for direct C calls like `f_751770`, `f_751800`, `f_751ca0`, `f_4199d0`, `f_7719d0`, `f_771a70`.)
- **RSX NV47**: Mode 0 FP40 shaders MUST have **0 H-registers** (enforced by the `Makefile` grep gate) and a branch-free Mode 0 path (audited manually — Mode 1–4 dispatch in `usm_fshader` legitimately uses `IF`). M27 did not touch the shaders.
- **Memory & Binary Hard Gates**:
  - `.text <= 73,400,320 B` (70 MiB).
  - Usable XDR RAM: `xdr av >= 4.0 MB`, `oom = 0`, `ev = 0`.
- **Visual Parity**: `g_cfg_gamma = 0.4545f`, 1280x720 internal, zero diagnostic overrides.
- **Build Hygiene**:
  - **Do NOT touch `source/recomp/recomp.h`** (triggers a full rebuild of the 195 recomp TUs; still use `make -j$(nproc)` — the Makefile now defaults to all cores when no `-j` is passed; incremental builds take `~55s`).
  - **RPCS3 PPU/shader cache is auto-seeded:** `rpcs3_worker.deploy_artifacts()` hardlinks the previous two builds' content-addressed PPU `.obj.gz` blocks and `shaders_cache/` into the new EBOOT cache directory (computed from `build/usm_ps3.stripped.elf` with RPCS3's base57 SHA-1). Verified on a controlled M35→M35+1-byte-`.rodata` EBOOT: 616/616 PPU modules reused, 0 blocks compiled (`PPU: Loading 616 modules` → `Leaving ppu_initialize` in ~8 s; menu in ~25 s) vs ~10.7 min cold PPU compile for M35. No extra commands needed.
  - **PKG naming rule**: `<ABREVIATURA><NÚMERO_6_DÍGITOS>.pkg` (`USM000060.pkg` clean repack done; M27 is `USM000061.pkg`; next is `USM000062.pkg`).
  - **Do NOT push** to remote unless explicitly requested.
  - **Release rule**: if publishing a GitHub release, include `https://paypal.me/nopeman321` and `.github/FUNDING.yml`.

## 2. Current Workspace State (`D:\DSH\USM`)
- **Junction created**: `E:\DSH -> D:\DSH` (old `E:\DSH\*` paths still resolve transparently).
- **Git HEAD (`main`)**:
  - `911d50d` — `perf(m28): particle LUT/pack batching, native f_55f6c0, native_535450 tls cache`
  - `08fe14a` — `perf(m27): native render-state/texture caches and particle emitter hoisting`
  - `883e70b` — `perf(m26): native f_772810 (hoisted f_4199d0), f_771af0, f_752140 (rc_call fix), inline 18x floor in recomp_002, aligned pt_lerp4/pack`
  - `0c0085f` — `perf(m25b): uv-table cache f_7638f0, fast ceil pt_sin_lane, f_401aa0..c80 & f_774a90 cache hits, native f_411970/f_412870, strip m24 probes`
  - `abf7e25` — `perf(m24): native fast-path for f_502ac0 (inline 4B + memcpy)`
- **Uncommitted files left untouched (historical, 2026-12-24; committed since)**: pre-existing `docs/*` changes and `tools/rpcs3_harness/deploy_and_run.ps1` (path update `e:\DSH\USM` -> `D:\DSH\USM`); this handoff is tracked now.
- **Disk move recovery / clean repackage (resolved 2026-12-24)**:
  - `USM000060.pkg` was cleanly regenerated at 00:31 local from M26 (`883e70b`): 19,348,208 B, SHA-256 `099285020262D7A7F1EAEA53F4D0203DFC5AD481DB75823C68C0993C35C60424`.
  - Lesson: deleting `build/usm_ps3.stripped.elf` while `usm_ps3.self` is still newer than `usm_ps3.elf` makes GNU make skip the self recipe, then `make_self_npdrm` segfaults on the missing input. Delete `usm_ps3.self` too (or force the self target) for a clean repackage.
  - Docker Desktop must be running; `usm-ps3dev:cg` image is present. Build log history: `build/m26_repkg.log`, `build/m27_build3.log`.
  - `USM000060.pkg` holds clean M26; `USM000061.pkg` holds verified M27; `USM000062.pkg` and `build/pkg/USRDIR/EBOOT.BIN` currently hold the verified M28 build.

## 3. Verified Progress (`P5 -> M28`)
| Milestone | Package | Commit | `.text` | XDR Free (`oom`) | Populated Gameplay FPS | Key Result |
|---|---|---|---|---|---|---|
| Baseline P5 | — | `0dcc35d` | `63.39 MB` | `5.3 MB` (`0`) | `5.3–9.2 fps` | RPCS3 baseline |
| M16 | `USM000049.pkg` | `6579ce0` | `63,367,068 B` | `2.98 MB` (`0`) | `48.6–50.8 fps` | `native_535450()` |
| M17 | `USM000050.pkg` | `9026793` | `63,366,908 B` | `4.0 MB` (`0`) | `47.7–53.9 fps` | `skcache` moved to `win32_perm_alloc()` |
| M21 | `USM000054.pkg` | `dfb10e2` | `63,367,892 B` | `4.0 MB` (`0`) | `51.4–54.8 fps` | Native `f_601660`, `f_502b50`, `f_4c0760` |
| M22 | `USM000055.pkg` | `3d6a9e7` | `63,366,516 B` | `4.0 MB` (`0`) | `50.2–54.8 fps` | Native `f_74b3c0` |
| M24 | `USM000057.pkg` | `abf7e25` | `63,365,820 B` | `4.0 MB` (`0`) | `48.2–53.8 fps` | Native `f_502ac0` |
| M25b | `USM000059.pkg` | `0c0085f` | `63,365,868 B` | `4.0 MB` (`0`) | `47.1–55.7 fps` (`drw=445..596`) | UV cache `f_7638f0`, `pt_sin_lane`, `f_401aa0..c80`, `f_774a90` |
| M26 | `USM000060.pkg` (repacked clean 2026-12-24) | `883e70b` | `63,359,092 B` | `6.0 MB` (`0`) | `59.7–60.7 fps` @ `drw=409`, `45.5–51.3 fps` @ `drw=492–523` | `f_41c4c0`: `1.07–1.14 → 0.67–0.75 ms` (-36%), `f_41e4b0`: `0.88–0.94 → 0.50–0.51 ms` (-43%) |
| **M27** | **`USM000061.pkg`** | **`08fe14a`** | **`63,358,700 B`** | **`4.0 MB` (`0`)** | **`60.7 fps @ drw=410`; `50.3–53.3 fps @ drw=443–488` (`avg 52.17 @ drw 444.5`, hb20–27)** | Native `f_76dc70`/`f_76dba0`/`f_7754b0`; particle hoisting/pack. Avg hb20+: `75b7a0 2.62→1.71 ms`, `4169e0 1.14→0.81`, `418870 0.72→0.36`, `407b30 0.46→0.32` |
| **M28** | **`USM000062.pkg`** | **`911d50d`** | **`63,356,908 B`** | **`4.0 MB` (`0`)** | **`54.4–56.1 fps @ drw=421–502` steady (excl. transient hb22); `avg 54.92 @ drw 475.8` (hb20,21,23–25); one transient `33.7 fps` hb22** | Pre-swapped particle LUTs, batch 64-bit quad packing, fused LCG pair; native `f_55f6c0`; `native_535450` tls0 cache + 64-bit `stv4`. `75b7a0` `1.59→1.48 ms` avg (`1.25–1.55` steady), `55d650` ~`4.5–5.0 ms` |

- **Verified M26 run dir**: `D:\DSH\USM\build\rsx_loop\runs\M26-perf-20261223-2349` (screenshots `M26-04-gameplay-later.png`, `M26-06-gameplay-30s.png`; clean visuals).
- **Verified M27 run dir**: `D:\DSH\USM\build\rsx_loop\runs\M27-perf-20261224-0048`
- **Verified M27 screenshots**: `M27-04-gameplay-later.png` (`52.5 FPS`, `DRW:484`, `TRI:81401`) and `M27-06-gameplay-30s.png` (`52.6 FPS`, `DRW:457`, `TRI:79927`) — scene, characters, HUD and dialog visually clean, no bone/HUD glitches.
- **M27 gates**: `.text = 63,358,700 B` (<= 73,400,320 B); whole run `ev=0`, `oom=0`, `xdr av=4.0 MB` minimum (`xdr=205.0(av=4.0)`); 1280x720; FP40 artifacts unchanged, `Hregs=0` (pre-existing `usm_fshader` ARB mode-select IFs unchanged; Mode 0 path unchanged straight-line).
- **M27 package**: `USM000061.pkg`, 19,348,208 B, SHA-256 `D403521CC367D8DD8C740B11EDBA3B2F2F5B38A25187EF35414B5EE75DB433D5`; `build/pkg/USRDIR/EBOOT.BIN` (19,332,576 B) SHA-256 `5e6333132c84a18038c57610d1ac627df2deed2f1b015439edf2fb2d797dbd71`.
- **Verified M28 run dir**: `D:\DSH\USM\build\rsx_loop\runs\M28-perf-20261224-0116`
- **Verified M28 screenshots**: `M28-04-gameplay-later.png` (title `51.54 FPS`, overlay `48.6 FPS`, `DRW:461`, `TRI:81298`) and `M28-06-gameplay-30s.png` (title `55.18 FPS`, overlay `54.4 FPS`, `DRW:502`, `TRI:82316`, particle sparks visible) — scene, characters, HUD, particles and dialog visually clean.
- **M28 gates**: `.text = 63,356,908 B`; whole run `ev=0`, `oom=0`, min `xdr av=4.0 MB`; FP40 artifacts unchanged (`Hregs=0`).
- **M28 package**: `USM000062.pkg`, 19,349,232 B, SHA-256 `E5127A401738CA8C80DB0E9BBFF82C2DCFABC84B8760434E877D39BD50D87289`; `build/pkg/USRDIR/EBOOT.BIN` SHA-256 `e22bf560532ce5b5947a7f6383f10cf72a75e978a4ef88fc4781ff05e6a3880d`.
- **Hardware test (2026-12-24):** M28 `USM000062.pkg` uploaded to PS3 `<PS3-LAN-IP>:/dev_hdd0/packages/USM000062.pkg` (remote hash matched local `E5127A40…D87289`), installed via webMAN MOD `install.ps3` into `/dev_hdd0/game/USM000001`, XMB refreshed. PS3 stayed in XMB at CPU 64 °C / RSX 63 °C awaiting user launch. Installed `EBOOT.BIN` is 19,333,616 B SHA-256 `0AEA417E2321CAFB700C8D8A4E629E399298B2D6F7FB6A49FB8DAE95D8B2CBE3` (installer output differs by 48 B from RPCS3-deployed EBOOT `e22b…`).
- **M29 attempt (not committed):** tried native tiny helpers `f_41f890`, `f_4209c0`, `f_5b87e0`, `f_5b87f0`, `f_5b8830`; RPCS3 run `M29-perf-20261224-0137` landed in a different combat state (`drw=592–684`, `hb25 drw=115`) and hit `xdr av=3.9 MB`, so the run was rejected, source reverted to `911d50d`, and `USM000063.pkg` deleted. Do not reuse those M29 edits without re-verification.

## 4. Exact Loop Commands
1. **Clean repackage an existing milestone** (Docker Desktop running; also remove `usm_ps3.self` so strip/SPRX/SELF run):
   ```powershell
   Remove-Item -Force "D:\DSH\USM\build\pkg\USRDIR\EBOOT.BIN","D:\DSH\USM\USM000060.pkg","D:\DSH\USM\usm_ps3.fake.self","D:\DSH\USM\build\usm_ps3.stripped.elf","D:\DSH\USM\usm_ps3.self" -ErrorAction SilentlyContinue
   docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg bash -c 'make -j$(nproc) pkg PKG_OUT=/src/USM000060.pkg'
   ```
2. **Build next milestone (`USM000063.pkg`)**:
   ```powershell
   docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg bash -c 'make -j$(nproc) pkg PKG_OUT=/src/USM000063.pkg'
   ```
3. **Run isolated RPCS3 populated benchmark** (detached from harness job lifetime if a harness restart is likely; M27 run took ~14 min total including ~12 min cold PPU compile, 1200 s boot timeout):
   ```powershell
   python D:\DSH\USM\tools\rsx_loop\perf_benchmark.py M29 1200
   ```
4. **Verify after every run**:
   - Inspect `M29-04-gameplay-later.png` / `M29-06-gameplay-30s.png` for visual parity.
   - Check `.text <= 73,400,320 B`, `xdr av >= 4.0 MB`, `oom = 0`, `ev = 0`.
   - Record `hb`, `m8`, `m10b`, `m10e` (`fps`, `drw`, `tri`, `ex77d`, `b1`, `tk`, `75b7a0`, `4169e0`, `418870`, `41c4c0`, `41e4b0`, `407b30`, `547250`, `540380`, `55d650`, `7419c0`, `54e1b0`).
   - Commit clean source changes before starting next round.

## 5. Next Targets (`M29+`)
From `M28-perf-20261224-0116` populated gameplay (`hb[20..25]`):
0. **Investigate the hb22 transient** (`33.7 fps`, `qw=15.4 ms`, `rt=51.1 ms`, `lg=31.2 ms` at `drw=492`; neighbors 53–56 fps). It may be a one-frame queue/shader settle (similar outliers existed in M26/M27 runs), but check capture timing.
0b. **Profile inside `f_552f50`** (`recomp_041.c:26334`, 2568 lines, called from `55d650`): M28 steady `55d650` is still ~4.5–5.0 ms. It calls `f_5d87c0` 34x, `f_4209c0` 29x, `f_41f890` 29x, `f_4015c0` 28x, `f_421100` 24x, native `f_4db590` 23x, `f_515eb0` 22x, `f_4214e0` 19x, `f_55dab0` 14x, `f_421330` 11x, `f_48c600` 10x, `f_5bd230` 10x, `f_5c6700` 6x, `f_5d86d0` 4x. Add lightweight timers around these direct calls (or a new m10 group) to find the dominant leaf before porting anything.
1. **`f_547250`** (`source/recomp/recomp_041.c:8530`, `~1.0–1.3 ms/1` in `b1`) and **`f_540380`** (`recomp_040.c:18935`, `~1.1–1.24 ms/1`), now the largest fixed per-frame costs after `55d650/7419c0/54e1b0`. Prefer attacking via callees: `f_540380`'s loop calls `f_55f6c0`, `f_53a6e0`, and already-native `native_535450` (`native.c` ~2133); optimize `native_535450` inner loop/scratch per visible item rather than porting the wrapper. `f_547250` has a 571-line body + huge helper graph (`f_5cc030` 1061 ln, `f_51e8c0` 412 ln, `f_563eb0`, `f_5647f0`); only pursue via one measured callee.
2. **`55d650`, `7419c0`, `54e1b0`** dominate `tk`/total (`~5–6.6`, `~3.5–4.1`, `~3.3–3.8 ms` each in M27). Build the immediate call tree from `m10b` and target shared leaf shims/native opportunities before touching large wrappers.
3. **Particle emitter (`f_75b7a0`, `1.6–2.1 ms`)**: remaining safe wins: pre-swap color/size LUT rows (`em+0x60`, `em+0x210`) once per call; merge vertex/color stores and batch pack with one alignment check (comp 8 stores vs 12, full 12 vs 16); fuse pairs of LCG steps where no intermediate is consumed (`A2=0x41c64e6d²`, `C2=0x3039*(A+1)`); optional Horner sin polynomial only with identical operand order. `f_75bce0` at `recomp_104.c:9661` is the batch flush and its cost includes draw submission, so don't micro-port it.
4. **`f_4169e0`/`f_418870`/`f_407b30`** still `0.62–0.81`, `0.29–0.60`, `0.25–0.32 ms` per frame; remaining cost is mostly virtual D3D calls + `f_418c70`/`f_4151f0`. A native port of the linear `f_4169e0`/`f_418870` pair or optimizing the hot `Device::SetRenderState` shim is the next step there. Note `f_76dba0` native currently restores entry `ecx`; original lifted code ends with `ecx=bits` (volatile register; callers don't appear to read it, but match if touching it).
5. **`f_4a8a60`** (`recomp_021.c:13673`) & **`f_4b0860`** (`recomp_022.c:8103`) in `tk` if still visible after tree profiling.
6. **Last-resort `g_pipe_enabled = 1`** (`native.c:58`): only after auditing non-TLS globals in `f_775ae0` (`recomp_107.c:6459`), `f_775650` (`recomp_107.c:5937`), and `f_771d10` (M6 froze on real PS3 hardware at `f=1750`).
7. **XDR watch**: M27 runs at `xdr av=4.000 MB` (gate is `>=4.0`, passes with zero margin). Do not add XDR/static allocations without rechecking `xdr av`; `oom=0`, `ev=0`.
8. **Diagnostic detail**: `f_76dc70` is native cache-hit fast path (fallback `fo_76dc70`), cache table `0x972240`, key `stage*0x21+sub`; `f_76dba0` native float cache for `0xc3/0xaf`; `f_7754b0` cache fast path preserving `f_401e00` state-refresh; all overridden via weak stubs in `recomp_table.c` and `fo_*` renames (do not edit `recomp.h`). `f_4169e0`/`f_418870` alternate five render-state slots, so many `f_76dc70` calls may fall back to `fo_76dc70` when render lists interleave.

## 6. Hardware M28 results + M29 plan (goal reduced to 720p60 on real PS3)

Hardware log saved at `build/hw_m28_logs/usm_boot.log` (`usm_diag.txt` alongside). PS3 output was **1920x1080** while game backbuffer was 1280x720.

- Menu 60.3 fps (`hb11`); populated gameplay **15.1–35.9 fps**, usually **18–20 fps** (50–60 ms); final steady `hb31–35`: `18.2–19.7 fps`, `50.7–55.0 ms`, `drw=512`, `tri=75772`.
- **XDR gate fails on hardware**: available fell to `2.9 MB` at `hb13` and **`0.9 MB` from `hb22`** (`xdr=208.1`, `heap=69.1/84.0`, `pk=77.6`, VRAM `85.0 MB` with `rt=32.9 MB` at 1080p). `oom=0`, `ev=0`. Only stub: `BinkOpen@8`. Clean PS/Home exit to XMB verified; temps after test CPU 60 °C / RSX 60 °C.
- Hardware profile (`hb31–35`): `7419c0`/`54e1b0` 11.8–14.8/11.5–14.5 ms (includes `547250` 4.4–5.8 ms, `540380` 3.0–3.6 ms); `55d650` ~3.1 ms; `ex77d` 17.8–18.8 ms with `75b7a0` **6.0–6.5 ms**, `41e4b0` 3.1–3.4, `41c4c0` 2.0–2.4, `407b30` 1.3–1.4, `4169e0` 1.1–1.5. `perf=lg:40.7–55.5 ms`, `rt:17.5–78.1 ms`, `rsk:8.3–9.8 ms/50`. Real PPU is 3–7x slower than RPCS3 on the native/recompiled hot paths.
- Traceability caveat: installed EBOOT was 19,333,616 B SHA-256 `0AEA417E…` vs RPCS3-deployed M28 EBOOT `e22b…` (19,333,568 B); log build stamp `2026-12-23 19:55:06 UTC` comes from `main.o` (not rebuilt in M28). Rebuild `main.o` (touch `source/main.c` or equivalent) for a truthful timestamp and verify installed EBOOT hash on next deployment.

**M29 round plan (do in this order):**
1. **Hardware 720p control**: set PS3 XMB display output to 720p (game internal stays 1280x720) and rerun the same M28 package; verify `rt_pool`/`vram rt` drops from 32.9 MB toward ~24 MB, check `xdr av >= 4.0 MB`, and record new fps/profile baseline. No code change required for this step.
2. **XDR budget**: if 720p does not restore `xdr av >= 4.0 MB`, shrink `rt_pool`/staging or move the remaining large native tables/scratch out of XDR; target >=4 MB headroom with `oom=0`, `ev=0`.
3. **Hardware PPU hotspot M29**: optimize in descending hardware measured cost: `75b7a0` (6.0–6.5 ms; continue particle inner-loop reductions / avoid redundant emitter work), `41e4b0` (3.1–3.4 ms), `41c4c0` (2.0–2.4 ms), `547250` (4.4–5.8 ms), `540380` (3.0–3.6 ms). `55d650` already ~3.1 ms on hardware, `7419c0`/`54e1b0` sum is mostly the two callees above.
4. **Input/visual verification on real PS3** after each install: 720p HUD/scene, particle sparks, clean PS/Home exit, final XDR/oom/ev and temperatures.
5. Re-verify every code round in RPCS3 (`perf_benchmark.py M29 ...`) and real PS3 hardware before commit; keep `.text`, XDR, FP40 gates and clean commits.

## 7. M29 (720p output + XDR headroom) — RPCS3 verified, hardware pending

Changes: `rsx_hw_init` now always configures `VIDEO_RESOLUTION_720` and 1280x720 display buffers (independent of XMB 1080p); scene color/depth buffers sized for 720p; guest arena cap reduced 98 MB -> 94 MB (heap 80 MB, staging 4 MB) to restore XDR headroom.

- Build `USM000063.pkg`: `.text = 63,356,748 B`; EBOOT `d1358379…dceb37`.
- RPCS3 run `M29b-perf-20261224-1419`: confirmed **`1280x720->1280x720`**, `RSX Ready: disp=1280x720, rt_pool=15712 KB` (was 33,712 KB), **`xdr av=9.0 MB`** (was 4.0 MB), `oom=0`, `ev=0`. `heap=80.0 MB` (used ~72 MB peak in run).
- FPS in this RPCS3 run: menu `60.7 @ drw=410`; populated `45.5–50.5` (`avg 48.09 @ drw=425`, low `35.5` transient). This is below M28's `54.9 @ drw 475.8`; all hotspots were uniformly ~20–40% slower, suggesting host contention/run variance, but it must be rechecked (rerun RPCS3 and hardware). Visual captures `M29b-04/06` clean at 1280x720.
- Repeat RPCS3 run `M29c-perf-20261224-1435` (warm PPU cache, 2:01): `1280x720->1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`; menu `60.6 @ drw=409`; populated `43.4–52.3` (`avg 48.27 @ drw=470.1`). So the lower RPCS3 FPS in M29 is reproducible in the afternoon host load (`55d650=6.74`, `7419c0=4.28`, `54e1b0=4.08`). Do not tune from this alone: rerun on a quiet host and compare on real PS3. Keep arena at 94 MB for hardware XDR headroom (heap 80 MB, hardware peak observed 77.56 MB).
- Hardware PS3 was unreachable during M29 (off/offline); next round first verify M29 on hardware when reachable: expect `disp=1280x720`, `rt_pool≈15712 KB`, `xdr av` increase from 0.9 to ~4.9 MB, and measure FPS impact. If FPS still ~18–20 at 720p, continue hardware PPU targets (`75b7a0`, `41e4b0`, `41c4c0`, `547250`, `540380`).
- M30 experiment rejected: lazy per-row particle LUT cache (`M30-perf-20261224-1441`) made RPCS3 `75b7a0` slower (`1.53→1.71 ms`) and avg FPS `48.27→47.13`; changes reverted, `USM000064.pkg` deleted, no commit. Keep M29 preloading.
- M31 experiment rejected: binary-search duplicate scan in `f_547250` (`M31-perf-20261224-1458`) gave no measurable gain (`547250` 1.26→1.39 ms, avg FPS 48.27→49.27 under noisy host, `75b7a0` 1.88 ms); reverted, `USM000064.pkg` deleted, no commit.
- M32 accepted as safe micro-optimization: native overrides for tiny repeated helpers `f_41f890`, `f_4209c0`, `f_5b87e0`, `f_5b87f0`, `f_5b8830` (called from `f_552f50`/`f_54e1b0`). Build `USM000065.pkg`, `.text=63,356,588 B`. RPCS3 `M32-perf-20261224-1515`: `1280x720->1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`, menu `60.7 @ drw=410`, populated `45.3-48.5` steady (`avg 48.79 @ drw=470.9`, low `42.1` transient), `75b7a0=1.48 ms`; FPS neutral within host-load noise, no regression signal. Kept for hardware PPU overhead; hardware still pending (PS3 unreachable).
- M33 accepted: hybrid particle LUT cache — preload tables only when `count*n_sub_base >= 16`, otherwise use original per-row `LDF32`/`pt_lerp4` path. Build `USM000066.pkg`, `.text=63,357,004 B`. RPCS3 `M33-perf-20261224-1533`: `1280x720->1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`, menu `60.9 @ drw=409`, populated `43.6-48.2` (`avg 48.34 @ drw=467.0`), but hotspots improved: `55d650=5.08 ms`, `7419c0=4.14`, `54e1b0=3.94`, **`75b7a0=1.31 ms`** (best particle figure so far), `4169e0=0.67`, `41c4c0=0.61`. Captures `M33-04/05` clean at 1280x720. Kept for hardware; PS3 still unreachable.
- M34 accepted as safe micro-optimization: native tiny TLS-state setters `f_769db0`, `f_769de0`, `f_769e00`, `f_769e20`, `f_76a030` (measured calls in hotspot TUs: 7/3/17/17/30). Build `USM000067.pkg`, `.text=63,357,732 B`. RPCS3 `M34-perf-20261224-1548`: `1280x720->1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`, menu `60.4 @ drw=409`, populated `46.6-48.0` steady (`avg 49.20 @ drw=437.3`), `540380=1.18 ms`, `547250=1.36`; particle number noisy (`75b7a0=1.72` vs M33 `1.31`). FPS neutral/slightly better within host-load noise; kept for hardware PPU overhead.
- **M34 hardware validation (2026-12-25, logs `build/hw_m34_logs/`):** PS3 launched via webMAN `/play.ps3?USM000001` and exited cleanly via `/xmb.ps3$exit`; XMB refresh/exit worked. Boot: `arena=94 MB`, `heap=80 MB`, XMB output 1080p but **`RSX Ready: disp=1280x720, rt_pool=15712 KB`**; every gameplay heartbeat `1280x720->1280x720`. **Hard gates fixed in hardware:** `xdr=202.1 (av=6.7–6.9 MB)`, `oom=0`, `ev=0`, VRAM total `69.5 MB` (`RT=15.3`, `tex=44.0`, `geo=10.1`), staging peak `3.87 MB`, heap used ~71/80 MB (peak 77.2). FPS: menu `60.1–64.9`, populated `hb15–27` **15.4–29.7**, mostly **18–23** (frame 42–65 ms); final `hb27` `20.3 fps / 49.3 ms`, `drw=536`, `tri=78279`. Final diag: `lg=30.0 ms`, `rt_draw=20.34 ms`, `pres=0.62 ms`, `fw=11.9 ms`, RSX `stalls=416`, `flip_waits=606`. Hardware hotspots at `hb27`: `7419c0=10.61`, `54e1b0=10.31`, `540380=3.55`, `547250=3.09`, `55d650=1.56`, `75b7a0=3.67/31`, `4169e0=2.18/128`, `418870=0.79`, `41c4c0=0.93`, `41e4b0=0.65`. So 720p/XDR gates are solved and some hotspots improved, but FPS is still far from 60: next target is the render/RSX submission path (`rt_draw≈20 ms`, 416 stalls, flip wait 11.9 ms) plus `7419c0`/`54e1b0` (`540380`, `547250`).
- **M36–M38 hardware-only flicker fix (2026-12-25, logs `build/hw_m36_logs/`):** Real PS3 showed brief large black triangles in environment, not reproduced in RPCS3. Root cause: 8 MB geo ring wrapped every ~10 frames (`geo_wraps=183`) while RSX could consume CPU-written vertices before cache coherence. **M36** enlarged geo ring to 32 MB and added explicit PPC `dcbf` + barrier flushes for ring vertices/indices and static VB slices; user confirmed environment black triangles disappeared on hardware (`geo_wraps` 183→46, VRAM 93.8 MB, `xdr av=6.7 MB`, 720p). **M37** extended the cache flush to every texture mip upload; fog improved. **M38** added a real GPU backend-label fence before freeing/recycling retired VRAM (retire queue overflow/drain/LRU eviction) and before overwriting an already-uploaded texture level, eliminating texture-lifecycle races while streaming/moving. Packages: M36 `USM000069.pkg`, M37 `USM000070.pkg`, M38 `USM000071.pkg` (`.text=63,359,508 B`). Tag `hito-019-rsx-coherencia-720p`.
