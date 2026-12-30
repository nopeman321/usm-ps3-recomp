# Plan de Optimización Cell y RSX hacia 60 FPS en PS3 (PSL1GHT)

*   **Author:** nopeman321
*   **Status:** Draft
*   **Date:** 2026-12-28

--------------------------------------------------------------------------------

## Overview

Este documento define el plan técnico por fases para llevar **Ultimate Spider-Man PS3** (`TITLE_ID=USM000001`, recompilación estática x86→PPC64 con PSL1GHT) desde su rendimiento actual en PS3 real (**16–20 FPS / 49–62 ms** en gameplay poblado a 720p) hasta **60.0 FPS bloqueados (≤ 16.67 ms/frame)** respetando los límites físicos de Cell BE (1 núcleo PPU in-order con 2 hilos SMT, 6 SPUs útiles, 256 MB XDR Big-Endian) y RSX (NV47, 256 MB GDDR3).

El plan adopta una arquitectura **en dos fases con compuerta de medición en hardware real**:

*   **Fase A (RSX + PPU AltiVec/VMX):** elimina cuellos de botella de fill-rate, ancho de banda de texturas, sincronización CPU↔GPU, overhead por draw, barreras atómicas innecesarias y vectoriza rutas calientes en PPU con AltiVec/VMX.
*   **Fase B (Offload selectivo a SPUs):** se ejecuta **solo** sobre los módulos que sigan superando su presupuesto dentro de `16.67 ms` tras medir Fase A en PS3 real.

## The Problem

En hardware real (`M34` / `M38`, `1280x720->1280x720`, `drw ≈ 490–603`, `tri ≈ 78k–96k`), cada frame consume entre **49 ms y 62 ms**, unas **3.0×–3.7×** por encima del presupuesto de 60 FPS (`16.67 ms`). Los logs de hardware y la inspección directa del código (`HEAD 81fdce3`, `USM000081.pkg`) muestran cuellos simultáneos en ambos procesadores:

1. **RSX subutilizado y bloqueado por diseño:**
   * Los 3 fragment shaders ligeros (`FP_VARIANT_S0`, `FP_VARIANT_S1`, `FP_VARIANT_POST`) están cargados en VRAM pero desactivados: el 100 % de los draws y el post-proceso usan `FP_VARIANT_FULL` (211 instr, 11 R-regs, 4 `TEX`) (`source/shims/d3d9_rsx.c:3764-3767, 4298`).
   * Ninguna superficie de color o depth usa memoria *tiled* ni ZCull (`GCM_SURFACE_TYPE_LINEAR` en `d3d9_rsx.c:2176, 2221, 2248, 4336`).
   * Las texturas `DXT1`/`DXT3`/`DXT5` se decodifican por software en PPU a `A1R5G5B5`/`A8R8G8B8` (`d3d9_rsx.c:2823-2833, 2890-2928`), multiplicando ×4 la VRAM y el ancho de banda de lectura RSX, seguidas de `morton_2d_index` bit-a-bit por píxel (`d3d9_rsx.c:1760-1780`).
   * Existen drenajes completos de GPU (`rsx_gpu_wait_idle_fence()`) en cada frame (`rsx_retire_drain(0)` antes de `gcmSetFlip`, `d3d9_rsx.c:1971-1998, 4418`), al sobrescribir un mip existente (`d3d9_rsx.c:2879`), al evictar texturas LRU (`d3d9_rsx.c:2020`) y al hacer wrap de `geo_ring` (`d3d9_rsx.c:2408-2422`).
   * `exec_cmd_present` hace polling `while (gcmGetFlipStatus() != 0) usleep(200)` antes del composite y coloca `gcmSetWaitFlip()` al final en lugar de antes del Pass 3 (`d3d9_rsx.c:4363-4429`).
   * Se llama a `rsxInvalidateVertexCache(g_ctx)` antes de cada draw (`d3d9_rsx.c:4177, 4189, 4201`), `rsxBindVertexArrayAttrib` se re-emite siempre aunque `g_rsx_cache.last_vb_off/stride/sig` se escriban sin leerse (`d3d9_rsx.c:4157-4167`), `rsx_draw_cache_invalidate()` resetea toda la caché en cada `clear` (`d3d9_rsx.c:2638`), y los vértices/índices sufren doble o triple copia con `__sync_synchronize()` entre VB e IB.
   * `source/shaders/usm_vp_skin.vpa` está huérfano; el skinning corre escalar en PPU (`ppu_skin_vertices_be`, `d3d9_rsx.c:3223`) re-convirtiendo atributos estáticos UV/color en cada draw y copiando `1536 B` de constantes VS por draw.
   * `source/shaders/usm_vshader.vcg` es monolítico (30 vec4 uniforms, 8 `TEXCOORD`s) y evalúa todos los modos de iluminación y texgen para cada vértice, incluidos 2D/UI/post.
2. **Cell PPU sobrecargado con 6 SPUs inactivos:**
   * Los 6 SPUs útiles de la PS3 no se usan en ninguna parte del repositorio. Incluso `source/shims/dsound_spu.c` es un mezclador escalar solo en PPU con prioridad `1000` (superior a `usm_logic` y `usm_rsx_render`, ambos `1001`).
   * `COMMON_MACH` (`Makefile:105-106`) no habilita `-maltivec -mabi=altivec`, dejando matemáticas vectoriales, partículas, skinning, conversión de vértices y audio en escalar.
   * Las partículas sufren doble byte-swap (`native_emit_particles` en `source/recomp/native.c:2295` escribe LE en RAM invitada y `d3d9_rsx.c` reconvierte a BE).
   * Persisten barreras atómicas `ACQUIRE` en rutas calientes: `g_fgen` y `g_pipe_wbusy` en `native.c` incluso con `g_pipe_enabled = 0`, 3 `ACQUIRE` en `icall_resolve_fast()` (`source/main.c:419-436`), 2 en `win32_thread_checkpoint()` (`source/shims/win32_core.c:1767-1797`), `USM_NATIVE_PROF=1` (`native.c:30`) y `-DUSM_ENABLE_UDP_TELEMETRY` (`Makefile:112`).
3. **Ausencia de baseline limpio post-`334afe1`:**
   * La corrección de huecos en cielo/suelo (`rsxSetZMinMaxControl` + `Z clamp` en `USM000080`/`USM000081`) aún no tiene telemetría separada (`ppu_ms`, `rt_draw`, `fw`, `lg`, `m10b`, `m10e`) en PS3 real con selección normal de shaders.

## Goals

