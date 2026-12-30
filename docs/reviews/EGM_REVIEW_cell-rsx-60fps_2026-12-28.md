# Goldfish Annotated Review Report

**Target:** `docs/designs/cell-rsx-60fps-optimization.md` (`full file`)  
**Reviewers:** `egm-zoom-out`, `egm-comprehension`, `egm-design`, `egm-codebase-details`, `egm-implementation-readiness`, `egm-structural`  
**Date:** 2026-12-28

## Summary

- **Total deduplicated issues:** 26 (11 `Blocker`, 12 `Major`, 3 `Nit` clusters)
- **`PROPOSE FIX` (applied to v2):** 25
- **`CONTEST` (verified false positive against repo):** 1 (`source/recomp/native.c:26` **sí** tiene `#ifndef USM_NATIVE_PROF`)
- **`DECLINE`:** 0

---

## Prioritized Findings & Resolutions

### [Issue 1] [`egm-design`, `egm-zoom-out`, `egm-implementation-readiness`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — A4` (`d3d9_rsx.c:1947, 2412, 4363–4450`)
*   **Discrepancy Description:** (a) Compartir `RSX_GEO_LABEL_ID (250u)` entre `g_frame_fence_seq` y `g_geo_fence_seq` corrompe comparaciones. (b) Emitir el label de retiro *después* de `gcmSetFlip` re-serializa el retiro contra VBlank. (c) Eliminar el loop `while (gcmGetFlipStatus() != 0)` elimina el timeout de 250 ms (`rsx_recover_after_xmb_overlay`) y causa deadlock durante PS/Home.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado en `source/shims/d3d9_rsx.c:218, 1947, 2412, 4437, 4450`.
*   ***Resolution in v2:*** Asignar backend labels separados (`RSX_GEO_LABEL_ID = 250u`, `RSX_RETIRE_LABEL_ID = 251u`, `RSX_SEG_LABEL_ID = 252u`); emitir label de retiro *antes* de `gcmSetFlip`; conservar el loop `gcmGetFlipStatus()` con timeout de 250 ms y recuperación XMB.

### [Issue 2] [`egm-design`, `egm-codebase-details`, `egm-implementation-readiness`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — A2` (`d3d9_rsx.c:2507, 2799–2833, 2889–2930`)
*   **Discrepancy Description:** `GCM_TEXTURE_FORMAT_LN` no existe (PSL1GHT usa `GCM_TEXTURE_FORMAT_LIN`); pitch `bw * 8`/`16` viola alineación `64 B` para texturas pequeñas (`w <= 32`); `LIN` en POT fuerza `eff_levels = 1` perdiendo mipmaps; en `SWZ`, los bloques DXT 4×4 van en orden lineal row-major (`pitch = 0`), no Morton por bloque.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado en `d3d9_rsx.c:2507, 2517, 2799–2809, 2889–2930` y especificaciones NV47.
*   ***Resolution in v2:*** Usar `GCM_TEXTURE_FORMAT_LIN` con `ALIGN_UP(bw * blk_bytes, 64u)` solo para NPOT/RT (`eff_levels = 1`, `CLAMP_TO_EDGE`); usar `GCM_TEXTURE_FORMAT_SWZ` con orden lineal row-major de bloques 4×4 y cadena completa de mips para POT; diferir `rsxInvalidateTextureCache` mediante flag `g_tex_cache_dirty` limpiado antes del siguiente draw.

