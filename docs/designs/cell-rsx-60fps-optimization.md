# Plan de Optimización Cell y RSX hacia 60 FPS en PS3 (PSL1GHT)

*   **Author:** nopeman321
*   **Status:** Approved — Q1/Q2/Q3 Resolved (Ready for Fase A1)
*   **Date:** 2026-12-28

--------------------------------------------------------------------------------

## Overview

Este documento define el plan técnico por fases para llevar **Ultimate Spider-Man PS3** (`TITLE_ID=USM000001`, recompilación estática x86→PPC64 con PSL1GHT) desde su rendimiento medido en PS3 real (**16–20 FPS / 49–62 ms** en gameplay poblado a `1280x720->1280x720`, según `M34`/`M38`) hasta **60.0 FPS sostenidos (≤ 16.67 ms/frame)** dentro de los límites físicos de Cell BE (1 núcleo PPU in-order con 2 hilos SMT, 6 SPUs útiles, 256 MiB XDR Big-Endian) y RSX (NV47, 256 MiB GDDR3).

El plan separa el trabajo en **4 sub-fases con compuerta de hardware real** en lugar de mezclar cambios de bajo riesgo con cambios sensibles de NV47 o SPU:

*   **Fase A0 — Baseline limpio post-`334afe1`:** medir `USM000081.pkg` en PS3 real con los contadores completos.
*   **Fase A1 — Quick wins RSX de bajo riesgo:** reactivar `FP_VARIANT_S0/S1/POST`, `DXT` nativo en hardware RSX y fences de retiro/ring no bloqueantes con backend labels separados.
*   **Fase A2 — Hotspots Cell PPU y draw overhead seguro:** atacar `7419c0`/`54e1b0` (`540380`, `547250`) y `75b7a0`, habilitar AltiVec/VMX con manejo de alineación 16 B, eliminar checks muertos de `g_pipe_wbusy`, y reducir overhead de estado/layout en `d3d9_rsx.c`.
*   **Fase A3 — Cambios de alto riesgo NV47 (solo tras medir A1+A2):** Tiling + ZCull (con pitch/depth aislados), `usm_vp_skin.vpa` (VP40), aproximación ALU de gamma en `usm_fp_post.fcg` y split condicional de `usm_vshader.vcg`.
*   **Fase B — Offload condicional a SPU (solo `spu_particles`):** activado únicamente si `75b7a0` sigue > `1.5 ms` tras AltiVec, escribiendo a un staging buffer en **XDR (`GCM_LOCATION_CELL`)**, nunca directo a `geo_ring` (VRAM).

--------------------------------------------------------------------------------

## Glosario de telemetría, hitos y componentes

*   **Hitos citados:** `M34` (`USM000067.pkg`, `47248d7`) y `M38` (`USM000071.pkg`, `520691b`, última build pre-revisión validada con imagen OK en consola); `USM000075` (fix de mips lineales NPOT/RT + `CLAMP_TO_EDGE`); `USM000080`/`USM000081` (`334afe1`/`81fdce3`, fix `rsxSetZMinMaxControl` + `Z clamp` que eliminó huecos de cielo/suelo).
*   **Escena de referencia ("gameplay poblado"):** distrito de ciudad/combate tras iniciar *New Game* y pasar los diálogos iniciales (`COMBAT` / `SPIDER-SENSE`), con `drw >= 490`, `tri >= 75k`, movimiento de cámara y partículas activas.
*   **Contadores de telemetría (`usm_boot.log` / `usm_diag.txt`):**
    *   `drw` / `tri`: draw calls y triángulos enviados en el frame.
    *   `ppu_ms`: tiempo total del hilo `usm_logic` incluyendo esperas en cola RSX.
    *   `lg`: tiempo de lógica/simulación + captura D3D9 en `usm_logic`.
    *   `rt_draw`: tiempo CPU en `usm_rsx_render` procesando draws del frame.
    *   `pres` / `fw`: tiempo en `exec_cmd_present` y tiempo de espera de flip VSync/HSync.
    *   `m10b` / `m10e`: contadores de funciones calientes en `native.c` / `recomp_*.c` (`7419c0`, `54e1b0`, `540380`, `547250`, `55d650`, `75b7a0`, `4169e0`, `418870`).
    *   `stalls` / `flip_waits`: bloqueos de cola `CmdStream` y esperas acumuladas de flip.
    *   `oom` / `ev` (`tex_evict`): fallos de asignación de heap y evicciones LRU de texturas VRAM.
    *   `fp=s0/s1/full`: recuento de draws por variante de fragment shader.
    *   `dry`: sequías de crédito en buffers streaming DirectSound (no mide misses del deadline de `5.33 ms` de `libaudio`).
*   **Nombres de hilos (PSL1GHT vs telemetría):** `main()` (`ppu_main_wd`, `SYS_PROCESS_PARAM(1001, 0x40000)`), `usm_logic` (juego recompilado), `usm_rsx_render` (dueño exclusivo de `g_ctx`), `usm_dsound_mix` (`dsound_mix` en telemetría), `usm_worker` (`win32_worker` en telemetría).
*   **`FP40 Mode 0`:** ruta principal de renderizado de geometría 3D en `source/shaders/usm_fshader.fcg`; debe compilar con `0` registros `H` (`Makefile:145-148`) y sin ramas `IF` (auditado manualmente; los modos `1–4` de post-proceso sí usan `IF`).
*   **`geo_ring`:** anillo circular de `32 MiB` en **RSX GDDR3 VRAM (`GCM_LOCATION_RSX`)** administrado exclusivamente por `usm_rsx_render` (`d3d9_rsx.c:212, 2356`).
*   **Passes de `exec_cmd_present`:** Pass 1 (`1280x720 -> 256x144` bright pass, solo si `bloom=1`), Pass 2 (`256x144` blur, solo si `bloom=1`), Pass 3 (composite obligatorio a `g_disp_buf[idx]` aplicando `g_cfg_gamma = 0.4545f` y safe-area del 90 %).
*   **Configuración runtime:** `source/telemetry.c:37-38` lee `/dev_hdd0/game/USM000001/USRDIR/telemetry.cfg` (`USM_CFG_PATH_USR`) y `/dev_hdd0/tmp/usm_telemetry.cfg` (`USM_CFG_PATH_TMP`).

--------------------------------------------------------------------------------

## The Problem

Las últimas mediciones completas en PS3 real (`M34` y `M38`, previas a `334afe1`) arrojan **16–20 FPS (49–62 ms)** en gameplay poblado a `1280x720->1280x720`:

| Métrica | `M34` (`hb27`) | `M38` (`hb23`–`hb28`) | Presupuesto 60 FPS |
|---|---|---|---|
| FPS / `frame_ms` | `20.3` / `49.3 ms` | `16.1–18.5` / `54–62 ms` | `60.0` / `<= 16.67 ms` |
| `drw` / `tri` | `536` / `78,279` | `491–759` / `80.5k–92.7k` | — |
| `lg` (`usm_logic`) | `30.0 ms` (`7419c0=10.61`, `54e1b0=10.31`, `540380=3.55`, `547250=3.09`, `75b7a0=3.67`) | — (no desglosado) | `<= 13.5 ms` |
| `rt_draw` (`usm_rsx_render`) | `20.34 ms` (~38 µs/draw) | — | `<= 13.5 ms` |
| `pres` / `fw` | `0.62 ms` / `11.9 ms` | — | `< 1.0 ms` / solapado |
| `stalls` / `flip_waits` | `416` / `606` | — | minimizar |
| `VRAM` (`RT`/`Tex`/`Geo`) | `69.5 MiB` (`15.3`/`44.0`/`10.1`) | `93.2 MiB` (`15.3`/`43.8`/`33.5`) | `<= 208 MiB` |
| `XDR avail` / `oom` / `ev` | `6.7–6.9 MiB` / `0` / `0` | `6.9 MiB` / `0` / `0` | `>= 4.0 MiB` / `0` / `0` |
| `.text` | `63,357,732 B` (~60.4 MiB) | `63,359,508 B` (~60.4 MiB) | `<= 73,400,320 B` (70 MiB) |

La auditoría de `HEAD 81fdce3` (`USM000081.pkg`) confirma cuellos en ambos procesadores:

1. **RSX subutilizado y con esperas innecesarias:**
   * `FP_VARIANT_S0` (16 instr, 3 R-regs, 1 `TEX`), `FP_VARIANT_S1` (70 instr, 8 R-regs, 2 `TEX`) y `FP_VARIANT_POST` (76 instr, 3 R-regs) están cargados en VRAM pero desactivados: `exec_cmd_draw` (`d3d9_rsx.c:3764-3767`) y `exec_cmd_present` (`d3d9_rsx.c:4298`) fuerzan `FP_VARIANT_FULL` (211 instr, 11 R-regs, 4 `TEX`) en el 100 % de los draws.
   * Las texturas `DXT1`/`DXT3`/`DXT5` se decodifican por software en PPU a `A1R5G5B5`/`A8R8G8B8` (`d3d9_rsx.c:2799-2809, 2889-2930`), multiplicando ×4 VRAM y ancho de banda, y swizzleadas bit-a-bit con `morton_2d_index` (`d3d9_rsx.c:1760-1780`).
   * Todas las superficies usan `GCM_SURFACE_TYPE_LINEAR` sin Tile ni ZCull (`d3d9_rsx.c:2175, 2221, 2249, 4339`).
   * `rsx_retire_drain(0)` (`d3d9_rsx.c:1971-1996`, llamado en `4437`), la evicción LRU (`d3d9_rsx.c:2020`) y la sobrescritura de un mip ya subido (`d3d9_rsx.c:2879`) ejecutan `rsx_gpu_wait_idle_fence()`. `geo_ring_alloc` (`d3d9_rsx.c:2410-2416`) escribe `RSX_GEO_LABEL_ID (250u)` y hace spin con `usleep(50)` al dar la vuelta (`geo_wraps ≈ 46` en una sesión completa).
   * `exec_cmd_clear` (`d3d9_rsx.c:2639`) invalida toda la caché de estado (`rsx_draw_cache_invalidate()`), y `exec_cmd_draw` re-emite `rsxBindVertexArrayAttrib` sin leer `g_rsx_cache.last_vb_off/stride/sig` (`d3d9_rsx.c:4157-4167`).
   * `usm_vp_skin.vpa` está sin enlazar; el skinning corre escalar en PPU (`ppu_skin_vertices_be`, `d3d9_rsx.c:3224`), `exec_cmd_draw` (`3839-3841`) llama a `convert_vertices_le_to_be_masked` en cada draw skinned para UVs/colores, y solo los draws `offload_skin` añaden `vc_bytes = 1536 B` (`d3d9_rsx.c:5501-5502, 5910-5913`).
   * `usm_vshader.vcg` declara `31` slots vec4 (`u_mvp[4]` + 27 uniforms individuales en `usm_vshader.vcg:45-73`) y `8` `TEXCOORD`s.
2. **Cell PPU sobrecargado (principal cuello medido en `M34`: `lg = 30.0 ms`, `rt_draw = 20.34 ms`):**
   * Los 6 SPUs útiles están inactivos (`dsound_spu.c` es solo PPU, prioridad `1000`, con `usm_logic` y `usm_rsx_render` ambos en `1001`).
   * `COMMON_MACH` (`Makefile:105-106`) omite `-maltivec -mabi=altivec`, dejando conversión de vértices, skinning, partículas (`native_emit_particles`, `native.c:2308`) y mezcla de audio en escalar.
   * Persisten checks atómicos de `g_pipe_wbusy` en `native.c` (`f_76dc30`, `f_772250`, `f_772270`, `f_775170`, `f_59dca0`, `pipe_skip_unbind`, `pipe_fence_d3d`), `win32_core.c:755` y `d3d9_rsx.c:6366, 8047`, aunque `g_pipe_enabled = 0`.
   * Las funciones levantadas más pesadas de `M34` (`7419c0` = `10.61 ms`, `54e1b0` = `10.31 ms`, que incluyen `540380 = 3.55 ms` y `547250 = 3.09 ms`) superan por sí solas los `16.67 ms`.
   * `USM_NATIVE_PROF=1` (`native.c:26-30`, con `#ifndef` existente) y `-DUSM_ENABLE_UDP_TELEMETRY` (`Makefile:112`) están activos por defecto.
3. **Ausencia de baseline limpio post-`334afe1`:** `USM000081.pkg` aún no tiene telemetría completa (`lg`, `rt_draw`, `fw`, `m10b`, `m10e`) en PS3 real tras la corrección `ZMinMaxControl`.

--------------------------------------------------------------------------------

## Goals