*   **G1 — Rendimiento en hardware real:** alcanzar **≥ 60.0 FPS sostenidos (≤ 16.67 ms/frame p95)** en gameplay poblado a `1280x720->1280x720` en PS3 real (`drw >= 500`, `tri >= 75k`).
*   **G2 — Presupuesto de hardware y estabilidad:**
    * `.text <= 73,400,320 B` (70 MiB; línea base `~63.38 MB`).
    * `XDR avail >= 4.0 MB` durante gameplay sostenido (línea base `~6.6–6.9 MB`).
    * `oom = 0`, `tex_evict = 0`, `VRAM <= 208 MiB` (línea base `~93–102.6 MB`).
*   **G3 — Paridad visual e integridad de render:**
    * Mantener `g_cfg_gamma = 0.4545f`, `rsxSetZMinMaxControl(GCM_FALSE, GCM_TRUE, GCM_FALSE)` y `DepthBounds=FALSE` sin reintroducir huecos en cielo/suelo ni parpadeo geométrico.
    * FP40 Mode 0 con **0 registros H** (enforced por `Makefile`) y camino sin ramas en Mode 0 (auditado manualmente).
    * Recuperación de imagen tras overlay PS/Home y salida limpia al XMB sin colgar el VSH.
*   **G4 — Trazabilidad por medición:** cada lote de cambios se acepta o revierte con telemetría de PS3 real comparada contra el baseline `USM000081` y contra el presupuesto por subsistema.

## Non-Goals

*   No se apunta a 1080p nativo ni a MSAA (se mantiene `1280x720->1280x720`, `msaa = 0`).
*   No se recorta contenido del juego ni calidad visual (no eliminar partículas, entidades, sombras o niebla para ganar FPS).
*   No se modifica `source/recomp/recomp.h` salvo aprobación explícita (dispara rebuild completo de 195 TUs y riesgo de `.text`).
*   No se usa RPCS3 como criterio de aceptación de rendimiento ni para validar coherencia física de RSX/XDR.
*   No se implementa infraestructura SPU antes de cerrar y medir la compuerta de Fase A en PS3 real.

## Open Questions

*   **Q1 (Baseline `USM000081` en PS3 real):** ¿Cuáles son los valores exactos de `fps`, `ppu_ms`, `rt_draw`, `fw`, `lg`, `stalls`, `flip_waits`, `m10b` y `m10e` de `USM000081.pkg` en gameplay poblado?
*   **Q2 (Toolchain SPU en Docker — RESUELTO):** Verificado en `usm-ps3dev:cg`: `/usr/local/ps3dev/spu/bin/spu-gcc`, `libsputhread.a`, `libspudma.a`, `libspumars.a`, `libspumarstask.a`, `libspuatomic.a`, `libsimdmath.a`, `libspurs.a` y `/usr/local/ps3dev/ppu/include/sys/spu.h` **ya están instalados**. No se requiere reconstruir el Dockerfile.
*   **Q3 (Política de VSync a 60 FPS):** ¿Se exige `GCM_FLIP_VSYNC` estricto sin tearing (donde un spike > `16.67 ms` cae a 30 FPS) o se acepta `USM_VSYNC_ADAPTIVE` / `GCM_FLIP_HSYNC`?
*   **Q4 (Presupuesto XDR para Fase B):** ¿Cuántos MiB de los `~6.6–6.9 MB` libres actuales de `XDR` se reservan para buffers DMA/Local Store de SPU sin bajar de `>= 4.0 MB`? (Pasar DXT a hardware libera VRAM, no XDR; liberar `RSX_XDR_SHADOW_CAP` o compactar `CMD_STREAM_CAP` libera XDR si hace falta).
*   **Q5 (Máscaras de interpolación VP/FP en NV47):** Validar en hardware real si referencias dummy en `usm_fp_s0/s1/post` o `rsxSetVertexProgramAttribOutputMask` / `NV4097_SET_VERTEX_ATTRIB_OUTPUT_MASK` evitan cualquier desincronización de interpoladores entre `usm_vshader` y las 3 variantes ligeras.

## Critical User Journeys (CUJs)

### CUJ 1: Gameplay poblado sostenido a 60 FPS en PS3 real

*   **Given:** PS3 física (720p), sin `telemetry.cfg` con overrides de diagnóstico, `USM<N>.pkg` instalado desde build limpio de Docker.
*   **When:** El usuario inicia el juego, entra a gameplay poblado de ciudad/combate (`drw >= 500`, `tri >= 75k`) y juega durante al menos 60 segundos con movimiento de cámara, balanceo y partículas activas.
*   **Then:** El contador de frame en telemetría mantiene **≥ 60.0 FPS** (`frame_ms <= 16.67 ms` en p95), sin huecos en cielo/suelo, sin triángulos negros/lavanda parpadeantes, con `XDR avail >= 4.0 MB`, `oom = 0`, `ev = 0` y `VRAM <= 208 MiB`.

### CUJ 2: Transición de menú, overlay PS/Home y salida limpia

*   **Given:** Juego ejecutándose en gameplay poblado en PS3 real.
*   **When:** El usuario abre el overlay de PS/Home, lo cierra y vuelve al juego, y posteriormente selecciona salir al XMB.
*   **Then:** La imagen se recupera correctamente al cerrar el overlay y la salida al XMB concluye con teardown limpio de audio, pad y RSX sin colgar el VSH.

### CUJ 3: Compuerta de decisión Fase A → Fase B

*   **Given:** Fase A integrada, compilada y medida en PS3 real con telemetría completa (`rt_draw`, `fw`, `lg`, `m10b`, `m10e`).
*   **When:** Se evalúa el perfil contra el presupuesto de `16.67 ms/frame`.
*   **Then:** Si `usm_logic` o `usm_rsx_render` exceden su presupuesto pese a haber eliminado el cuello RSX, se habilita Fase B únicamente para el subsistema dominante (skinning, partículas o audio/ADPCM) y se valida su ganancia real antes y después en consola.

--------------------------------------------------------------------------------

## Technical Plan (Architecture)

### Presupuesto objetivo de frame (16.67 ms @ 60 FPS)

Cell y RSX corren en pipeline de 1 frame de desfase: el objetivo es que **ninguna etapa supere 16.67 ms** (objetivo seguro: **≤ 13.5 ms** por etapa para absorber picos sin caer a 30 FPS bajo VSync).