### [Issue 3] [`egm-design`, `egm-implementation-readiness`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — A3` (`gcmSetTileInfo`/`gcmBindZcull`)
*   **Discrepancy Description:** `g_disp_buf[0..1]` (`0x384000`) no es múltiplo de `64 KiB`; Bloom Pass 1/2 y `rsx_bind_tex_surface` usan `depthPitch` distinto al de Tile 3/4; `cullStart = 0` colisiona entre regiones ZCull 0 y 1; `GCM_ZCULL_LESS` puede rechazar falsamente draws con `GREATER`/`GEQUAL`/`ALWAYS`.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Restricciones estrictas de NV47 verificadas contra `gcm_sys.h:641–681, 1321–1325` y `d3d9_rsx.c:2216, 4339`.
*   ***Resolution in v2:*** Mover `A3` a **Fase A3** (aislado tras medir `A1`+`A2`); alinear `g_disp_buf`, `g_scene_color_ptr`, `g_scene_depth_ptr` con `gcmGetTiledPitchSize()` y tamaños múltiplos de `64 KiB`; separar depth buffer de Bloom/RTs para nunca mezclar `depthPitch`; calcular `cullStart` no solapado para región 1; desactivar/bypass ZCull en draws con `z_func` no-`LESS`.

### [Issue 4] [`egm-zoom-out`, `egm-design`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — A5.1` (`rsxInvalidateVertexCache`)
*   **Discrepancy Description:** Hacer condicional `rsxInvalidateVertexCache` solo con `g_geo_ring_wrapped_since_inval`/`vb_dirty`/`ib_dirty` (`ib_dirty` no existe) contradice `d3d9_rsx.c:4169–4176`, donde saltarlo en PS3 real provoca fuga de vértices post-VP (triángulos blancos/lavanda parpadeantes) para ahorrar solo 2 palabras FIFO/draw.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Regresión real de hardware documentada en `d3d9_rsx.c:4169–4176`.
*   ***Resolution in v2:*** Eliminar la propuesta de quitar `rsxInvalidateVertexCache` por draw; mantenerlo incondicional y eliminar toda referencia a `ib_dirty`.

### [Issue 5] [`egm-design`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — P3` (partículas BE directo)
*   **Discrepancy Description:** `native_emit_particles` escribe en RAM invitada `q_buf`, `synth_particle_tc0` en `d3d9_rsx.c:5953–5970` lee `pos.w` en LE, y escribir `D3DCOLOR` directo en BE sin reordenar bytes intercambia los canales R y B.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra `native.c:2456–2461` y `d3d9_rsx.c:5953–5970`.
*   ***Resolution in v2:*** Rediseñar P3 como hook explícito opcional solo para partículas **no comprimidas** (`use_comp == 0`) con reordenación `[B,G,R,A]`→`[R,G,B,A]` (o formato `GCM_VERTEX_DATA_TYPE_U8`), tabla de tracking `q_buf -> ComVB` limpiada en `Lock`/`Unlock`, y fallback LE para `use_comp != 0` / `synth_particle_tc0`.

### [Issue 6] [`egm-design`, `egm-implementation-readiness`, `egm-zoom-out`] - Severity: Blocker
*   **Affected Scope:** `Technical Plan — P4.2` (`icall_resolve_fast`, `source/main.c:429–444`)
*   **Discrepancy Description:** Quitar los 3 `__ATOMIC_ACQUIRE` en `icall_resolve_fast()` crea una carrera de ordenamiento débil PPC64 porque `handle_table.c:622–624` actualiza `g_icall_fast_cache` dinámicamente desde hilos concurrentes.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado en `source/main.c:429–444` y `source/shims/handle_table.c:622–624`.
*   ***Resolution in v2:*** Descartar debilitar `__ATOMIC_ACQUIRE` en `g_icall_fast_cache`; dejar como alternativa futura segura una caché **TLS** por hilo si el perfilado post-A1/A2 demuestra coste relevante en `icall_resolve_fast`.

### [Issue 7] [`egm-design`, `egm-zoom-out`, `egm-implementation-readiness`] - Severity: Blocker
*   **Affected Scope:** `Fase B — SPU Target 2` (`spu_particles.c`)
*   **Discrepancy Description:** Propone DMA `mfc_put` desde SPU directamente hacia `geo_ring`, pero `g_geo_ring_ptr` vive en **RSX GDDR3 VRAM (`GCM_LOCATION_RSX`)**, inaccesible por DMA SPU `mfc_put`, y viola la propiedad exclusiva del hilo `usm_rsx_render`. Además ignora inputs desalineados y `pt_alloc_quad_slow()`.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** `rsxMemalign` reserva GDDR3 local RSX (`d3d9_rsx.c:2356`), no XDR `GCM_LOCATION_CELL`.
*   ***Resolution in v2:*** En Fase B, `spu_particles` solo puede escribir a un staging buffer en **XDR (`GCM_LOCATION_CELL`, alineado 128 B)** propiedad de `usm_logic`, con pre-gather PPU de atributos desalineados y fallback PPU para `pt_alloc_quad_slow()`.