*   **G1 — Rendimiento en PS3 real:** alcanzar `60.0 FPS` sostenidos a `1280x720->1280x720` en gameplay poblado (`drw >= 490`, `tri >= 75k`) con **`GCM_FLIP_VSYNC` + triple buffer** (`g_disp_buf[0..2]`, `~+3.75 MiB` VRAM alineados a `64 KiB`, 0 tearing): `p95 frame_ms <= 16.67 ms` y `avg >= 58 FPS`.
*   **G2 — Presupuesto de memoria y estabilidad:** `.text <= 73,400,320 B` (`70 MiB`), `XDR avail >= 4.0 MiB` sostenido, `VRAM <= 208 MiB`, `oom = 0`, `ev = 0` (`tex_evict = 0`).
*   **G3 — Paridad visual y estabilidad PS3HEN:** preservar `g_cfg_gamma = 0.4545f`, `rsxSetZMinMaxControl(GCM_FALSE, GCM_TRUE, GCM_FALSE)`, `DepthBounds=FALSE`, `0 H-regs` y ausencia de ramas en `FP40 Mode 0`, `cel_shading`, `white_webs`, recuperación de overlay PS/Home y salida limpia al XMB.
*   **G4 — Trazabilidad por medición:** cada sub-fase se valida en PS3 real con `USM_PROF=1` (para conservar `m8`/`m10b`/`m10e`), registrando cada PKG en `docs/perf_matrix.md`. Solo el build de certificación/release de 60 FPS desactiva `USM_PROF=0`.

--------------------------------------------------------------------------------

## Non-Goals

*   No se apunta a 1080p nativo ni a MSAA (`1280x720->1280x720`, `msaa = 0`).
*   No se recorta contenido ni calidad visual del juego (no eliminar partículas, entidades, niebla, `cel_shading` ni `white_webs`).
*   No se modifica `source/recomp/recomp.h` salvo aprobación explícita (dispara rebuild de 195 TUs).
*   No se usa RPCS3 como árbitro de rendimiento ni de coherencia física RSX/XDR.
*   No se quita `rsxInvalidateVertexCache` por draw (protección real contra fuga de vértices post-VP en `d3d9_rsx.c:4169-4176`).
*   No se implementan `spu_audio.c` (YAGNI: `< 0.5 ms PPU`) ni `spu_skin.c` (duplicaría `M11_SKCACHE` + `usm_vp_skin.vpa`).

--------------------------------------------------------------------------------

## Open Questions

*(Todas las preguntas abiertas quedaron resueltas el 2026-12-28.)*
*   **Q1 — Baseline `USM000081.pkg` en PS3 real (RESUELTO):** descargado de `192.168.18.103` a `build/hw_usm000081_baseline/` y registrado en [perf_matrix.md](../perf_matrix.md). Resultados clave:
    *   Menú (`hb20–26`, `drw=88`): `23.5 FPS` (`42.7 ms`), `rt=1.0 ms`, `fw=41.3 ms`, `fp=0/0/88`.
    *   Ciudad (`hb38–51`, `drw=410`): `13.0 FPS` (`76.6 ms`), `lg-qw=27.4 ms`, `rt=19.4 ms (rsk=12.4/58, rvc=2.1)`, `fw=56.3 ms`, `fp=0/0/410`.
    *   Gameplay poblado (`hb55–56`, `drw=605`): **`5.0 FPS` (`200.4 ms`)**, `lg-qw=45.8 ms` (`7419c0=14.1`, `54e1b0=13.8`, `547250=3.7`, `540380=3.6`, `75b7a0=3.44`, `4169e0=2.0`), `rt=24.1 ms (rsk=13.3/58, rvc=2.3)`, **`fw=154.2 ms`**, **`fp=0/0/605`**, `VRAM=102.5 MiB (RT=15.3, Tex=53.3, Geo=33.9)`, `XDR av=6.6 MiB`, `oom=0`, `ev=0`, `geo_wraps=61`.
*   **Toolchain SPU en Docker (`usm-ps3dev:cg`, RESUELTO):** verificados `/usr/local/ps3dev/spu/bin/spu-gcc`, `libsputhread.a`, `libspudma.a`, `libspumars.a`, `libspurs.a` y `sys/spu.h`.
*   **Q2 — Política de VSync (RESUELTO):** **`GCM_FLIP_VSYNC` + triple buffer** (`g_disp_buf[0..2]`, `~+3.75 MiB` VRAM alineados a `64 KiB`, 0 tearing, `p95 <= 16.67 ms` / `avg >= 58 FPS`).
*   **Q3 — Presupuesto XDR para Fase B (`spu_particles`, RESUELTO):** tope **`<= 1.5 MiB` XDR** (staging doble `2 × 512 KiB` en `GCM_LOCATION_CELL` alineado a `128 B` + ELF embebido + overhead `sysSpu*`), sin reducir `RSX_XDR_SHADOW_CAP` y manteniendo `XDR avail >= 5.1 MiB` (`+1.1 MiB` sobre el piso de `4.0 MiB`).

--------------------------------------------------------------------------------

## Critical User Journeys (CUJs)

### CUJ 1: Gameplay poblado sostenido a 60 FPS en PS3 real

*   **Given:** PS3 física (720p), `telemetry.cfg` sin overrides de diagnóstico, `USM<N>.pkg` compilado en Docker (`usm-ps3dev:cg`).
*   **When:** El usuario entra a la escena de referencia (`drw >= 490`, `tri >= 75k`) y juega 60 s con cámara en movimiento y partículas activas.
*   **Then:** Cumple `G1` (`<= 16.67 ms`), sin huecos en cielo/suelo, sin triángulos blancos/lavanda parpadeantes, `XDR avail >= 4.0 MiB`, `oom = 0`, `ev = 0` y `VRAM <= 208 MiB`.

### CUJ 2: Overlay PS/Home y salida limpia al XMB

*   **Given:** Juego corriendo en gameplay poblado en PS3 real.
*   **When:** El usuario abre/cierra el overlay PS/Home y luego selecciona salir al XMB.
*   **Then:** El cierre `1 -> 0` recupera la imagen (sin deadlock en `gcmGetFlipStatus()` / timeout de 250 ms), y el teardown (`dsound_spu_shutdown` → `dinput_ds3_shutdown` → `d3d9_rsx_shutdown` → `sysProcessExit(0)`) concluye sin colgar el VSH.

### CUJ 3: Compuerta incremental entre sub-fases (`A0 -> A1 -> A2 -> A3 -> B`)

*   **Given:** Sub-fase compilada e instalada como PKG independiente con `USM_PROF=1`.
*   **When:** Se mide en PS3 real contra el PKG inmediatamente anterior en `docs/perf_matrix.md`.
*   **Then:** Se conserva solo si mantiene paridad visual y puertas de memoria y reduce de forma medible `frame_ms`, `rt_draw` o `lg`. `Fase B` (`spu_particles`) se activa únicamente si `75b7a0 > 1.5 ms` tras `A2`.

--------------------------------------------------------------------------------

## Technical Plan (Architecture)

### Estado actual vs. arquitectura objetivo (sin mezclar)