```text
Frame N (usm_logic, PPU SMT0, prio 1001)      [≤ 13.5 ms]
  ├─ Simulación / IA / Física (recomp + native)   ~7.5 ms
  ├─ Partículas (native_emit_particles)           ~1.5 ms  [→ SPU en Fase B si > 2 ms]
  ├─ Hot D3D9 state/draw capture (g_queues[N%2])  ~3.5 ms
  └─ Buffer flush / handoff async                  ~1.0 ms

Frame N-1 (usm_rsx_render, PPU SMT1, prio 1000) [≤ 12.0 ms]
  ├─ Consume CmdStream g_queues[(N-1)%2]          ~2.0 ms
  ├─ Skinning / VB upload (VP40 o SPU en Fase B)  ~2.5 ms  [→ 0.5 ms con VP40/SPU]
  ├─ Draw submission + RSX state cache            ~4.5 ms
  ├─ Texture DXT passthrough + cache flush        ~1.0 ms
  └─ Composite (FP_VARIANT_POST) + gcmSetFlip     ~1.0 ms

Frame N-1 (RSX NV47, GPU)                       [≤ 13.5 ms]
  ├─ Geometry + VP40 (split VPs / skin VP)        ~3.0 ms
  ├─ Raster + ZCull/Tile + FP_S0/S1/FULL          ~8.5 ms
  ├─ Post/Gamma (FP_VARIANT_POST)                 ~1.0 ms
  └─ Flip wait (solapado con render 3D de N)      ~0.5 ms

Audio (dsound_spu, prio 1002 en PPU o SPU)      [< 0.5 ms PPU]
```

### Arquitectura de pipeline y sincronización sin drains

```mermaid
flowchart LR
    subgraph PPU_L["PPU SMT0: usm_logic (prio 1001)"]
        L1["Simulación + Native"]
        L2["Hot D3D9 -> CmdStream[N%2]"]
    end

    subgraph PPU_R["PPU SMT1: usm_rsx_render (prio 1000)"]
        R1["Drain CmdStream[(N-1)%2]"]
        R2["Ring alloc (4x8MiB sub-fences)"]
        R3["RSX state cache + FP S0/S1/POST/FULL"]
        R4["Non-blocking retire check (label >= seq)"]
        R5["gcmSetWaitFlip (JUSTO antes Pass 3)"]
        R6["Pass 3 + gcmSetFlip + rsxSetWriteBackendLabel"]
    end

    subgraph GPU["RSX NV47"]
        G1["Scene RT Tiled + ZCull (720p)"]
        G2["Pass 3 Composite -> DispBuf[idx]"]
        G3["VSync/Adaptive Flip"]
    end

    subgraph SPU["Fase B (condicional): SPUs libres (0..5)"]
        S1["SPU0: Audio mixer + ADPCM"]
        S2["SPU1-2: Particle emitter (BE directo)"]
        S3["SPU3-4: Vertex convert / skin fallback"]
    end

    L2 -->|"sysCondSignal (sin lock largo)"| R1
    R1 --> R2 --> R3 --> R4 --> R5 --> R6
    R3 --> G1
    R6 --> G2 --> G3
    L1 -.->|"Fase B si PPU > 13.5 ms"| SPU
```

### Fase A — RSX (NV47 / PSL1GHT)

#### A1. Reactivación segura de variantes FP (`S0`, `S1`, `POST`, `FULL`)
*   **Problema actual:** `d3d9_rsx.c:3764-3767` y `4298` fuerzan `FP_VARIANT_FULL` (211 instr, 11 R-regs, 4 `TEX`) para evitar desincronización de máscara de interpolación VP/FP en NV47.
*   **Diseño:**
    1. En `exec_cmd_present` (`d3d9_rsx.c:4298`), cambiar a `FP_VARIANT_POST` (76 instr, 3 R-regs, 0 H-regs).
    2. En `exec_cmd_draw`, reactivar la selección `FP_VARIANT_S0` (16 instr, 3 R-regs, 1 `TEX`) / `FP_VARIANT_S1` (70 instr, 8 R-regs, 2 `TEX`) / `FP_VARIANT_FULL` (211 instr, 11 R-regs, 4 `TEX`).
    3. **Corrección de máscara de interpolación:** verificar en hardware la máscara efectiva entre `usm_vshader` y cada FP variante. Opción preferida A: emitir explícitamente `GCM_ATTRIB_OUTPUT_MASK_*` matching (verificado en `/usr/local/ps3dev/ppu/include/rsx/gcm_sys.h:495-516`) o VPs emparejados con solo los `TEXCOORD` necesarios (lo que además ahorra interpolación en RSX). Opción de fallback seguro: mantener el enlace mínimo en el header FP40 sin añadir `TEX` ni ALU extra.
    4. **Compuerta:** validar en PS3 real que `fp=s0/s1/full` no sea `0/0/N`, sin edificios negros ni triángulos parpadeantes, y que `Makefile` mantenga `0 H-regs` en `usm_fshader`, `usm_fp_s0` y `usm_fp_s1`.

#### A2. Texturas DXT1/DXT3/DXT5 nativas en hardware RSX + Morton LUT
*   **Problema actual:** `d3d9_rsx.c:2823-2833, 2890-2928` decodifica `DXT1` a `A1R5G5B5` y `DXT2..5` a `A8R8G8B8` por software en PPU (4× VRAM y 4× ancho de banda RSX) y swizzle con bucle `morton_2d_index`.
*   **Diseño:**
    1. En `exec_cmd_upload_tex`, subir texturas DXT comprimidas directamente usando las constantes verificadas en `gcm_sys.h:262-266`: `GCM_TEXTURE_FORMAT_DXT1`, `GCM_TEXTURE_FORMAT_DXT23`, `GCM_TEXTURE_FORMAT_DXT45`.
    2. **POT:** formato comprimido swizzled de bloques 4×4 (RSX lee bloques DXT en layout lineal/swizzled según `GCM_TEXTURE_FORMAT_LN` — en NV47, DXT usa bloques 4×4 con `GCM_TEXTURE_FORMAT_LN` para evitar errores de direccionamiento NPOT/pitch, o Morton por bloque si POT y validado en hardware real; **arrancar con `GCM_TEXTURE_FORMAT_LN` + pitch `bw * 8` (DXT1) / `bw * 16` (DXT3/5) para seguridad de HW y medir**).
    3. **NPOT:** lineal con pitch `ceil(w/4) * (DXT1 ? 8 : 16)` y `eff_levels = 1`, preservando el fix de `USM000075` (`CLAMP_TO_EDGE` en lineales NPOT/RT).
    4. Para texturas no-DXT (`A8R8G8B8`, `A1R5G5B5`, etc.) que requieran swizzle POT, reemplazar `morton_2d_index` por tabla LUT de dilación de bits (`x_dilated[x] | (y_dilated[y] << 1)`).
    5. Diferir `rsxInvalidateTextureCache` para emitirlo **una sola vez** por lote de uploads antes del siguiente draw, en lugar de por cada mip individual.
    6. **Impacto esperado:** reducción de VRAM de texturas de `~53.3 MB` a `~15–20 MB`, menor consumo de caché L1/L2 de texturas del RSX y eliminación del coste de decodificación DXT en `usm_rsx_render`.