### [Issue 8] [`egm-zoom-out`] - Severity: Blocker
*   **Affected Scope:** `Fase B — spu_audio.c & spu_skin.c`
*   **Discrepancy Description:** YAGNI: diseñar `spu_audio.c` para `< 0.5 ms` PPU y `spu_skin.c` sobre dos capas ya existentes (`M11_SKCACHE` + `usm_vp_skin.vpa`) añade complejidad innecesaria y riesgo sobre el margen de `XDR avail` (`~6.6 MB`).
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Confirmado contra el presupuesto y la existencia de `M11_SKCACHE`/`usm_vp_skin.vpa`.
*   ***Resolution in v2:*** Eliminar `spu_audio.c` y `spu_skin.c` de Fase B (dejar `f_81e430`/`f_81e320` en `native.c` y `usm_vp_skin.vpa` en VP40 como rutas principales); mantener únicamente `spu_particles` como candidato condicional si `75b7a0` sigue > `1.5 ms` tras AltiVec. Fijar runtime SPU a `sysSpu*` (`sysSpuInitialize` / `sysSpuThreadGroupCreate` / mailbox).

### [Issue 9] [`egm-codebase-details`, `egm-implementation-readiness`, `egm-structural`] - Severity: Blocker
*   **Affected Scope:** `A3`, `NFRs`, `Paso 0` (`/dev_hdd0/tmp/usm_dbg.ini`)
*   **Discrepancy Description:** `/dev_hdd0/tmp/usm_dbg.ini` no existe en el código; `source/telemetry.c:37–38` solo lee `telemetry.cfg` / `usm_telemetry.cfg` y ya define `vsync` (`telemetry.c:287–289`). Ni `telemetry.c` ni `telemetry.h` estaban en `Target Files`.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado vía `Select-String` en `source/telemetry.c`.
*   ***Resolution in v2:*** Unificar todos los flags A/B (`fp_variants`, `native_dxt`, `tile_zcull`, `vp_skin`, reutilizando `vsync`) en `UsmTelemConfig` dentro de `source/telemetry.c` y `source/telemetry.h` (ambos añadidos a `Target Files`), documentados en `tools/telemetry.cfg.example`.

### [Issue 10] [`egm-codebase-details`, `egm-implementation-readiness`] - Severity: Blocker
*   **Affected Scope:** `A7` (`g_cfg_overscan`, `d3d9_rsx.c:4392, 4410–4413`, LUT 1D `R8`)
*   **Discrepancy Description:** `g_cfg_overscan` no existe (`4412–4413` hardcodea `90u / 100u`); `rsxClearSurface` está en `4410` (no `4392`); `R8` no es un enum PSL1GHT; una LUT 1D de 8 bits doble-cuantiza oscuros y añade 3 texture fetches dependientes.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra `d3d9_rsx.c:4410–4413` y `usm_fp_post.fcg`.
*   ***Resolution in v2:*** Eliminar la omisión de `rsxClearSurface` basada en `g_cfg_overscan` (mantener 90 % seguro salvo cambio explícito de safe-area); sustituir la propuesta de LUT 1D por aproximación ALU branchless `sqrt`/polinómica evaluada contra `P5_GAMMA` **después** de habilitar `FP_VARIANT_POST`.