**Actual (`M34`/`M38`):** `usm_dsound_mix` prio `1000` | `usm_logic` prio `1001` (`lg = 30.0 ms`) | `usm_rsx_render` prio `1001` (`rt_draw = 20.34 ms`, `pres = 0.62 ms`) | `main()` (`ppu_main_wd`) prio `1001` | `usm_worker` prio `1002`.

**Objetivo de pipeline (1 frame de desfase, prioridades propuestas tras `A2`):**

```text
Frame N (usm_logic, prio 1001)                Objetivo: <= 13.5 ms
  ├─ 7419c0 + 54e1b0 (incl. 540380, 547250)     (hoy ~20.9 ms en M34)
  ├─ 75b7a0 partículas (AltiVec; B1 si >1.5 ms) (hoy  ~3.7 ms en M34)
  ├─ Resto simulación + hot D3D9 capture        (hoy  ~5.4 ms)
  └─ Handoff async CmdStream[N%2]

Frame N-1 (usm_rsx_render, prio 1000*)        Objetivo: <= 13.5 ms
  ├─ Consumo CmdStream[(N-1)%2] + draws         (hoy rt_draw ~20.3 ms en M34)
  ├─ Skinning (M11_SKCACHE; VP40 en A3)
  ├─ DXT passthrough + rsxInvalidateTextureCache por lote
  └─ Retire no bloqueante (label 251u) + gcmGetFlipStatus(250ms) + gcmSetFlip

RSX NV47 (GPU)                                Objetivo: <= 13.5 ms
  ├─ FP_S0 (16i) / FP_S1 (70i) / FULL (211i)
  ├─ Tile + ZCull en escena/profundidad (A3)
  └─ Pass 3 Composite (FP_VARIANT_POST, 76i -> ALU gamma en A3)

*usm_dsound_mix permanece en prio 1000 hasta instrumentar misses de 5.33 ms en libaudio.
```

```mermaid
flowchart LR
    subgraph PPU_L["PPU: usm_logic (prio 1001)"]
        L1["7419c0 / 54e1b0 / Sim"]
        L2["75b7a0 Partículas (AltiVec)"]
        L3["Hot D3D9 -> CmdStream[N%2]"]
    end

    subgraph PPU_R["PPU: usm_rsx_render (prio 1000 tras A2)"]
        R1["Drain CmdStream[(N-1)%2]"]
        R2["geo_ring 4x8MiB (label 252u)"]
        R3["FP S0/S1/FULL + state cache"]
        R4["Retire check (label 251u) ANTES de flip"]
        R5["gcmGetFlipStatus (timeout 250ms) + Pass 3 + gcmSetFlip"]
    end

    subgraph GPU["RSX NV47"]
        G1["Scene RT (720p; Tiled/ZCull en A3)"]
        G2["Pass 3 Composite (FP_VARIANT_POST)"]
        G3["Display Buf 0/1/2 (VSync triple buffer)"]
    end

    subgraph SPU["Fase B condicional (SYS_SPU)"]
        S1["SPU0: spu_particles -> XDR staging 128B"]
    end

    L1 --> L3
    L2 --> L3
    L2 -.->|"Solo si 75b7a0 > 1.5 ms"| S1
    S1 -.->|"XDR GCM_LOCATION_CELL"| L3
    L3 -->|"sysCondSignal"| R1
    R1 --> R2 --> R3 --> R4 --> R5
    R3 --> G1
    G1 -->|"samp scene_color"| G2
    R5 --> G2 --> G3
```

### Fase A0 — Baseline y unificación de flags A/B

*   Unificar los flags A/B (`fp_variants`, `native_dxt`, `tile_zcull`, `vp_skin`, reutilizando `vsync` ya presente en `source/telemetry.c:287-289`) dentro de `UsmTelemConfig` (`source/telemetry.h` / `source/telemetry.c`), leídos desde `USM_CFG_PATH_USR` y `USM_CFG_PATH_TMP`. No crear `/dev_hdd0/tmp/usm_dbg.ini`.
*   Medir `USM000081.pkg` en PS3 real en la escena de referencia y volcar baseline en `docs/perf_matrix.md`.

### Fase A1 — Quick wins RSX de bajo riesgo

#### A1.1 Reactivación segura de `FP_VARIANT_S0`, `FP_VARIANT_S1` y `FP_VARIANT_POST`
*   En `exec_cmd_present` (`d3d9_rsx.c:4298`), cambiar a `FP_VARIANT_POST` (76 instr, 3 R-regs, 0 H-regs).
*   En `exec_cmd_draw` (`d3d9_rsx.c:3764-3767`), habilitar selección `S0`/`S1`/`FULL` con dos guardas obligatorias:
    1. **Paridad de features:** forzar `FP_VARIANT_FULL` siempre que `g_cfg_cel_shading != 0 || g_cfg_white_webs != 0`, ya que `usm_fp_s0.fcg` y `usm_fp_s1.fcg` no implementan `i.f_ctrl.y` (cel-shading) ni `i.f_ctrl.z` (white-webs) presentes en `usm_fshader.fcg:208-215`.
    2. **Máscara de interpolación NV47:** en `usm_fp_s0.fcg`/`usm_fp_s1.fcg`/`usm_fp_post.fcg`, `cgc` elimina campos no leídos de `FsIn`. Escribir y cachear la máscara efectiva de salida (`rsxSetVertexProgramAttribOutputMask` / registro `NV4097_SET_VERTEX_ATTRIB_OUTPUT_MASK` o verificación de bitmask exacto en `g_rsx_cache`) en **cada** transición de variante FP; validar en PS3 real que `fp=s0/s1/full` reparte draws sin edificios negros ni parpadeo. Si algún `.fpo` falla en hardware, mantener fallback de lectura dummy mínima con `0` `TEX` extra.

#### A1.2 Texturas DXT1/DXT3/DXT5 nativas en RSX + Morton LUT (no-DXT)
*   Corregir `d3d9_rsx.c:2799-2809` y `2889-2930` (bajo flag `native_dxt`):
    *   **NPOT/RT DXT:** usar `GCM_TEXTURE_FORMAT_LIN` (nombre real de PSL1GHT, `d3d9_rsx.c:2507`), `eff_levels = 1`, `CLAMP_TO_EDGE` (preserva fix `USM000075`), y pitch alineado a 64 B: `ALIGN_UP(bw * blk_bytes, 64u)` (donde `bw = (w + 3) / 4`, `blk_bytes = 8` para DXT1 y `16` para DXT23/45).
    *   **POT DXT:** usar `GCM_TEXTURE_FORMAT_SWZ` con **orden lineal row-major de bloques 4×4** (`pitch = 0` en `gcmTexture`, cadena completa de mips `bw_l * bh_l * blk_bytes`) — **no** aplicar Morton por bloque ni `LIN`, que en NV47 destruye mips o revuelve los bloques.
    *   **Texturas no-DXT POT swizzled:** reemplazar `morton_2d_index` (`d3d9_rsx.c:1760-1780`) por LUT de dilación de bits (`x_dil[x] | (y_dil[y] << 1)`).
    *   **Invalidación de caché de texturas:** añadir `g_tex_cache_dirty` en `usm_rsx_render`, marcado en `exec_cmd_upload_tex` y vaciado con **una sola** llamada `rsxInvalidateTextureCache` justo antes del siguiente `CMD_DRAW` o `CMD_PRESENT`.