#### A3. Tiling y ZCull en superficies de escena y profundidad (`gcmSetTileInfo` / `gcmBindZcull`)
*   **Problema actual:** todas las superficies usan `GCM_SURFACE_TYPE_LINEAR` sin compresión Z ni ZCull.
*   **Diseño:**
    1. Alinear el pool de render targets estáticos (`g_scene_color_ptr`, `g_scene_depth_ptr`, `g_offscreen_depth_ptr`, `g_disp_buf[0..1]`) a `64 KiB` (`0x10000`) en `rsx_hw_init` y padding de altura de ZCull a múltiplo de `GCM_ZCULL_ALIGN_HEIGHT = 64` (para `720`, altura lógica `720`, superficie física ZCull `768`, anchura `1280` ya es múltiplo de `GCM_ZCULL_ALIGN_WIDTH = 64`).
    2. Configurar `gcmSetTileInfo` + `gcmBindTile` (`gcm_sys.h:1321-1322`):
       * Tile 0/1 (`g_disp_buf[0..1]`): `GCM_COMPMODE_DISABLED` (o `C32_2X1` solo si validado).
       * Tile 2 (`g_scene_color_ptr`): `GCM_COMPMODE_C32_2X1` / `DISABLED` según estabilidad en PS3 real.
       * Tile 3 (`g_scene_depth_ptr`, `1280x768`, `Z24S8`): `GCM_COMPMODE_Z32_SEPSTENCIL` + `gcmBindZcull(0, offset, 1280, 768, 0, GCM_ZCULL_Z24S8, GCM_SURFACE_CENTER_1, GCM_ZCULL_LESS, GCM_ZCULL_LONES, ...)` (verificando `offset % 4096 == 0`).
       * Tile 4 (`g_offscreen_depth_ptr`, `512x512`, `Z24S8`): `gcmBindZcull(1, ...)`.
    3. Mantener `rsxSetZMinMaxControl(g_ctx, GCM_FALSE, GCM_TRUE, GCM_FALSE)` y `DepthBounds=FALSE` (regresión de `USM000080` resuelta).
    4. **Riesgo y mitigación:** el pitch de tile y `bank`/`base` de compresión en NV47 son estrictos; añadir flag de config `rsx_enable_tile_zcull` (default `1` tras validación en hardware) para poder comparar A/B con `0` sin recompilar.

#### A4. Eliminación de drains completos de GPU y reubicación de `gcmSetWaitFlip`
*   **Problema actual:** `rsx_retire_drain(0)` bloquea el PPU render con `rsx_gpu_wait_idle_fence()`; `exec_cmd_present` hace polling `usleep(200)` antes de Pass 3; `gcmSetWaitFlip` está *después* de `gcmSetFlip`; `geo_ring_alloc` drena toda la GPU al hacer wrap.
*   **Diseño:**
    1. **Fence por frame monotonic (`g_frame_fence_seq`):** al final de cada `exec_cmd_present` (después de `gcmSetFlip`), emitir `rsxSetWriteBackendLabel(g_ctx, RSX_GEO_LABEL_ID, ++g_frame_fence_seq)` + `rsxFlushBuffer`.
    2. **Retiro no bloqueante (`rsx_retire_drain`):** cada `RetireEntry` guarda `fence_seq = g_frame_fence_seq + 1` (el frame en curso que aún podría leerla). `rsx_retire_drain` solo libera entradas con `*g_geo_label_ptr >= entry.fence_seq` — **cero** llamadas a `rsx_gpu_wait_idle_fence()`. Solo se bloquea si la cola de retiros está completamente llena.
    3. **Sub-segmentación de `geo_ring` (4 × 8 MiB):** cada segmento de `8 MiB` registra su `seg_fence_seq` al cerrarse. Al avanzar al siguiente segmento, solo se espera si `*g_geo_label_ptr < seg_fence_seq` del segmento destino — nunca se drena el trabajo recién enviado.
    4. **Re-subida dinámica de texturas sin drain:** si se sobrescribe un nivel ya subido (`t->level_mask & (1 << level)`), asignar un buffer nuevo en un ring/pool o retirar el anterior vía `RetireEntry` en vez de llamar a `rsx_gpu_wait_idle_fence()`. (Mantener el fence bloqueante únicamente si el pool VRAM está en límite crítico).
    5. **Reubicación de `gcmSetWaitFlip`:** mover `gcmSetWaitFlip(g_ctx)` **inmediatamente antes de Pass 3 composite** (que escribe en `g_disp_buf[g_cur_disp_idx]`). Así el render 3D del frame `N` en `g_scene_color_ptr` se solapa en GPU con la espera del flip del frame `N-1`. Eliminar el `while (gcmGetFlipStatus() != 0) { usleep(200); sysGetCurrentTime(...); }` cuando la cola ya serializa vía `gcmSetWaitFlip` (o mantener un timeout de seguridad no frecuente usando `mftb` en lugar de syscall `sysGetCurrentTime`).
    6. **VSync adaptable (si Q3 lo aprueba):** implementar `USM_VSYNC_ADAPTIVE` real (o mantener `GCM_FLIP_VSYNC` con el solapamiento anterior y `triple-buffer` de `g_disp_buf[3]` si sobra VRAM — solo `+3.52 MiB`, dentro de los `208 MiB` disponibles).

#### A5. Reducción de overhead por draw en `usm_logic` y `usm_rsx_render`
1. **`rsxInvalidateVertexCache` condicional:** eliminar la llamada incondicional por draw (`d3d9_rsx.c:4177, 4189, 4201`). Llamarla solo cuando `g_geo_ring_wrapped_since_inval` o `vb_dirty`/`ib_dirty` estén activos (flags ya existentes en `1337, 4010`).
2. **Caché de `RsxVertexLayout` y bind de atributos:** cachear `RsxVertexLayout` dentro de `ComVertDecl` y en una pequeña tabla hash por `FVF`. Leer `g_rsx_cache.last_vb_off`, `last_vb_stride`, `last_vb_sig` antes de emitir `rsxBindVertexArrayAttrib`.
3. **No invalidar `g_rsx_cache` en `exec_cmd_clear` (`d3d9_rsx.c:2638`):** el estado RSX (programas, uniforms, samplers, blends) persiste a través de clears; invalidar solo la parte realmente modificada en cambios de RT (`rsx_bind_scene_surface`/`rsx_bind_tex_surface`).
4. **Fusión de barreras `dcbf` / `__sync_synchronize()`:** cuando un draw escribe VB e IB inline en `geo_ring`, ejecutar `dcbf` sobre ambos rangos y emitir **un único** `__sync_synchronize()` antes de `rsxDraw*`.
5. **Pre-conversión de atributos estáticos en `offload_skin`:** para VBs estáticos skinned, cachear en VRAM/XDR la parte no-skinned (UVs, colores) en BE al subir el VB en vez de ejecutar `convert_vertices_le_to_be_masked` en cada draw.
6. **Eliminar `memset(dd, 0, sizeof(*dd))` completo (`5499`):** limpiar únicamente los campos escalares de control usados en el draw y evitar copiar los `1536 B` de `vc_bytes` cuando el rango de constantes VS no cambió respecto al draw anterior.