### [Issue 11] [`egm-design`, `egm-implementation-readiness`, `egm-codebase-details`] - Severity: Blocker
*   **Affected Scope:** `A6` (`usm_vp_skin.vpa`, `usm_vshader.vcg` split)
*   **Discrepancy Description:** `usm_vp_skin.vpa` ya mapea `c[0..95]` y exige `c[118..120]` (`u_skin_cfg`, `u_w_keep`, `u_w_rem`), carece de modo 4-luces y `tc2_gen`, y `d3d9_rsx.c` tiene un único set `g_vp_c_*` / `g_vp_attr_idx[10]`. Además `usm_vshader.vcg` tiene **31 vec4 uniforms** (no 30). `Makefile` usa `$(CGCOMP) -v` para `.vcg` y `-v -a` solo para `.vpa`.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra `usm_vp_skin.vpa`, `usm_vshader.vcg:45–73` y `Makefile:78, 130–142`.
*   ***Resolution in v2:*** Mover `A6.2` (`usm_vp_skin.vpa`) a **Fase A3** con especificación completa de `VP_SKIN_C_*`, soporte de `static_vb_id` VRAM para atributos base, invalidación de caché de constantes VP al cambiar de programa y fallback automático para `4-light`/`tc2_gen`. Diferir `A6.1` (split de `usm_vshader.vcg`) a *condicional* si el perfilado muestra VP-bound. Corregir `31 vec4 uniforms` y separar reglas `.vcg` vs `.vpa` en `Makefile` + `SHADER_HDRS`/`SHADER_OBJS`.

### [Issue 12] [`egm-codebase-details`] - Severity: Major
*   **Affected Scope:** `P4.4` (`source/recomp/native.c:26–30`)
*   **Discrepancy Description:** El revisor afirma que `native.c:30` define `#define USM_NATIVE_PROF 1` incondicionalmente (sin `#ifndef USM_NATIVE_PROF`), causando conflicto de macros al pasar `-DUSM_NATIVE_PROF=0`.
*   ***AI Suggestion:*** **CONTEST**
*   ***Justification:*** Verificado directamente en `source/recomp/native.c:26-30`: la línea 26 contiene `#ifndef USM_NATIVE_PROF`, y la línea 28 documenta `Build with -DUSM_NATIVE_PROF=0`. **Sin embargo**, la segunda parte del hallazgo (los callers de `m10_prof_add` en `recomp_*.c` se compilan bajo `RECOMP_CFLAGS` y `USM_PROF=1` debe mantenerse activo durante el ciclo de optimización para `m8`/`m10b`/`m10e`) **sí es válida** y se corrige en v2.

### [Issue 13] [`egm-zoom-out`, `egm-comprehension`, `egm-structural`] - Severity: Major
*   **Affected Scope:** `The Problem`, `Technical Plan` (presupuesto `16.67 ms`)
*   **Discrepancy Description:** El presupuesto por etapa no cuadraba aritméticamente (`11.0` vs `12.0 ms`, `13.0` vs `13.5 ms`), mezclaba `M34/M38` (`520691b`) con `USM000081` (`81fdce3`), e ignoraba el mayor cuello PPU medido en `M34`: `lg = 30.0 ms` (`7419c0 = 10.61 ms`, `54e1b0 = 10.31 ms`, `540380 = 3.55 ms`, `547250 = 3.09 ms`).
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Confirmado en `docs/handoff_dsh_60fps_loop.md` §6–§7.
*   ***Resolution in v2:*** Reemplazar el presupuesto inventado por la línea base real medida de `M34` + `M38` claramente etiquetada (separada del baseline pendiente `USM000081`), corregir las sumas, añadir glosario de telemetría/milestones y añadir una línea de trabajo explícita **P5** para `7419c0`/`54e1b0` (`540380`, `547250`) y batching de draws.