#### A1.3 Fences no bloqueantes con backend labels separados
*   No reutilizar `RSX_GEO_LABEL_ID (250u)` para contadores independientes. Definir:
    *   `RSX_GEO_LABEL_ID = 250u` (fences existentes de `geo_ring_alloc` y `rsx_gpu_wait_idle_fence`).
    *   `RSX_RETIRE_LABEL_ID = 251u` (retiro de VB/IB/texturas).
    *   `RSX_SEG_LABEL_ID = 252u` (cierre de segmentos de `geo_ring`).
*   **Retiro no bloqueante:** emitir `rsxSetWriteBackendLabel(g_ctx, RSX_RETIRE_LABEL_ID, ++g_retire_fence_seq)` en `exec_cmd_present` **antes** de `gcmSetFlip` (nunca después, para no bloquearse en VBlank). Cada `RetireEntry` guarda `fence_seq = g_retire_fence_seq + 1`. `rsx_retire_drain(0)` libera solo entradas con `*g_retire_label_ptr >= entry.fence_seq`. Solo bloquea (emitiendo flush y esperando el entry más antiguo) si `g_retire_cnt == MAX_RETIRE_SLOTS (512)`.
*   **Sub-segmentos de `geo_ring` (4 × 8 MiB):** al cerrar un segmento de `8 MiB`, emitir `RSX_SEG_LABEL_ID` con un contador monótono `++g_seg_fence_seq` y guardarlo en `seg_fence[seg_idx]`. Al entrar en un nuevo segmento solo se espera si `*g_seg_label_ptr < seg_fence[next_seg]`, lo que evita deadlock si un solo frame supera `24–32 MiB`.
*   **Re-subida de mip existente (`d3d9_rsx.c:2879`):** retirar el buffer VRAM anterior vía `RetireEntry` y asignar uno nuevo cuando haya margen bajo `RSX_VRAM_HARD_BUDGET`; mantener `rsx_gpu_wait_idle_fence()` solo como fallback en presión crítica de VRAM o en `rsx_evict_lru_textures`.
*   **Preservar `gcmGetFlipStatus()` + triple buffer (`Q2` resuelta):** ampliar `g_disp_buf` de 2 a **3 buffers** (`g_disp_buf[0..2]`, `~+3.75 MiB` VRAM alineados a `64 KiB`, registrados con `gcmSetDisplayBuffer`) operando con `GCM_FLIP_VSYNC` (0 tearing). Mantener el loop de espera previo a Pass 3 (`d3d9_rsx.c:4376-4402`) porque contiene el timeout de 250 ms (`rsx_recover_after_xmb_overlay`) y alimenta la métrica `fw`; **no** mover `gcmSetWaitFlip` antes de Pass 3 sin un mecanismo de timeout CPU equivalente. (Sustituir únicamente `sysGetCurrentTime` por `mftb` dentro del loop.)

### Fase A2 — Hotspots Cell PPU y draw overhead seguro

#### P1. AltiVec/VMX en `CORE_CFLAGS` con alineación explícita
*   Añadir `-maltivec -mabi=altivec` exclusivamente a `CORE_CFLAGS` (`Makefile:112`), sin tocar `RECOMP_CFLAGS` (`Makefile:115`) para evitar rebuild de 195 TUs e inflación de `.text`.
*   **Regla obligatoria en Cell PPU:** `vec_ld`/`vec_st` (`lvx`/`stvx`) truncan silenciosamente `& ~15` sin lanzar fault. Todo loop VMX sobre `convert_vertices_le_to_be_masked`, `ppu_skin_vertices_be`, `native_emit_particles` y mezcla float32 de `dsound_spu.c` debe usar `vec_lvsl`/`vec_perm` o preamble/tail escalar para cualquier puntero o stride (`24/28/36/40 B`) no múltiplo de `16 B`.

#### P2. Prioridades de hilos seguras
*   Mantener `main()` (`ppu_main_wd`) en `SYS_PROCESS_PARAM(1001, 0x40000)` (`source/main.c:42`) — no degradar el watchdog ni el arranque.
*   Subir `usm_rsx_render` a `1000` (solo tras verificar en consola que `usm_dsound_mix` no pierde deadlines de `256` samples / `5.33 ms` en `libaudio`; añadir contador de late-callbacks en `dsound_spu.c` antes de considerar bajar `usm_dsound_mix` a `1002`).
*   Bajar `usm_worker` (`win32_worker`) a `1003`.

#### P3. Fast-path BE selectivo para partículas no comprimidas
*   Solo para emisores con `use_comp == 0` (no toca `synth_particle_tc0`, que lee `pos.w` en LE en `d3d9_rsx.c:5953-5970`):
    *   Crear un pequeño registro `q_buf -> ComVB` (o flag limpiado en cada `Lock`/`Unlock` del VB).
    *   Reordenar `D3DCOLOR` a `[R,G,B,A]` compatible con RSX `GCM_VERTEX_DATA_TYPE_U8` para evitar intercambio R↔B.
    *   En `d3d9_rsx.c`, copiar por `memcpy` directo a `geo_ring` saltando `convert_vertices_le_to_be_masked`. Los draws comprimidos (`use_comp != 0`) siguen usando el path LE existente.