#### A6. Split de Vertex Shader (`usm_vshader.vcg`) y Skinning en Hardware (`VP40`)
1. **Especialización de `usm_vshader.vcg`:** dividir el VS monolítico (30 uniforms vec4, 8 `TEXCOORD`s) en variantes compiladas:
   * `vp_ui2d`: posición clip/screen + UV0 + color0 (sin normales, sin luces, sin texgen).
   * `vp_rigid_lit`: geometría rígida del mundo (1 o 4 luces según pipeline real).
   * `vp_full`: fallback con todos los modos.
2. **Reactivar `usm_vp_skin.vpa` (hardware skinning en VP40):** integrar `usm_vp_skin.vpa` al `Makefile` (`cgcomp -v -a`), mapear paleta de huesos en `c[0..95]` (sin exceder 468 constantes de VP40), validar orden de índices/pesos BE y `ARL A0.x` en PS3 real. Si funciona sin artefactos, elimina `ppu_skin_vertices_be`, `g_rt_skin_scratch`, las copias `vc_bytes` hacia `usm_rsx_render` y la saturación de `geo_ring` por vértices skinned.
3. **Fallback limpio:** conservar `ppu_skin_vertices_be` vectorizado con AltiVec (o SPU en Fase B) para cualquier VB con layout no cubierto por `usm_vp_skin.vpa`.

#### A7. Post-proceso Pass 3 sin overhead
*   Usar `FP_VARIANT_POST` (76 instr, 3 R-regs vs 211 instr, 11 R-regs).
*   Reemplazar los 3 `POWR` por píxel para `g_cfg_gamma = 0.4545f` por aproximación polinómica/sqrt equivalente (`pow(x, 0.4545) ≈ sqrt(x)` con ajuste de 2 instrucciones MAD o LUT 1D de 256×1 en textura `R8`/`A8R8G8B8`, que elimina por completo las 3 unidades SFU `POWR` en `1280x720 = 921,600 px`). Validar visualmente contra `P5_GAMMA`.
*   Si `g_cfg_overscan == 100%` (sin bordes negros), omitir el `rsxClearSurface` previo del display buffer en Pass 3 (`d3d9_rsx.c:4392`).

### Fase A — Cell PPU (AltiVec/VMX, Endian, Hilos y Hot Paths)

#### P1. Habilitar AltiVec/VMX en `CORE_CFLAGS` (y selectivo)
*   Añadir `-maltivec -mabi=altivec` a `CORE_CFLAGS` (sin tocar `RECOMP_CFLAGS` para no disparar un rebuild innecesario ni inflar `.text` de 195 TUs con ABI save/restore de registros VMX).
*   Vectorizar con intrínsecas `<altivec.h>`:
    *   `convert_vertices_le_to_be_masked` (`vec_perm` para byte-swap de 4 `float`/words por instrucción).
    *   `ppu_skin_vertices_be` (fallback cuando VP40 no aplica: `vec_madd` de 4 huesos en paralelo).
    *   `native_emit_particles` (cálculos `lerp`/`sin`/color/UV en 4 lanes simultáneos).
    *   Mezcla PCM float32 en `dsound_spu.c` (mientras siga en PPU).
*   **Guardia de `.text`:** comprobar `check-size` (`<= 73,400,320 B`) tras activar VMX.

#### P2. Reordenar prioridades de hilos PPU y eliminar polling innecesario
*   Actualmente: `dsound_mix = 1000`, `usm_logic = 1001`, `usm_rsx_render = 1001`, `ppu_main_wd = 1001`, `win32_worker = 1002`.
*   Nuevo esquema (menor número = mayor prioridad en PSL1GHT):
    *   `usm_rsx_render`: **1000** (nunca debe bloquearse esperando `usm_logic` o audio antes de hacer `rsxFlushBuffer`/`gcmSetFlip`).
    *   `usm_logic`: **1001** (SMT principal de juego).
    *   `usm_dsound_mix`: **1002** (su buffer `libaudio` tolera jitter de pocos ms; no debe interrumpir al thread de render en mitad de un flush RSX).
    *   `ppu_main_wd` / `win32_worker`: **1003** (`usleep(25000)` watchdog no necesita prioridad de gameplay).
*   Confirmar en hardware real `audio dry = 0` tras bajar `usm_dsound_mix` a `1002`.

#### P3. Eliminar doble byte-swap en partículas (`native_emit_particles`)
*   Actualmente: `native_emit_particles` (`native.c:2295`) empaqueta quads en LE dentro de RAM invitada y `d3d9_rsx.c` vuelve a leerlos y swappearlos a BE hacia `geo_ring`.
*   Diseño: añadir un buffer fast-path de partículas emitidas directamente en **BE** (o flag por VB dinámico `is_already_be`) que `d3d9_rsx.c` copie por `memcpy` vectorizado directo a `geo_ring` sin ejecutar `convert_vertices_le_to_be_masked`. Mantener el path LE solo si un draw invitado lee ese VB en CPU.

#### P4. Quitar checks atómicos muertos, `icall` barriers y telemetría pesada
1. **Guarda de compilación/rama para `g_pipe_enabled == 0`:** envolver los checks atómicos `g_fgen` y `g_pipe_wbusy` en `read_mat`, `ldw`, `f_76dc30`, `f_772250`, `f_772270` (`native.c`) bajo `#if USM_ENABLE_PIPE_WORKER` (default `0` hasta que alguien reactive Mode 3). Elimina ~decenas de miles de `lwarx`/`isync`/acquire por frame.
2. **`icall_resolve_fast()` (`source/main.c:419-436`):** en la mayoría de frames, la tabla de overrides no muta tras el arranque. Sustituir los 3 `__atomic_load_n(..., __ATOMIC_ACQUIRE)` por una caché local con epoch/relaxed load o fast-path sin barrera de memoria cuando `g_icall_override_frozen == 1`.
3. **`win32_thread_checkpoint()` (`source/shims/win32_core.c:1767-1797`):** no ejecutar en shims de alta frecuencia sin bloqueo; limitarlo a llamadas bloqueantes (`Wait*`, `Sleep*`, `Present`, `CreateFile`).
4. **`USM_NATIVE_PROF` y `USM_ENABLE_UDP_TELEMETRY`:** separar build de **perfilado** (`make pkg USM_PROF=1`) del build de **rendimiento** (`USM_PROF=0`, eliminando `mftb` y hash-table `m10_prof_add` por llamada en `native.c`). Mantener solo heartbeat ligero en el build final de 60 FPS.
5. **Endianness en `native.c`:** reemplazar `ldv4` (`4 × LDF32`) por carga alineada `2 × uint64_t` + byte-swap en registro cuando `(p & 7u) == 0u`, simétrico a `stv4`.
6. **`RECOMP_OPT=-O2` selectivo (experimental):** probar `-O2` únicamente en los 3–5 TUs recompilados con mayor tiempo de CPU (`recomp_040.c`, `recomp_041.c`, `recomp_104.c`, etc. que contienen `540380`, `547250`, `552f50`, `75b7a0`), vigilando `.text <= 73,400,320 B` y ausencia de ICE en GCC 7.2.