### [Issue 14] [`egm-design`, `egm-comprehension`] - Severity: Major
*   **Affected Scope:** `A1` (`FP_VARIANT_S0/S1/POST`)
*   **Discrepancy Description:** `usm_fp_s0.fcg` y `usm_fp_s1.fcg` no implementan `cel_shading` (`i.f_ctrl.y`) ni `white_webs` (`i.f_ctrl.z`). Además, la máscara de interpoladores debe actualizarse en `g_rsx_cache` en cada cambio de variante FP.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra `source/shaders/usm_fshader.fcg:208–215`.
*   ***Resolution in v2:*** Exigir `FP_VARIANT_FULL` cuando `g_cfg_cel_shading != 0 || g_cfg_white_webs != 0`, y fijar una única estrategia verificable para interpoladores en `A1` (emisión/tracking de máscara o dummy reads verificados en `.fpo.asm`).

### [Issue 15] [`egm-design`, `egm-codebase-details`] - Severity: Major
*   **Affected Scope:** `P1` (AltiVec alineación), `P2` (prioridad audio y `ppu_main_wd`), `P4.1/P4.3/P4.5`
*   **Discrepancy Description:** AltiVec `vec_ld`/`vec_st` trunca `& ~15` en silencio; bajar `usm_dsound_mix` a `1002` arriesga underruns de `libaudio` (5.33 ms) invisibles para `audio dry`; `ppu_main_wd` es `main()` (`SYS_PROCESS_PARAM(1001, 0x40000)`); `P4.1` omitía varios checks de `g_pipe_wbusy` y `c != g_pipe_wc` ya hace short-circuit; `P4.3` rompe `SuspendThread` cooperativo (WIN9); `P4.5` (`ldv4`) requiere `rc_u64` (`may_alias`) bajo `-O2`.
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra `source/main.c:42, 954`, `dsound_spu.c:300–450`, `native.c` y `win32_core.c:755, 1765–1796`.
*   ***Resolution in v2:*** Exigir manejo explícito de alineación 16 B (`vec_lvsl`/`vec_perm` o scalar head/tail) en `P1`; mantener `usm_dsound_mix` en `1000` (o instrumentar `libaudio` misses antes de probar `1002`) y dejar `SYS_PROCESS_PARAM` de `main()` en `1001`; ampliar `#if USM_ENABLE_PIPE_WORKER` a todos los sites de `g_pipe_wbusy` (`native.c`, `win32_core.c:755`, `d3d9_rsx.c:6366, 8047`); mantener `win32_thread_checkpoint()` con fast-path relaxed solo cuando no hay `suspend/exit` pendiente o no tocarlo; exigir `rc_u64` (`may_alias`) en `ldv4`.

### [Issue 16] [`egm-codebase-details`, `egm-structural`, `egm-implementation-readiness`] - Severity: Major
*   **Affected Scope:** `Target Files`, `Open Questions`, `Heading hierarchy`, `Mermaid`, `Line numbers`
*   **Discrepancy Description:** `Additional Resources` y `Future Improvements` estaban en H3; `Q2` ya resuelto y `Q5` era tarea; `docs/perf_matrix.md` faltaba en `Target Files`; Mermaid omitía `G1 -> G2` y `SPU5`; `G1`/`CUJ 1` mezclaban "bloqueados" con `p95`; `A5.6` decía "por draw" cuando `vc_bytes` solo aplica a `offload_skin`; múltiples citas de línea estaban desplazadas (`4437`, `4450`, `4410`, `5547`, `2020`, `2308`, `429–444`, `2639`, `2799–2809`, `2889–2930`, `1765–1796`, `4339`).
*   ***AI Suggestion:*** **PROPOSE FIX**
*   ***Justification:*** Verificado contra los archivos actuales del repositorio.
*   ***Resolution in v2:*** Todos corregidos, re-verificados con `Select-String`, H2 promovidos, Mermaid reparado, `docs/perf_matrix.md` añadido a `Target Files`, glosario y unidades binarias (`MiB`/`KiB`) unificados, nombres de hilos alineados (`sysThreadCreate` vs telemetría) y criterio de 60 FPS aclarado (`p99 <= 16.67 ms` bajo `GCM_FLIP_VSYNC`, o `p95` solo con `USM_VSYNC_ADAPTIVE` implementado vía `GCM_FLIP_HSYNC` + contador de vblank).