#### P4. Checks atómicos muertos, `win32_thread_checkpoint`, `ldv4` y `USM_PROF`
1.  **`#if USM_ENABLE_PIPE_WORKER` (default `0`):** envolver todos los sites de `g_pipe_wbusy`/`g_fgen` en `source/recomp/native.c` (`f_76dc30`, `f_772250`, `f_772270`, `f_415a30:467`, `f_775170:1506`, `f_59dca0:1519`, `pipe_skip_unbind:1192`, `pipe_fence_d3d:1227`), `source/shims/win32_core.c:755` y `source/shims/d3d9_rsx.c:6366, 8047`.
2.  **`icall_resolve_fast()` (`source/main.c:429-444`):** **no** quitar `__ATOMIC_ACQUIRE` sobre `g_icall_fast_cache` (riesgo real de carrera PPC64 con `handle_table.c:622-624`). Solo considerar caché TLS por hilo si el perfilado demuestra coste relevante.
3.  **`win32_thread_checkpoint()` (`win32_core.c:1765-1796`):** mantener en todos los shims para preservar `SuspendThread`/`TerminateThread` cooperativo (WIN9).
4.  **`USM_NATIVE_PROF` / `USM_ENABLE_UDP_TELEMETRY`:** mantener `USM_PROF=1` durante toda la campaña de optimización (`A0–A3`, `B`) para obtener `m8`/`m10b`/`m10e`; usar `make pkg USM_PROF=0` solo en builds finales de medición/release de 60 FPS (recordar que los callers de `m10_prof_add` en `recomp_*.c` se compilan bajo `RECOMP_CFLAGS`, por lo que `USM_PROF=0` debe propagarse a `COMMON_DEFS` si se quiere desactivar por completo).
5.  **`ldv4` en `native.c:204`:** usar `rc_u64` (`may_alias`) para evitar UB por strict aliasing bajo `CORE_CFLAGS` (`-O2`).

#### P5. Ataque directo al cuello `lg = 30.0 ms` (`7419c0`/`54e1b0`)
*   Antes de pasar a Fase A3 o Fase B, perfilar callees internos de `f_552f50`, `f_547250` (`3.09 ms`) y `f_540380` (`3.55 ms`) sobre la telemetría fresca de `A0`/`A1`.
*   Optimizar `native_535450` (inner loop llamado desde `f_540380`), `f_75b7a0` (`3.67 ms`, AltiVec + P3) y `f_4169e0`/`f_418870`/`f_407b30` (fast-path en `SetRenderState`/caché de estado).
*   Opcional experimental bajo `check-size`: probar `-O2` únicamente en los 3 TUs más calientes identificados en `A0` (`recomp_040.c`, `recomp_041.c`, `recomp_104.c` tras confirmar en `.map`/perfil).

#### A5. Reducción segura de overhead por draw en `d3d9_rsx.c`
*   **Mantener `rsxInvalidateVertexCache` incondicional** por draw (`d3d9_rsx.c:4169-4176`).
*   **Caché de `rsxBindVertexArrayAttrib`:** consumir `g_rsx_cache.last_vb_off/stride/sig` (`4165-4167`) añadiendo `vb_valid`, `cur_mask` y `attr_count`; invalidar siempre que `disable_mask` limpie slots o `d3d9_rsx_overlay_begin`/`rsx_draw_fullscreen_quad` modifiquen `ATTR0..9`.
*   **Invalidación parcial en `exec_cmd_clear` (`d3d9_rsx.c:2639`):** no llamar a `rsx_draw_cache_invalidate()` completo tras clears; invalidar explícitamente solo `scissor_*` si el clear cambió el scissor.
*   **Fusión de `dcbf` / `__sync_synchronize()`:** cuando un draw escribe VB e IB inline en `geo_ring`, emitir `__dcbf` sobre ambos rangos y un único `__sync_synchronize()` antes de `rsxDraw*`.
*   **`memset(dd, 0, sizeof(*dd))` (`d3d9_rsx.c:5547`):** limpiar únicamente campos de control/attrs opcionales usados, asegurando cero bytes no inicializados en `CmdStream`.

*(Nota: las optimizaciones de `offload_skin` y `vc_bytes` se difieren hasta evaluar `usm_vp_skin.vpa` en Fase A3, evitando trabajo desechable.)*

### Fase A3 — Cambios de alto riesgo NV47 (solo tras medir A1+A2)

1.  **Tiling y ZCull (`gcmSetTileInfo` / `gcmBindZcull`, flag `tile_zcull`):**
    *   Alinear cada buffer del pool estático (`g_disp_buf[0..2]`, `g_scene_color_ptr`, `g_scene_depth_ptr`, `g_offscreen_depth_ptr`) con tamaño múltiplo de `64 KiB` (`0x10000`) y pitch válido vía `gcmGetTiledPitchSize()`.
    *   **Nunca** compartir `g_scene_depth_off` ni `g_offscreen_depth_off` con pases que usen un `depthPitch` distinto (separar depth dummy propio para Bloom Pass 1/2 y RTs secundarios).
    *   Región ZCull 0 (`1280x768`, `GCM_ZCULL_Z24S8`, `cullStart = 0`) y región ZCull 1 (`512x512`, `cullStart` calculado tras el tamaño de región 0 para evitar aliasing SRAM).
    *   Desactivar/bypass ZCull en draws cuyo `z_func` no sea `LESS`/`LEQUAL`.
2.  **Hardware skinning (`usm_vp_skin.vpa`, flag `vp_skin`):**
    *   Añadir defines `VP_SKIN_C_*` en `d3d9_rsx.c` (incluyendo `c[118..120]`: `u_skin_cfg`, `u_w_keep`, `u_w_rem`), extender caché VRAM `static_vb_id` para atributos base en BE (`pos`, `blendweight`, `normal`, `blendidx`, `tc*`), validar `GCM_VERTEX_DATA_TYPE_*` para `blendidx` BGRA vs RGBA, e invalidar la caché de constantes VP en cada cambio `g_vp <-> g_vp_skin`.
    *   Fallback automático a `ppu_skin_vertices_be` (AltiVec) para draws con modo 4-luces o `tc2_gen` no soportados en `usm_vp_skin.vpa`.
3.  **Gamma ALU en `usm_fp_post.fcg`:**
    *   Solo después de medir `FP_VARIANT_POST` activo en `A1`: probar aproximación ALU branchless `sqrt`/polinómica frente a `3x POWR` (sin LUT 1D de 8 bits). Mantener `rsxClearSurface` en Pass 3 mientras la safe-area siga en `90 %` (`d3d9_rsx.c:4410-4413`).
4.  **Split de `usm_vshader.vcg` (31 vec4 uniforms):**
    *   Solo si la telemetría o pruebas A/B muestran carga de vértices relevante tras `A1–A3`.

### Fase B — SPU condicional (`spu_particles` únicamente)