### Fase B — Offload selectivo a SPUs (condicional a la compuerta post-Fase A)

Toolchain ya confirmado disponible en Docker (`usm-ps3dev:cg`): `spu-gcc`, `libsputhread.a`, `libspudma.a`, `libspumars.a`, `libspurs.a`, `sys/spu.h`.

Se activa **únicamente** para los subsistemas que sigan impidiendo cumplir `<= 13.5 ms` en PPU o RSX-prep tras medir Fase A en PS3 real:

1. **SPU Target 1 — Audio mixer + IMA ADPCM (`source/shims/dsound_spu.c`, `f_81e430`/`f_81e320`):**
   * *Candidato más limpio de bajo riesgo*: memoria aislada, bloques periódicos de 256 samples (~5.3 ms), sin contención con el grafo de escena. Libera ~100 % del hilo `usm_dsound_mix` en PPU.
2. **SPU Target 2 — Emisión de partículas (`native_emit_particles`):**
   * Lotes contiguos por emisor (`em + count`). El SPU lee estado del emisor por DMA `mfc_get`, genera vértices **en BE directamente** en Local Store (256 KB), y escribe el lote por DMA `mfc_put` hacia el segmento de `geo_ring` reservado. Solo se activa si `75b7a0` sigue > `1.5 ms` tras AltiVec + BE directo.
3. **SPU Target 3 — Skinning + conversión de vértices (`ppu_skin_vertices_be`):**
   * Solo necesario si `usm_vp_skin.vpa` (VP40) presenta incompatibilidades o limitaciones de paleta de huesos en PS3 real. Distribuye draws skinned en lotes entre 2–4 SPUs con salida BE directa a `geo_ring`.

**Restricciones SPU obligatorias:**
*   Todos los buffers DMA deben estar alineados a `128 B` y sus tamaños ser múltiplos de `16 B` (en caso contrario, fallback a PPU).
*   Sincronización vía `sysSpuThreadWriteSignal` / mailbox o `libspumars` task queue sin spin-wait bloqueante en `usm_logic`.
*   Cada imagen SPU se compila en `build/spu/*.elf` con `spu-gcc -O2` y se embebe vía `bin2s`, verificando impacto mínimo en `.text` PPU y `XDR avail >= 4.0 MB`.

--------------------------------------------------------------------------------

## Alternatives Considered

### Alternative A: Reactivar el pipeline paralelo de PPU (`g_pipe_enabled = 1`, Mode 3 `usm_exec_worker`)

*   **Pros:** infraestructura ya escrita en `source/recomp/native.c:60-1610`.
*   **Cons:** añade un tercer hilo PPU pesado compitiendo por el único núcleo in-order de 2 hilos SMT, por la caché L1 (32 KB) / L2 (512 KB) y por ancho de banda XDR; además introduce overhead de tablas CoW (`g_fork`, `g_wov_mem`, `g_free_late`) y `pipe_fence()` en cada llamada D3D. Ya congeló la consola real en `M6` (`f=1750`).
*   **Reason for Rejection:** Rejected by author: el cuello en hardware real no se resuelve con un tercer hilo PPU compitiendo por el mismo núcleo SMT; antes deben eliminarse los bloqueos de RSX, vectorizar con AltiVec y, si hace falta, usar los 6 SPUs reales.

### Alternative B: Reducir resolución interna (< 720p) o recortar efectos/entidades

*   **Pros:** bajaría fill-rate RSX de forma inmediata (p. ej. 960×540 = 56 % de píxeles).
*   **Cons:** degrada nitidez/paridad visual y oculta los defectos reales de diseño (`FP_VARIANT_FULL` forzado, falta de Tiling/ZCull, DXT decodificado en CPU).
*   **Reason for Rejection:** Rejected by author: el plan mantiene `1280x720->1280x720` y la calidad visual íntegra del juego (Non-Goals).

### Alternative C: Construir un job system SPU completo antes de optimizar RSX

*   **Pros:** paralelismo real en Cell desde el día 1.
*   **Cons:** esfuerzo alto de infraestructura (`spu-elf`, DMA 128 B, debugging en hardware real) sin resolver el cuello de `rt_draw ≈ 20 ms`, `FP_VARIANT_FULL` forzado, DXT por software ni `rsx_gpu_wait_idle_fence()`.
*   **Reason for Rejection:** Rejected by author: se seleccionó arquitectura por fases con compuerta de hardware (Fase A primero, Fase B solo para lo que siga > `16.67 ms`).

### Alternative D: Re-compilar todo `source/recomp/recomp_*.c` con `-O2` o `-Os`

*   **Pros:** posible reducción global de instrucciones PPU en código levantado.
*   **Cons:** `-Os` provoca un ICE de GCC 7.2 (`rs6000_savres_routine_name`, `Makefile:113`); `-O2` en las 195 TUs dispara rebuild masivo y arriesga exceder la compuerta dura de `.text <= 73,400,320 B` (margen actual `~6.6 MB`).
*   **Reason for Rejection:** Rejected by author: se acota `-O2` únicamente a los 3–5 TUs más calientes como experimento aislado bajo compuerta `check-size`.

--------------------------------------------------------------------------------

## Non-Functional Requirements

*   **Presupuesto de memoria:** `.text <= 73,400,320 B`; `XDR avail >= 4.0 MB`; `VRAM <= 208 MiB`; `oom = 0`; `tex_evict = 0`.
*   **Estabilidad en PS3HEN / XMB:** todo cambio en `exec_cmd_present`, `gcmSetTileInfo`, `gcmBindZcull`, o prioridades de hilo debe preservar `d3d9_rsx_notify_xmb_closed()` y la secuencia de teardown ordenada (`dsound_spu_shutdown` → `dinput_ds3_shutdown` → `d3d9_rsx_shutdown` → `sysProcessExit(0)`).
*   **Feature flags de regresión A/B:** los cambios de mayor riesgo de hardware (`FP_VARIANT_S0/S1/POST`, `DXT` nativo, `Tile/ZCull`, `VP40 skinning`, `SPU jobs`) se exponen mediante flags de runtime en `usm_dbg.ini` / `telemetry.cfg` (default ON una vez validados) para poder aislar regresiones en PS3 real en una sola prueba sin recompilar.
*   **Rollback:** cada paso (`A0..A7`, `P1..P4`, `B1..B3`) se empaqueta e instala en un commit/PKG secuencial independiente (`USM000082.pkg`, `USM000083.pkg`, ...), manteniendo siempre `USM000081.pkg` como referencia funcional conocida buena.
*   **Térmica:** verificar CPU/RSX `<= 70 °C` tras sesiones sostenidas de 60 FPS en consola real.