*   **Runtime fijado:** `sysSpuInitialize` / `sysSpuThreadGroupCreate` / `sysSpuThreadInitialize` + mailbox (`sysSpuThreadWriteSignal`), compilado con `/usr/local/ps3dev/spu/bin/spu-gcc -O2` y embebido con `bin2s` (sin mezclar `libspumars`/`libspurs`).
*   **Condición de entrada y presupuesto (`Q3` resuelta):** `75b7a0 > 1.5 ms` tras AltiVec + P3, presupuesto total SPU **`<= 1.5 MiB` XDR** (staging doble `2 × 512 KiB` + ELF embebido + overhead `sysSpu*`), sin reducir `RSX_XDR_SHADOW_CAP` y manteniendo `XDR avail >= 5.1 MiB` (`+1.1 MiB` sobre el piso de `4.0 MiB`).
*   **Arquitectura de memoria segura:**
    *   `usm_logic` realiza pre-gather de entradas desalineadas hacia un staging buffer **XDR (`GCM_LOCATION_CELL`, alineado 128 B)**.
    *   `spu_particles` procesa el lote en Local Store (256 KiB) y hace `mfc_put` **únicamente al staging buffer XDR** — **nunca** a `geo_ring` (VRAM).
    *   `pt_alloc_quad_slow()` se mantiene como fallback en PPU.

--------------------------------------------------------------------------------

## Alternatives Considered

### Alternative A: Reactivar el pipeline paralelo de PPU (`g_pipe_enabled = 1`, Mode 3 `usm_exec_worker`)

*   **Pros:** infraestructura ya escrita en `source/recomp/native.c:60-1610`.
*   **Cons:** tercer hilo PPU pesado compitiendo por un único núcleo in-order (2 SMT), cachés L1/L2 y XDR, con overhead de tablas CoW (`g_fork`, `g_wov_mem`, `g_free_late`). Congeló PS3 real en `M6` (`f=1750`).
*   **Razón del rechazo (autor):** antes de añadir contención SMT deben resolverse los cuellos de RSX, `7419c0`/`54e1b0`, AltiVec y, si procede, usar SPUs reales.

### Alternative B: Reducir resolución interna (< 720p) o recortar efectos/entidades

*   **Pros:** menor fill-rate RSX inmediato.
*   **Cons:** degrada paridad visual y oculta `FP_VARIANT_FULL` forzado y DXT por software.
*   **Razón del rechazo (autor):** el plan mantiene `1280x720->1280x720` y la calidad visual íntegra.

### Alternative C: Construir un job system SPU completo (`spu_audio`, `spu_particles`, `spu_skin`) antes de cerrar Fase A

*   **Pros:** paralelismo Cell desde el inicio.
*   **Cons:** alto coste de infraestructura y riesgo XDR; `spu_audio` es YAGNI (`< 0.5 ms PPU`), `spu_skin` duplica `M11_SKCACHE`/`usm_vp_skin.vpa`, y no resuelve `FP_VARIANT_FULL` ni `7419c0`/`54e1b0`.
*   **Razón del rechazo (autor):** solo `spu_particles` queda como candidato condicional tras medir `A1–A3`.

### Alternative D: Recompilar las 195 TUs de `source/recomp/recomp_*.c` con `-O2` o `-Os`

*   **Pros:** reducción teórica de instrucciones en código levantado.
*   **Cons:** `-Os` provoca ICE en GCC 7.2 (`Makefile:113`); `-O2` global dispara rebuild largo y arriesga exceder `.text <= 73,400,320 B`.
*   **Razón del rechazo (autor):** se limita `-O2` a un experimento acotado en 3 TUs calientes bajo `check-size`.

### Alternative E: Eliminar `rsxInvalidateVertexCache` por draw

*   **Pros:** ahorra 2 palabras FIFO por draw (~4 KiB/frame).
*   **Cons:** reintroduce fuga de vértices post-VP (`VERTEX_CACHE_FILE`) en PS3 real (`d3d9_rsx.c:4169-4176`).
*   **Razón del rechazo:** riesgo de regresión visual grave para una ganancia despreciable.

--------------------------------------------------------------------------------

## Non-Functional Requirements

*   **Memoria:** `.text <= 73,400,320 B` (`70 MiB`); `XDR avail >= 4.0 MiB`; `VRAM <= 208 MiB`; `oom = 0`; `ev = 0`.
*   **Estabilidad PS3HEN / XMB:** preservar `d3d9_rsx_notify_xmb_closed()`, timeout `250 ms` de `gcmGetFlipStatus()` y teardown ordenado antes de `sysProcessExit(0)`.
*   **Flags A/B:** `fp_variants`, `native_dxt`, `tile_zcull`, `vp_skin` y `vsync` integrados en `source/telemetry.c` / `source/telemetry.h` (`USM_CFG_PATH_USR` / `USM_CFG_PATH_TMP`).
*   **Rollback:** un commit y un PKG secuencial por paso (`USM000082.pkg`, ...), conservando `USM000081.pkg` como referencia buena.
*   **Térmica:** `CPU/RSX <= 70 °C` tras sesiones sostenidas de 60 FPS en consola real.

--------------------------------------------------------------------------------

## Additional Resources

*   [P5_GAMMA_BUILD.md](../P5_GAMMA_BUILD.md) — evidencia de `g_cfg_gamma = 0.4545f` y fix `rsxSetZMinMaxControl` (`USM000080`).
*   [handoff_dsh_60fps_loop.md](../handoff_dsh_60fps_loop.md) — mediciones `M24–M38` y reglas de build.
*   [CODE_REVIEW_2026-12-25.md](../reviews/CODE_REVIEW_2026-12-25.md) — auditoría de coherencia de caché y VRAM.
*   [HARDWARE_FINDINGS.md](../HARDWARE_FINDINGS.md) — pipelines VS/PS reales y salida Home limpia.

--------------------------------------------------------------------------------

## Future Improvements

*   **Batching/instancing de draws repetidos:** agrupar draws consecutivos con mismo estado RSX si `drw > 500` sigue siendo cuello en `rt_draw`.
*   **Caché TLS para `icall_resolve_fast`:** eliminar `__ATOMIC_ACQUIRE` sin romper la publicación concurrente desde `handle_table.c`.
*   **Logger asíncrono de telemetría (`CORE13`):** desacoplar I/O de disco del mutex global.

--------------------------------------------------------------------------------

## Detailed Implementation Plan

### Target Files to Create/Modify