--------------------------------------------------------------------------------

### Additional Resources

*   [docs/P5_GAMMA_BUILD.md](docs/P5_GAMMA_BUILD.md) — evidencia de `g_cfg_gamma = 0.4545f` y resolución de huecos con `rsxSetZMinMaxControl` (`USM000080`).
*   [docs/handoff_dsh_60fps_loop.md](docs/handoff_dsh_60fps_loop.md) — historial `M24–M38`, baselines hardware `M34`/`M38` y reglas de build.
*   [docs/reviews/CODE_REVIEW_2026-12-25.md](docs/reviews/CODE_REVIEW_2026-12-25.md) — auditoría de coherencia de caché, ciclo de vida VRAM y hallazgos pendientes.
*   [docs/HARDWARE_FINDINGS.md](docs/HARDWARE_FINDINGS.md) — pipelines VS/PS reales de `USM.exe` y protocolo de salida Home.

### Future Improvements

*   **Alineación e instancing de partículas/sombras:** agrupar draws consecutivos con mismo material/estado RSX en un único `rsxDrawIndexArray` si `drw > 500` persiste como cuello PPU tras Fase A.
*   **Logger asíncrono de telemetría (CORE13):** desacoplar I/O de disco del mutex global de telemetría para eliminar micro-stalls durante logging.
*   **Migración de `recomp_table.c` a dispatch directo sin OPD** para el top-20 de funciones calientes invocadas indirectamente.

--------------------------------------------------------------------------------

## Detailed Implementation Plan

### Target Files to Create/Modify

#### Paso 0 — Baseline limpio post-`334afe1` (sin cambios funcionales)
1.  **`tools/telemetry.cfg.example`** ([Modify]): documentar los nuevos flags A/B (`fp_variants`, `native_dxt`, `tile_zcull`, `vp_skin`, `vsync_mode`) para pruebas en `/dev_hdd0/tmp/usm_dbg.ini`.
2.  **Medición `USM000081.pkg` en PS3 real:** capturar `usm_boot.log` + `usm_diag.txt` en gameplay poblado (`drw >= 500`) y guardar copia en `build/hw_usm000081_baseline/`.

#### Fase A — RSX y Shaders
3.  **`source/shims/d3d9_rsx.c`** ([Modify]):
    *   **A1 (FP variants):** reactivar `rsx_select_and_bind_fp` para `FP_VARIANT_S0`, `FP_VARIANT_S1`, `FP_VARIANT_POST` y `FP_VARIANT_FULL` (`exec_cmd_draw:3764`, `exec_cmd_present:4298`), añadiendo el manejo explícito de `GCM_ATTRIB_OUTPUT_MASK_*` para evitar desincronización de interpoladores NV47.
    *   **A2 (DXT nativo + Morton LUT):** eliminar la descompresión software `DXT1/23/45` en `exec_cmd_upload_tex:2823-2928` subiendo `GCM_TEXTURE_FORMAT_DXT1/23/45` (`GCM_TEXTURE_FORMAT_LN` + pitch `bw * 8` / `bw * 16`, `CLAMP_TO_EDGE` en lineales NPOT/RT). Añadir tabla LUT de dilación de bits para texturas no-DXT POT swizzled. Diferir `rsxInvalidateTextureCache` una vez por lote de uploads.
    *   **A3 (Tile + ZCull):** alinear superficies de escena/profundidad/display a `64 KiB` y altura ZCull a `768` (`64`-aligned), configurar `gcmSetTileInfo`/`gcmBindTile` y `gcmBindZcull` para `g_scene_depth_ptr` y `g_offscreen_depth_ptr` bajo flag `tile_zcull`. Preservar `rsxSetZMinMaxControl(FALSE, TRUE, FALSE)` y `DepthBounds=FALSE`.
    *   **A4 (Fences y Flip):** añadir `g_frame_fence_seq` con `rsxSetWriteBackendLabel` tras `gcmSetFlip`; convertir `rsx_retire_drain` a chequeo no bloqueante `*g_geo_label_ptr >= entry.fence_seq`; dividir `geo_ring` (32 MiB) en 4 segmentos de 8 MiB con fence por segmento; evitar `rsx_gpu_wait_idle_fence()` al re-subir mips existentes (retiro/re-alloc); mover `gcmSetWaitFlip(g_ctx)` justo antes del Pass 3 composite y retirar el polling `usleep(200)` + `sysGetCurrentTime`; implementar `USM_VSYNC_ADAPTIVE` real.
    *   **A5 (Draw overhead):** hacer `rsxInvalidateVertexCache` condicional a `g_geo_ring_wrapped_since_inval`/`vb_dirty`/`ib_dirty`; cachear `RsxVertexLayout` en `ComVertDecl` y hash FVF; consumir `g_rsx_cache.last_vb_off/stride/sig` antes de `rsxBindVertexArrayAttrib`; quitar `rsx_draw_cache_invalidate()` de `exec_cmd_clear`; fusionar `dcbf` de VB+IB en un solo `__sync_synchronize()`; pre-convertir atributos estáticos de VBs skinned; reemplazar `memset(dd, 0, sizeof(*dd))` completo y eludir copias repetidas de `1536 B` de `vc_bytes`.
    *   **A6 (Split VS + VP40 skin):** enlazar `vp_ui2d`, `vp_rigid_lit`, `vp_full` y `usm_vp_skin.vpa` (bajo flag `vp_skin`) con fallback a `ppu_skin_vertices_be`.
    *   **A7 (Post-proceso):** usar `FP_VARIANT_POST`, reemplazar 3 `POWR` por aproximación/LUT 1D y omitir `rsxClearSurface` en display si overscan == 100 %.
    *   **P1 (AltiVec) / P2 (Prioridad):** vectorizar `convert_vertices_le_to_be_masked` y `ppu_skin_vertices_be` con `<altivec.h>`, cambiar prioridad de `usm_rsx_render` a `1000`.
    *   **P3 (BE directo):** soportar buffer fast-path ya en BE para partículas emitidas por `native_emit_particles`.