1.  **`docs/perf_matrix.md`** ([Create]): tabla trazable por PKG con `fps`, `frame_ms` (avg/p95/p99), `ppu_ms`, `lg`, `rt_draw`, `pres`, `fw`, `stalls`, `flip_waits`, `fp=s0/s1/full`, `VRAM (RT/Tex/Geo)`, `XDR avail`, `oom`, `ev`, `dry`, `libaudio_late`, `.text` y temps CPU/RSX.
2.  **`source/telemetry.h`, `source/telemetry.c`** ([Modify]): añadir `fp_variants`, `native_dxt`, `tile_zcull`, `vp_skin` a `UsmTelemConfig` y reutilizar `vsync` (`telemetry.c:287-289`); documentar valores en **`tools/telemetry.cfg.example`** ([Modify]).
3.  **`source/shims/d3d9_rsx.c`** ([Modify]):
    *   **A1:** `FP_VARIANT_POST` en `exec_cmd_present:4298`; selección `S0`/`S1`/`FULL` en `exec_cmd_draw:3764` (forzar `FULL` con `cel_shading`/`white_webs`, tracking de máscara de interpoladores). DXT nativo (`GCM_TEXTURE_FORMAT_LIN` con pitch `ALIGN_UP(bw * blk, 64u)` en NPOT/RT; `GCM_TEXTURE_FORMAT_SWZ` row-major 4×4 en POT), Morton LUT para no-DXT y flag `g_tex_cache_dirty`. Labels separados `250u`/`251u`/`252u`, retiro no bloqueante antes de `gcmSetFlip`, 4 × 8 MiB sub-segmentos de `geo_ring`, **triple buffer `g_disp_buf[0..2]` + `GCM_FLIP_VSYNC`**, y preservación del loop `gcmGetFlipStatus()` (`250 ms` timeout) usando `mftb`.
    *   **A2:** mantener `rsxInvalidateVertexCache` incondicional; caché `rsxBindVertexArrayAttrib` con `vb_valid`/`cur_mask`/`attr_count`; invalidación parcial en `exec_cmd_clear:2639`; `dcbf` fusionado; limpieza acotada en `submit_draw_command:5547`; AltiVec con manejo de alineación 16 B; fast-path BE solo `use_comp == 0` (`P3`); prioridad `usm_rsx_render` a `1000` tras verificar `libaudio`.
    *   **A3 (condicional):** `gcmSetTileInfo`/`gcmBindTile`/`gcmBindZcull` con `gcmGetTiledPitchSize()`, tamaños `64 KiB`-aligned, depth buffers separados para Bloom/RTs, `cullStart` no solapado y bypass no-`LESS`; `VP_SKIN_C_*` y caché VRAM de atributos base para `usm_vp_skin.vpa`.
4.  **`source/shims/d3d9_rsx.h`** ([Modify]): prototipos de getters/setters de los flags A/B, registro `q_buf -> ComVB` para `P3`, y enum de `vp_skin`.
5.  **`source/shaders/usm_fp_s0.fcg`, `source/shaders/usm_fp_s1.fcg`, `source/shaders/usm_fp_post.fcg`** ([Modify]): compatibilidad de máscara de interpoladores con `usm_vshader.vcg` (A1) y aproximación ALU de gamma en `usm_fp_post.fcg` (A3).
6.  **`source/shaders/usm_vp_skin.vpa`** ([Modify, A3]): verificar `c[0..120]` y compatibilidad con `cgcomp -v -a`.
7.  **`source/recomp/native.c`** ([Modify, A2]): `#if USM_ENABLE_PIPE_WORKER` en todos los sites de `g_pipe_wbusy`/`g_fgen`; AltiVec con alineación 16 B en `native_emit_particles:2308` y fast-path BE `use_comp == 0`; `rc_u64` (`may_alias`) en `ldv4:204`; optimizaciones dirigidas sobre `native_535450` / `f_75b7a0` (P5). *(Nota: los decodificadores ADPCM `f_81e430`/`f_81e320` residen aquí, líneas `1963`/`2015`, y permanecen en PPU salvo cambio futuro.)*
8.  **`source/shims/win32_core.c`** ([Modify, A2]): `#if USM_ENABLE_PIPE_WORKER` en línea `755`; bajar `usm_worker` (`win32_worker`) a prioridad `1003`. *(Mantener `win32_thread_checkpoint()`.)*
9.  **`source/shims/dsound_spu.c`** ([Modify, A2]): vectorizar mezcla float32 con `<altivec.h>` (manejo 16 B) y añadir contador `libaudio_late` para vigilar deadlines de `5.33 ms`.
10. **`Makefile`** ([Modify]):
    *   `-maltivec -mabi=altivec` solo en `CORE_CFLAGS` (`Makefile:112`).
    *   `USM_PROF ?= 1` durante desarrollo (propagado a `COMMON_DEFS` cuando sea `0` para desactivar `m10_prof_add` también en `recomp_*.c`).
    *   (A3) Regla separada `$(CGCOMP) -v -a` para `usm_vp_skin.vpa` (sin mezclar con `.vcg` que usa `$(CGCOMP) -v`) + entradas en `SHADER_HDRS` y `SHADER_OBJS`.
    *   (B, condicional) Reglas `spu-gcc -O2` → `bin2s` para `spu_particles.c`.
11. **`source/spu/spu_mgr.h`, `source/spu/spu_mgr.c`, `source/spu/spu_particles.c`** ([Create, solo Fase B condicional]): lifecycle `sysSpu*` y kernel SIMD de partículas escribiendo únicamente al staging buffer XDR (`GCM_LOCATION_CELL`, `128 B`-aligned).

### Verification Plan

*   **Paso 0 (Baseline operativo, no es cambio de archivo):** capturar `usm_boot.log` + `usm_diag.txt` de `USM000081.pkg` en la escena de referencia de PS3 real y poblar la primera fila de `docs/perf_matrix.md`.
*   **Compilación y Hard Gates (Docker `usm-ps3dev:cg`):**
    *   `docker run --rm -v "e:\DSH\USM:/src" -w /src usm-ps3dev:cg make pkg` (con `USM_PROF=1` constante entre `A0..A3` para comparar métricas en igualdad de condiciones).
    *   Verificar `[HardGate] .text size <= 73400320 bytes`, cero warnings nuevos en `CORE_CFLAGS`, `0 H-regs` en `usm_fshader.fpo.asm`, `usm_fp_s0.fpo.asm`, `usm_fp_s1.fpo.asm`, y auditoría manual de cero `IF` en Mode 0.
*   **Hardware real (`192.168.18.103`, PSL1GHT):**
    *   Subir cada `USMNNNNNN.pkg` por FTP, instalar por webMAN (evitar `/refresh.ps3?xmb` sobre VSH en PS3HEN y `curl -C -` por timeouts FTP).
    *   Validar visualmente cielo/suelo sin huecos, `cel_shading`, `white_webs`, `g_cfg_gamma = 0.4545f`, sin parpadeo blanco/lavanda, overlay PS/Home `1 -> 0` y salida limpia al XMB.
    *   Exigir `dry = 0` y `libaudio_late = 0`, `XDR avail >= 4.0 MiB`, `oom = 0`, `ev = 0`, `VRAM <= 208 MiB`, y `CPU/RSX <= 70 °C`.

--------------------------------------------------------------------------------

*Drafted with EGM*