4.  **`source/shims/d3d9_rsx.h`** ([Modify]): declarar enums/prototipos para las nuevas variantes VP, el flag de VB BE-nativo y la configuración runtime de flags A/B.
5.  **`source/shaders/usm_fp_s0.fcg`, `usm_fp_s1.fcg`, `usm_fp_post.fcg`** ([Modify]): asegurar declaración explícita de interpoladores/máscaras compatibles con `usm_vshader` (si Q5 lo requiere en hardware) y optimizar gamma en `usm_fp_post.fcg` (sin 3 `POWR`).
6.  **`source/shaders/usm_vp_ui2d.vcg`, `usm_vp_rigid.vcg`** ([Create]): variantes ligeras de vertex shader derivadas de `usm_vshader.vcg` para UI/2D/post y geometría rígida del mundo.
7.  **`source/shaders/usm_vp_skin.vpa`** ([Modify]): auditar/ajustar offsets de registros constantes (`c[0..95]`) e `output` compatibles con `usm_fshader`/`usm_fp_s1` y `cgcomp -v -a`.
8.  **`Makefile`** ([Modify]):
    *   Añadir reglas de compilación `bin2s`/`ppu-as` para `usm_vp_ui2d.vpo`, `usm_vp_rigid.vpo` y `usm_vp_skin.vpo` (`cgcomp -v -a`).
    *   Añadir `-maltivec -mabi=altivec` en `CORE_CFLAGS` (manteniendo `RECOMP_CFLAGS` sin VMX).
    *   Añadir flag `USM_PROF ?= 0` (separar `-DUSM_NATIVE_PROF=1` y `-DUSM_ENABLE_UDP_TELEMETRY` de builds de rendimiento; `make pkg USM_PROF=1` para perfilado).
    *   Opcional experimental: regla de override `RECOMP_OPT_HOT ?= -O2` únicamente para `recomp_040.o`, `recomp_041.o`, `recomp_104.o` verificando `check-size`.
    *   (Solo Fase B) Añadir reglas `spu-gcc` → `build/spu/*.elf` → `bin2s` → `.o` y enlazar `-lspurs` o `sysSpu*` según corresponda.

#### Fase A — Cell PPU Runtime y Shims
9.  **`source/recomp/native.c`** ([Modify]):
    *   Envolver checks atómicos de `g_fgen` y `g_pipe_wbusy` en `#if USM_ENABLE_PIPE_WORKER` (default `0`).
    *   Gated `USM_NATIVE_PROF` controlado por `Makefile` (`USM_PROF`).
    *   Vectorizar `native_emit_particles` con `<altivec.h>` y emitir directamente en BE al buffer fast-path cuando aplique (P3).
    *   Sustituir `ldv4` escalar por cargas `2 × uint64_t` + `bswap` en direcciones alineadas a 8 bytes.
10. **`source/main.c`** ([Modify]):
    *   Optimizar `icall_resolve_fast()` (`419-436`) para eliminar los 3 `__ATOMIC_ACQUIRE` cuando la tabla de overrides está congelada tras el arranque.
    *   Ajustar prioridad de `ppu_main_wd` a `1003` (dejar `usm_rsx_render` en `1000` y `usm_logic` en `1001`).
11. **`source/shims/win32_core.c`** ([Modify]):
    *   Restringir `win32_thread_checkpoint()` (`1767-1797`) a shims bloqueantes en lugar de ejecutarse en toda llamada Win32/COM.
    *   Ajustar prioridad de `usm_worker` a `1003`.
12. **`source/shims/dsound_spu.c`** ([Modify]):
    *   Bajar prioridad de `usm_dsound_mix` de `1000` a `1002` (Fase A) y vectorizar la mezcla float32 con `<altivec.h>`.
    *   (Solo Fase B, si aplica) Despachar mezcla + decodificación ADPCM a `source/spu/spu_audio.c`.

#### Fase B — SPUs (solo crear si la compuerta post-Fase A lo requiere)
13. **`source/spu/spu_audio.c`** ([Create, condicional]): mezclador PCM + IMA ADPCM en SPU0 con buffers DMA de 128 B.
14. **`source/spu/spu_particles.c`** ([Create, condicional]): kernel SIMD de emisión de partículas en Local Store con salida BE directa hacia `geo_ring`.
15. **`source/spu/spu_skin.c`** ([Create, condicional]): fallback de skinning + conversión de vértices en paralelo sobre 2–4 SPUs si `usm_vp_skin.vpa` no cubre todos los layouts.
16. **`source/spu/spu_mgr.h`, `source/spu/spu_mgr.c`** ([Create, condicional]): ciclo de vida `sysSpuInitialize`, `sysSpuThreadGroupCreate`, colas de eventos y teardown limpio antes de `sysProcessExit(0)`.

### Verification Plan

*   **Compilación y Hard Gates (Docker `usm-ps3dev:cg`):**
    *   `docker run --rm -v "e:\DSH\USM:/src" -w /src usm-ps3dev:cg make pkg` (repetir por cada lote incremental `A1..A7`, `P1..P4`, `B1..B3`).
    *   Verificar `[HardGate] .text size <= 73400320 bytes`, cero warnings nuevos en `CORE_CFLAGS`, `0 H-regs` en `usm_fshader.fpo.asm`, `usm_fp_s0.fpo.asm`, `usm_fp_s1.fpo.asm`, y auditoría manual de ausencia de `IF` en Mode 0.
*   **Verificación en hardware real (PS3 `192.168.18.103`, PSL1GHT):**
    *   Subir cada `USMNNNNNN.pkg` por FTP, instalar por webMAN (sin `/refresh.ps3?xmb` sobre VSH inestable y sin `curl -C -`).
    *   Comprobar visualmente en gameplay poblado (`1280x720->1280x720`): cielo y suelo sin huecos, edificios/graderíos con iluminación correcta (`g_cfg_gamma = 0.4545f`), sin triángulos negros/lavanda parpadeantes, audio sin `dry` excesivo.
    *   Comprobar overlay PS/Home (cierre `1 -> 0` recupera imagen) y salida limpia al XMB.
    *   Registrar en `docs/perf_matrix.md` o tabla equivalente por cada PKG: `fps`, `frame_ms` (avg/p95), `ppu_ms`, `lg`, `rt_draw`, `fw`, `stalls`, `flip_waits`, `fp=s0/s1/full`, `VRAM (RT/Tex/Geo)`, `XDR avail`, `oom`, `ev`, `temps CPU/RSX`.
*   **Criterio de aceptación por lote:**
    *   Un lote se mantiene solo si **no regresa paridad visual**, **cumple las compuertas de memoria** (`XDR avail >= 4.0 MB`, `oom = 0`, `ev = 0`, `.text <= 70 MiB`) y **reduce de forma medible `frame_ms`, `rt_draw` o `lg`** en la misma escena de gameplay poblado.

--------------------------------------------------------------------------------

*Drafted with EGM*
