# Revisión completa del código RSX (USM-PS3 Recomp)

- **Fecha:** 2026-12-30 (America/Guayaquil, UTC−5).
- **Repositorio:** `E:\DSH\USM`, rama `main`, `HEAD = 67cf8f2` (`chore(repo): ignore local .antigravity state and advance pkg cursor to USM000108`). Árbol limpio salvo `.spannercg/` sin seguimiento.
- **Alcance (exclusivamente RSX):**
  - `source/shims/d3d9_rsx.c` (10 757 líneas) y `source/shims/d3d9_rsx.h` (5 287 bytes).
  - `source/shaders/usm_vshader.vcg`, `source/shaders/usm_vp_skin.vpa`, `usm_fshader.fcg`, `usm_fp_s0.fcg`, `usm_fp_s1.fcg`, `usm_fp_s2.fcg`, `usm_fp_water.fcg`, `usm_fp_post.fcg`.
  - `tools/patch_fp_ocol.py`, `tools/patch_vp_skin.py` y las reglas de shaders de `Makefile` (líneas ~60–200) que los invocan.
  - La parte RSX de `source/overlay/debug_hud.c`, `overlay_menu.c`, `ds3_glyphs.c` y sus cabeceras.
- **Fuera de alcance:** `telemetry.c/h`, `win32_core.c`, `shims_crt.c`, `dinput_ds3.c`, `dsound_spu.c`, `recomp/native.c` (salvo donde llaman a la API RSX), lógica de juego y UI.
- **Naturaleza:** revisión de solo lectura. No se ha modificado ningún archivo del repositorio, no se ha compilado y no se ha contactado con la PS3.
- **Identidad del árbol revisado:** `git rev-parse HEAD` = `67cf8f23d321bdcad834ceb0575dc9b60d85ef28`; `git status --short` = `?? .spannercg/` (y este documento) únicamente.

---

## 1. Resumen ejecutivo

### 1.1 Cobertura
Se ha leído el **100 %** de `source/shims/d3d9_rsx.c` en siete rangos contiguos (1–1400, 1401–2797, 2798–4099, 4100–4800, 4801–5520, 5521–7388, 7389–10757), el **100 %** de `d3d9_rsx.h`, los **8 shaders RSX** y las **2 herramientas** de parcheo de microcódigo. Además se revisó la parte RSX de los 3 módulos de overlay.

### 1.2 Recuento de hallazgos
| Severidad | Nº | Comentario |
|---|---:|---|
| **Critical** | 0 | No se encontró corrupción de memoria demostrada en el flujo normal de juego. Los dos hallazgos inicialmente marcados como críticos (referencias de `IDirect3DSurface9` al liberar una textura) se **refutaron** tras leer `GetSurfaceLevel` completo (ver §7). |
| **High** | 19 | Fallos de memoria/estado con impacto visual directo o crash bajo estados D3D9 legales; varios ya observados en hardware. |
| **Medium** | 41 | Correctitud D3D9/RSX, concurrencia bajo condiciones, familias de shaders no emuladas, OOM, API pública. |
| **Low** | 24 | Higiene, diagnósticos activos, valores por defecto, robustez. |
| **Refutados / no-bug** | 6 | Se documenta por qué no son defectos (incluye afirmaciones erróneas de revisores previos). |

### 1.3 Los hallazgos más graves (High)
| ID | Título | Ubicación |
|---|---|---|
| RSX-H01 | `D3DRS_DEPTHBIAS` / `D3DRS_SLOPESCALEDEPTHBIAS` ignorados: z-fighting de decales | `d3d9_rsx.c:6439-6457`, `:4211-4239`; `recomp_106.c:6659-6708` |
| RSX-H02 | `m2_only`/`is_clip` usa la máscara del Modo 1 y `step(0.0,…)` | `usm_vshader.vcg:110-111` |
| RSX-H03 | `D3DTOP_ADD` de Stage 0 calcula `t0*(cur+1)` en los 5 FP shaders | `usm_fp_s0.fcg:39`, `s1:46`, `s2:60`, `water:50`, `usm_fshader.fcg:151` |
| RSX-H04 | Stage 0 `SELECTARG2`, argumentos y operaciones de alpha no traducidos | `d3d9_rsx.c:6713-6722` |
| RSX-H05 | PS#8: RGB usa `COLOR1.a` en vez de `COLOR1.rgb` | `usm_fp_s1.fcg:73`, `usm_fp_water.fcg:62`, `usm_fshader.fcg:183`; `d3d9_rsx.c:5877-5880` |
| RSX-H06 | PS#53/#54 (partículas aditivas) clasificados como WATER/mode 10+Stage2 | `d3d9_rsx.c:5870`, `:5877-5886`, `:4443-4445`; `usm_fp_water.fcg:56-81` |
| RSX-H07 | `COLOR1` de VS programables anulado por `D3DRS_SPECULARENABLE`; FP suma `COLOR1.rgb` incondicionalmente | `usm_vshader.vcg:152`, `usm_vp_skin.vpa:181-183`, `d3d9_rsx.c:6653`, FP adds |
| RSX-H08 | `DrawIndexedPrimitiveUP`: validación de span incorrecta e índices sin validar | `d3d9_rsx.c:8871-8878`, `:6256-6320`, `:6788-6790` |
| RSX-H09 | `BaseVertexIndex` negativo se convierte en `uint32_t` gigante en la ruta estática | `d3d9_rsx.c:6845`, `:6192-6196`, `:4877`, `:4920`, `:4931`, `:4981` |
| RSX-H10 | Streams 1–3 sin validación de límites; stream sin shadow se rellena con ceros | `d3d9_rsx.c:6172-6182`, `:6323-6342`, `:6792-6797`, `:3628-3630`, `:4504-4512` |
| RSX-H11 | `ppu_skin_vertices_be` no escribe posición/normal si `used_w <= 1e-6f` (y no escribe `w`) | `d3d9_rsx.c:3790`, `:3984-4018`, `:4077-4096` |
| RSX-H12 | `Texture::LockRect`/`Surface::LockRect` ignoran `pRect`/`flags`, no conservan contenido y devuelven `D3D_OK` con `pBits = NULL` en OOM | `d3d9_rsx.c:9914-9939`, `:9798-9823`, `:9987-10041` |
| RSX-H13 | `EnumAdapterModes` decodifica mal los argumentos de pila (`Format` como `Mode`, `Mode` como `pMode`) | `d3d9_rsx.c:7706-7716` |
| RSX-H14 | `Device::Reset` asigna `rt_guest = bb_surf_guest` sin AddRef/Release y deja descripciones obsoletas | `d3d9_rsx.c:7994-8016` |
| RSX-H15 | `rsx_bind_tex_surface` es `void` y retorna en silencio si no puede bindear → draws/clears van a la superficie anterior | `d3d9_rsx.c:2430-2444`, `:3046-3049`, `:4104-4105` |
| RSX-H16 | Reemplazo de textura multi-nivel: copia toda la cadena pero solo hace flush dcache del nivel actualizado | `d3d9_rsx.c:3329-3337`, `:3465-3470` |
| RSX-H17 | Cachés principales de VB (estática y `vp_skin`) omiten el stride de origen en la clave | `d3d9_rsx.c:4847-4851`, `:4531-4533`, `:1349-1350` |
| RSX-H18 | `ensure_render_thread_started`: retornos sin comprobar, `g_render_started=1` antes de crear el hilo → cuelgue permanente ante fallo | `d3d9_rsx.c:5487-5513` |
| RSX-H19 | `rsx_hw_init`: un fallo FATAL deja `g_ctx` no nulo sin estado de error; el render sigue sobre contexto parcial | `d3d9_rsx.c:2510-2675`, `:5403-5405` |

### 1.4 Conclusión
El shim RSX es una pieza grande y funcional (la PS3 dibuja el juego y la campaña de rendimiento pasó de 5 a ~24 FPS), pero **no es un emulador fiel de D3D9**: solo cubre un subconjunto de estados y de familias de shaders. Los defectos se concentran en:
1. **Estado D3D9 no traducido o mal traducido** (polygon offset, stage operations, blend enums, state blocks, clear con rects).
2. **Analizador heurístico de pixel/vertex shaders que no reconoce varias familias reales** del juego y las pinta con una fórmula distinta (PS#8, #53/#54, #51/#52, #33, #5, #36/#37, VS#11/#12/#38, etc.).
3. **Validación incompleta de rangos del guest** (streams, índices, BaseVertexIndex, UP, D16, tamaños enormes).
4. **Cachés de estado/VB cuyas claves omiten campos** (source stride, layout skinned, `sep_alpha`, `blend_factor`).
5. **Andamiaje de diagnóstico activo en producción** (`USM_TEX_DIAG=1`, modos `rsx_diag_blend_off`, flags A/B a 0 por defecto).

---

## 2. Metodología, cobertura y clasificación

### 2.1 Cómo se revisó
- Lectura directa del archivo actual `source/shims/d3d9_rsx.c` en `67cf8f2`, rango por rango, con el límite de 10 757 líneas verificado con PowerShell (`(Get-Content source/shims/d3d9_rsx.c | Measure-Object -Line).Lines`).
- Para cada hallazgo se comprobó: (a) que la línea existe hoy y contiene el código citado; (b) el escenario concreto de fallo; (c) si es defecto real o aproximación declarada.
- Se contrastaron los shaders con el bytecode original desensamblado en `build/diag/shader_map.txt` y `build/diag/shader_disasm_full.txt`, y con los pares VS/PS observados en `build/diag/hw_dbg1_mats.txt`.
- Se consultaron los logs de hardware `build/hw_usm*` y los documentos `docs/RSX_SHADER_TEXTURE_REPORT.md`, `docs/reviews/RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md` y `docs/perf_matrix.md`.
- Subagentes: se intentó usar DeepSeek y Muse. DeepSeek ejecutó los rangos 1–1400 y 4100–4800; Muse el 1401–2797 y 4801–5520. Los rangos restantes se revisaron con la ruta padre del harness. Todos los hallazgos recogidos aquí fueron re-verificados por el autor de esta revisión contra el archivo actual; los que no se sostuvieron se movieron a §7.

### 2.2 Clasificación de severidad usada
| Severidad | Criterio |
|---|---|
| **Critical** | Corrupción de memoria/seguridad explotable en ejecución normal de USM, o pérdida de datos grave. |
| **High** | Fallo de memoria/estado bajo llamadas D3D9 legales, corrupción de render amplia, crash o cuelgue; impacto directo visible. |
| **Medium** | Correctitud compartida bajo condiciones específicas (OOM, multi-hilo, formatos/tipos raros), familia de shader mal traducida o deuda de fidelidad D3D9 importante. |
| **Low** | Robustez, API pública, valores por defecto, diagnósticos, rendering de casos poco frecuentes; sin impacto demostrado en el flujo actual. |

### 2.3 Notación de ubicaciones
Todas las rutas son relativas a `E:\DSH\USM`. Las líneas de `d3d9_rsx.c` se refieren al archivo en `HEAD = 67cf8f2`.

---

## 3. Índice maestro de hallazgos

### 3.1 High
| ID | Título | Archivos | Categoría |
|---|---|---|---|
| RSX-H01 | `D3DRS_DEPTHBIAS`/`SLOPESCALEDEPTHBIAS` no traducidos | `d3d9_rsx.c`, `recomp_106.c` | Estado D3D9 / RSX |
| RSX-H02 | `m2_only`/`is_clip` con máscara de Modo 1 | `usm_vshader.vcg` | Shader VS / culling |
| RSX-H03 | FFP Stage 0 `D3DTOP_ADD` incorrecto | 5 `.fcg` | Shader FP |
| RSX-H04 | FFP Stage 0 `SELECTARG2`/args/alpha incompletos | `d3d9_rsx.c`, 5 `.fcg` | Estado D3D9 / shader |
| RSX-H05 | PS#8 RGB usa `COLOR1.a` en vez de `COLOR1.rgb` | `usm_fp_s1/water/fshader.fcg` | Shader FP |
| RSX-H06 | PS#53/#54 partículas aditivas mal clasificadas | `d3d9_rsx.c`, `usm_fp_water.fcg` | Analizador PS / shader |
| RSX-H07 | `COLOR1` programable anulado por `SPECULARENABLE` | `usm_vshader.vcg`, `usm_vp_skin.vpa`, `d3d9_rsx.c`, 5 `.fcg` | Shader VS/FP |
| RSX-H08 | `DrawIndexedPrimitiveUP`: span e índices sin validar | `d3d9_rsx.c` | Memoria / D3D9 |
| RSX-H09 | `BaseVertexIndex` negativo en ruta estática | `d3d9_rsx.c` | Memoria / D3D9 |
| RSX-H10 | Streams 1–3 sin límites; stream sin shadow se rellena con ceros | `d3d9_rsx.c` | Memoria / D3D9 |
| RSX-H11 | `ppu_skin_vertices_be` no escribe vértices sin peso usable | `d3d9_rsx.c` | Memoria / render |
| RSX-H12 | `LockRect` ignora `pRect`/flags y devuelve OK con `pBits=NULL` | `d3d9_rsx.c` | Memoria / D3D9 |
| RSX-H13 | `EnumAdapterModes` lee argumentos desplazados | `d3d9_rsx.c` | D3D9 / memoria |
| RSX-H14 | `Device::Reset` sin refcount correcto de `rt_guest` | `d3d9_rsx.c` | Vida de objetos |
| RSX-H15 | `rsx_bind_tex_surface` falla en silencio (void) | `d3d9_rsx.c` | RSX / render |
| RSX-H16 | Flush dcache incompleto en reemplazo multi-nivel | `d3d9_rsx.c` | Coherencia RSX |
| RSX-H17 | Claves de caché VB sin stride de origen | `d3d9_rsx.c` | Caché / render |
| RSX-H18 | `ensure_render_thread_started` sin manejo de fallos | `d3d9_rsx.c` | Concurrencia / arranque |
| RSX-H19 | `rsx_hw_init` deja `g_ctx` vivo tras FATAL | `d3d9_rsx.c` | Arranque / RSX |

### 3.2 Medium
| ID | Título |
|---|---|
| RSX-M01 | `staging_alloc`: `ALIGN_UP` desborda a 0 con tamaños ≈ `UINT32_MAX` |
| RSX-M02 | `staging_free` descarta extents si la tabla de 256 está llena; `staging_init` sin sincronizar |
| RSX-M03 | `q_alloc_cmd`/`flush_queue_*` sin lock de productor múltiple; orden de `seq`/`ack` |
| RSX-M04 | Cola de retiro llena a mitad de frame: no puede drenar y provoca doble espera de GPU |
| RSX-M05 | Esperas sin timeout en labels RSX (`*g_geo_label_ptr`, `*g_retire_label_ptr`, `*g_seg_label_ptr`) |
| RSX-M06 | `d3d_level_bytes`/`calc_swizzled_level_size`: multiplicaciones 32-bit desbordables desde superficies offscreen sin límite |
| RSX-M07 | `d3d_blend_to_gcm`: faltan `D3DBLEND_BOTHSRCALPHA` (12), `BOTHINVSRCALPHA` (13), `SRCCOLOR2`/`INVSRCOLOR2` (16/17) |
| RSX-M08 | `g_rsx_cache.sep_alpha` se asigna antes de comprobar la ecuación de blend |
| RSX-M09 | `g_rsx_cache.blend_factor` no se sincroniza cuando el blend está desactivado |
| RSX-M10 | IB estático: `start_idx`/`index_count` sin validar; stats cuentan draws no emitidos |
| RSX-M11 | Pasadas Bloom: falta `rsxInvalidateTextureCache` entre pass 1→2 y 2→composite |
| RSX-M12 | Retornos de `videoConfigure` y `gcmSetFlip` ignorados; caches/índice actualizados igualmente |
| RSX-M13 | `SetRenderTarget` acepta superficies no-RT y niveles >0; Clear/draw caen al backbuffer |
| RSX-M14 | Texturas RT `A8B8G8R8`/`X8B8G8R8` se renderizan como `A8R8G8B8` pero se muestrean con remap ABGR |
| RSX-M15 | FVF `LASTBETA_D3DCOLOR`: índices de hueso con canales R/B intercambiados en skinning PPU |
| RSX-M16 | Subida de texturas: formato por defecto `A8R8G8B8` para formatos no soportados; `D16` a 4 bpp; sin comprobar `data_bytes`; fallo de decodificación DXT deja nivel marcado |
| RSX-M17 | Texturas NPOT/RT lineales: pierden mips >0 y se fuerza `CLAMP_TO_EDGE` |
| RSX-M18 | `StateBlock::Capture/Apply` ignora `D3DSBT_PIXELSTATE` / `VERTEXSTATE` |
| RSX-M19 | `Device::Clear` ignora `Count` y `pRects` |
| RSX-M20 | `SetStreamSource`: fuga de una referencia al reasignar el mismo VB con otro offset/stride (C3) |
| RSX-M21 | `CreateVertexDeclaration`: `sig` omite `usage_index` y solapa `stream`/`offset` (A3) |
| RSX-M22 | Shims de `IDirect3DQuery9`: resultados fabricados (`GetDataSize=4`, `GetData`=1, `Issue` siempre OK) |
| RSX-M23 | `GetVertexShaderConstantF`/`GetPixelShaderConstantF`/`CreateVertexDeclaration`: punteros guest sin validar |
| RSX-M24 | `CreateTexture` RT encola upload antes de `alloc_guest_com`; OOM recicla id con upload pendiente |
| RSX-M25 | Rutas OOM con fugas: snapshot de StateBlock, staging persistente de VB/IB, hijos de CreateDevice, `malloc` de bytecode de shader |
| RSX-M26 | Validación de formatos/capacidades inconsistente (`CheckDeviceFormat`, `CreateTexture`, `CreateIndexBuffer`); `QueryInterface` ignora IID |
| RSX-M27 | PS#51/#52: modulación escalar `v0.w`/`v1.w` implementada como vectorial |
| RSX-M28 | PS#4/#32/#34: `texreg2gb`/`texreg2ar` no implementados |
| RSX-M29 | PS#33: `dp3 r0, t0, c0` clasificado como módulo `t0*c0` |
| RSX-M30 | PS#5: pérdida de la ecuación de alpha del `lrp` |
| RSX-M31 | `mul_x2` solo en RGB: PS#36/#37 pierden alpha original |
| RSX-M32 | VS#11 palette por altura colapsada a `c4*c8`; VS#12/VS#38 con `oD0` y `oT0` calculados no reconocidos |
| RSX-M33 | Stage 1–3 FFP incompleto (SELECTARG1, opcodes de Stage 2/3, `TEXCOORDINDEX`) |
| RSX-M34 | `USM_TEX_DIAG=1` en producción + carrera de datos sobre `g_td_tex_stat` entre hilo guest y render |
| RSX-M35 | Modos `rsx_diag_blend_off` 1–4 activos en código de producción; flags A/B a 0 por defecto sin cfg |
| RSX-M36 | Parcheo de iconos DS3 solo en la ruta inline-VB y para un único quad de 3–6 vértices |
| RSX-M37 | `d3d9_rsx_set_vsync` sin validar → índice `-1` en `k_vsync_names` de `overlay_menu.c` |
| RSX-M38 | Fallo de inicialización de atlas de glifos/fuente queda latcheado para siempre |
| RSX-M39 | `d3d9_rsx_overlay_begin` no valida `tex_pitch`/dimensiones; offset 0 deja el sampler anterior |
| RSX-M40 | `D3DFVF_XYZW` tratado como `FLOAT3`; `alpha_reg` parseado y no consumido; material difuso FFP ignorado con color de vértice |
| RSX-M41 | Defaults D3D9 incorrectos (fog start/end/density, filtros de sampler) y niebla de vértice/EXP/EXP2 ignoradas |

### 3.3 Low
| ID | Título |
|---|---|
| RSX-L01 | `SHDBG` imprime `float dd->u_fog[2]` con `%u` (UB) |
| RSX-L02 | Gate de H-regs no incluye `usm_fp_post`; `fp_variants=0` ejecuta la rama de despacho de `usm_fshader` |
| RSX-L03 | `patch_fp_ocol.py --check` devuelve OK si no encuentra escrituras `oCol`; `patch_vp_skin.py` no valida registros destino/secuencia |
| RSX-L04 | `calloc` sin comprobar en `exec_cmd_upload_vb/ib/tex` |
| RSX-L05 | `D3DSAMP_BORDERCOLOR` y `D3DSAMP_MIPMAPLODBIAS` nunca aplicados |
| RSX-L06 | `UDEC3`/`DEC3N` sin convertir; `UBYTE4` tratado como `U8` normalizado |
| RSX-L07 | `ppu_skin_vertices_be` ruta lenta no rellena `cache_out` |
| RSX-L08 | `QueryInterface` ignora IID (se detalla también en M26) |
| RSX-L09 | Refcounts COM (`refcount++`/`--`) no atómicos en objetos compartidos entre hilos guest |
| RSX-L10 | Solo se rastrea un `g_primary_dev`; segundo `CreateDevice` deja huérfano al primero |
| RSX-L11 | `GetBackBuffer`/`SwapChain::GetBackBuffer`/`GetSwapChain` ignoran índices y tipo |
| RSX-L12 | `GetLevelDesc`/`GetSurfaceLevel` sin comprobar `level < tex->levels`; `SetVertexDeclaration` no limpia `fvf` |
| RSX-L13 | `Direct3DCreate9` ignora versión de SDK; `d3d9_rsx_shutdown` deja `g_ctx` colgante y permite reentrada |
| RSX-L14 | Locks estáticos grandes (>256 KiB) no conservan contenido previo; locks anidados liberan el staging activo |
| RSX-L15 | `d3d9_rsx_copy_mesh_buffers` permite shadow > `RSX_XDR_SHADOW_CAP` para VB/IB dinámicos |
| RSX-L16 | `d3d9_rsx_overlay_alloc_vram` permanente y sin contabilidad real (bytes sin alinear, sin tope, sin free) |
| RSX-L17 | Callback de overlay y lazy init sin sincronización; `d3d9_rsx_apply_manual_profile_sync` puede colgar si se llama desde el callback |
| RSX-L18 | Detección de sentinelas de iconos demasiado amplia (puede secuestrar draws 3D con UV en el rango 1000..1009 / −999) |
| RSX-L19 | `d3d9_rsx.h` no declara `d3d9_rsx_get_diag_stats`; anuncia 900p/1080p/dinámico y `VSYNC_ADAPTIVE` no implementados |
| RSX-L20 | Setters públicos sin validar (gamma, draw_distance, palette_mode, fps_cap, ink_thickness, density_cap sin efecto) |
| RSX-L21 | Scissor degenerado se convierte en 1×1 en vez de vacío; sin clamp al target |
| RSX-L22 | Caché M11 de skinning: clave sin layout ni generación de VB |
| RSX-L23 | Recuperación XMB no restaura Tiles/ZCull ni limpia `g_tile_bound_mask`/`g_zcull_bound` |
| RSX-L24 | Carrera `d3d9_rsx_get_stats` vs `d3d9_rsx_shutdown` (mutex destruido), `g_ctx` colgante |

---

## 4. Hallazgos HIGH (detalle)

Cada hallazgo incluye ubicación exacta, extracto literal, escenario de fallo, confianza y corrección propuesta.

---

### RSX-H01 — `D3DRS_DEPTHBIAS` y `D3DRS_SLOPESCALEDEPTHBIAS` no se traducen a RSX (z-fighting de decales)

- **Ubicación:** `source/shims/d3d9_rsx.c:6439-6457` (copia de estado), `:4110-4293` (aplicación de estado, sin polygon offset), `:8638-8647` (`shim_Dev_SetRenderState`); consumidor del emisor: `source/recomp/recomp_106.c:6659-6708` (`fo_76dba0`).
- **Código actual:**
  ```c
  6439:    dd->z_en          = st->rs[7];
  6440:    dd->z_write       = st->rs[14];
  6441:    dd->z_func        = st->rs[23];
  ...
  6453:    dd->blend_factor  = st->rs[193];
  6454:    dd->cull_mode     = st->rs[22];
  ...
  6457:    dd->color_mask    = st->rs[168];
  ```
  `st->rs[195]` y `st->rs[175]` se almacenan pero no se leen en ningún sitio (`grep` de `DEPTHBIAS`, `SLOPESCALEDEPTHBIAS`, `PolygonOffset`, `polygon_offset`, `depth_bias` en `source/` → 0 coincidencias).
- **Emisor real:** `fo_76dba0` multiplica su argumento por `*(float*)0x93af20` y llama a `SetRenderState(0xC3 = 195)` en `recomp_106.c:6683-6685` y `SetRenderState(0xAF = 175)` en `:6700-6702`.
- **Escenario de fallo:** cada instante de juego en que se dibujan las líneas de la cancha y las letras amarillas (`f_76dba0`) el estado de bias se guarda pero nunca se programa en RSX; los decales coplanares compiten en profundidad y parpadean. Reportado literalmente: «hay z fighting/ parpadeos rprincipalmente entre el piso y las texturas que van encima como las lineas de la cancha y las letras amarillas» (usuario, 2026-12-29 05:47:40 UTC) y «las letras EJ: una t en la cancha sigue parpadeando, lo mismo las lineas» (06:21:33 UTC).
- **API PSL1GHT verificada en `usm-ps3dev:cg`** (`/usr/local/ps3dev/ppu/include/rsx/commands_inc.h:44-46`):
  ```c
  void rsxSetPolygonOffsetFillEnable(gcmContextData *context, u32 enable);
  void rsxSetPolygonOffset(gcmContextData *context, f32 factor, f32 units);
  ```
- **Confianza:** Alta.
- **Corrección propuesta:** añadir a `CmdDrawData` y `RsxDrawCache` `poly_offset_en`, `poly_offset_factor`, `poly_offset_units`; en `submit_draw_command` leer los float de `rs[175]` (slope) y `rs[195]` (bias); en `exec_cmd_draw` llamar a `rsxSetPolygonOffsetFillEnable` y `rsxSetPolygonOffset(g_ctx, slope, bias * 16777216.0f)` (un paso D24 = 2⁻²⁴; misma conversión que el port Switch `_refs/usm_switch/src/switch/gl.c`). Validar empíricamente si `units` requiere el factor 2²⁴ o el valor directo. Ver diseño completo en `docs/reviews/RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md` §4.1.

---

### RSX-H02 — `m2_only`/`is_clip` del vertex shader usa la máscara del Modo 1 y `step(0.0, -u_mode.z)`

- **Ubicación:** `source/shaders/usm_vshader.vcg:110-111` (contexto `:100-120`); el shim asigna `u_mode[0] = is_skinned ? 3.0f : 2.0f`, `u_mode[2] = wvp_base` en `source/shims/d3d9_rsx.c:6520-6523`, y `u_mode[0] = pos_is_rhw ? 1.0f : 0.0f` en `:6641`.
- **Código actual:**
  ```hlsl
  100:    float m1    = step(0.5, u_mode.x) * (1.0 - step(1.5, u_mode.x));
  101:    float m23   = step(1.5, u_mode.x);
  102:    float m4    = step(3.5, u_mode.x);
  ...
  110:    float m2_only = step(0.5, u_mode.x) * (1.0 - step(1.5, u_mode.x));
  111:    float is_clip = m2_only * step(0.0, -u_mode.z);
  112:    float use_3d  = is_3d * (1.0 - is_clip);
  ...
  116:    pos_main.xy *= lerp(1.0, u_skin.z, use_3d);
  ...
  120:    pos_main.xy += u_fix.xy * pos_main.w * (1.0 - is_clip);
  ```
- **Escenario de fallo:** un VS programable rígido con `wvp_base == -1` (p. ej. `VS#55`/`VS#56`, `[TDIAG-CLIP] … umode=(2.0,*, -1.0)`) tiene `u_mode.x=2.0`, `u_mode.z=-1.0`; `m2_only` evalúa el intervalo del Modo 1 `[0.5,1.5)` y da 0 → `is_clip=0` → se le aplican escala de FOV y offset de centro de píxel que D3D9 no le corresponde. Al revés, los draws Modo 1 (RHW, `u_mode.z` queda 0 por `memset` en `:6396`) dan `step(0.0, -0.0)=1` → `is_clip=1` → pierden el offset de centro de píxel. Además, si solo se corrigiera `m2_only`, `wvp_base==0` seguiría mal clasificado por `step(0.0, …)`.
- **Confianza:** Alta.
- **Corrección propuesta:**
  ```hlsl
  float m2_only = step(1.5, u_mode.x) * (1.0 - step(2.5, u_mode.x));
  float is_clip = m2_only * step(0.5, -u_mode.z); /* wvp_base < 0 */
  ```
- **Impacto actual:** con `g_cfg_fov_scale = 1.0` (`:743`) solo hay un desplazamiento de medio píxel; con cualquier FOV distinto de 1.0 los VS clip-space se escalan incorrectamente. El bug lo confirmó `[TDIAG-CLIP]` en `build/hw_usm000097_diag/usm_boot.log`.

---

### RSX-H03 — `D3DTOP_ADD` de Stage 0 (FFP) calcula `t0 * (cur + 1)` en los 5 fragment shaders

- **Ubicación:** `source/shaders/usm_fp_s0.fcg:37-39`, `usm_fp_s1.fcg:44-46`, `usm_fp_s2.fcg:58-60`, `usm_fp_water.fcg:48-50`, `usm_fshader.fcg:149-151`; `source/shims/d3d9_rsx.c:6712-6717`.
- **Código actual (idéntico en los 5):**
  ```hlsl
  float3 s0_mul = cur.rgb * t0.rgb * i.f_stg0.y;
  float3 s0_mix = lerp(s0_mul, t0.rgb, i.f_stg0.x);
  cur.rgb = saturate(s0_mix + t0.rgb * i.f_stg0.z);
  ```
  y en el shim:
  ```c
  6713:        uint32_t s0op = st->tss[0].color_op;
  6714:        dd->u_stage0[0] = (s0op == 2u) ? 1.0f : 0.0f; /* SELECTARG1 (texture only) */
  6715:        dd->u_stage0[1] = (s0op == 5u) ? 2.0f : ((s0op == 6u) ? 4.0f : 1.0f);
  6716:        dd->u_stage0[2] = (s0op == 7u) ? 1.0f : 0.0f; /* ADD */
  ```
- **Escenario de fallo:** para un draw FFP con `D3DTSS_COLOROP = D3DTOP_ADD (7)`, `u_stage0=(0,1,1,alpha)`. El shader calcula `saturate(cur.rgb*t0.rgb + t0.rgb) = t0*(cur+1)`. Con `cur=0.5`, `t0=0.5` el resultado esperado es `1.0` y se obtiene `0.75`; con `cur=0.2`, `t0=0.4` se espera `0.6` y se obtiene `0.48`.
- **Confianza:** Alta.
- **Corrección propuesta:** en los 5 shaders:
  ```hlsl
  float3 s0_add = cur.rgb + t0.rgb;
  cur.rgb = saturate(lerp(s0_mix, s0_add, i.f_stg0.z));
  ```
  (la expresión debe leer el `cur.rgb` de entrada antes de reasignarlo).

---

### RSX-H04 — Stage 0 FFP: `D3DTOP_SELECTARG2`, argumentos y operaciones de alpha no traducidos

- **Ubicación:** `source/shims/d3d9_rsx.c:6712-6722`; bloques de Stage 0 en los 5 `.fcg`.
- **Código actual:** el `switch` de `s0op` solo trata `2` (SELECTARG1), `5` (MODULATE2X), `6` (MODULATE4X) y `7` (ADD). `s0op == 3` (`SELECTARG2`), `color_arg1`/`color_arg2` y los `alpha_op` distintos de 2/4/5/6 caen en `(0,1,0)` o `alpha_mode=0`.
  ```c
  6718:    if (st->ps != NULL) {
  6719:        dd->u_stage0[3] = (float)st->ps->alpha_mode;
  6720:    } else {
  6721:        dd->u_stage0[3] = (st->tss[0].alpha_op == 2u) ? 1.0f
  6722:                        : ((st->tss[0].alpha_op == 4u || st->tss[0].alpha_op == 5u || st->tss[0].alpha_op == 6u) ? 2.0f : 0.0f);
  6723:    }
  ```
- **Escenario de fallo:** con `COLOROP=SELECTARG2 (3)` (resultado D3D: color actual) y `cur=0.2`, `t0=0.8`, el shim multiplica `0.16` en vez de devolver `0.2`; si la textura es negra, desaparece el color actual. `alpha_op=5` (ADD) y `6` (SUBTRACT) se aproximan como multiplicación.
- **Confianza:** Alta.
- **Corrección propuesta:** dejar de sobrecargar `u_stage0[0..2]`; pasar una operación explícita de color/alpha de Stage 0 y los operandos `D3DTA_*` (o al menos ramas separadas para SELECTARG1/SELECTARG2/MODULATE/MODULATE2X/4X/ADD y alpha), implementar las fórmulas en los 5 shaders, y rechazar o documentar las combinaciones no soportadas en vez de asumir MODULATE.

---

### RSX-H05 — PS#8: el término RGB usa `COLOR1.a` (escalar) en vez de `COLOR1.rgb`

- **Ubicación:** `source/shims/d3d9_rsx.c:5877-5880` (clasificación), `source/shaders/usm_fp_s1.fcg:73`, `usm_fp_water.fcg:62`, `usm_fshader.fcg:183`.
- **Bytecode original** (`build/diag/shader_map.txt:73`):
  ```
  PS#8  va=0x8adf60 len=116 fnv=57a1e128 :: tex t0 ; tex t1 ; tex t2 ; mul r0 , t0.wwww , v1 ; mul r0.xyz , r0 , t1 ; mad r0_sat.xyz , t0 , v0 , r0 ; add r0.w , v0.wwww , t0.wwww ; mul r0.w , r0.wwww , t2.wwww
  ```
  Por tanto la ecuación RGB original es `sat(t0.rgb*v0.rgb + t0.a*v1.rgb*t1.rgb)`, y la de alpha `(v0.a + t0.a)*t2.a`.
- **Código actual del shader:**
  ```hlsl
  float3 c10 = saturate(cur.rgb + t1.rgb * t0.a * i.col1.a);
  ```
- **Escenario de fallo:** con `t0.a=1`, `v0.rgb=0`, `t1.rgb=(0,1,0)`, `v1=(0,1,0,0)`, el original añade verde (usa `v1.rgb`) y el shim multiplica por `v1.a=0` → añade negro; con `v1=(1,0,0,0)` el shim añade verde donde el original no añade nada.
- **Evidencia de uso real:** `build/diag/hw_dbg1_mats.txt:116-119` registra el par `VSfnv=386bef05` (`VS#12`) con `PSfnv=57a1e128` (`PS#8`).
- **Confianza:** Alta.
- **Corrección propuesta:** separar la ecuación de PS#8 (componentwise `i.col1.rgb`) de la de PS#20 (escalar `i.col1.a`) y usar `i.col1.rgb` en el modo dedicado; corregir también `COLOR1` (RSX-H07).

---

### RSX-H06 — PS#53/#54 (partículas aditivas) se clasifican como WATER y se calculan con un grafo multiplicativo distinto

- **Ubicación:** `source/shims/d3d9_rsx.c:5859-5886` (clasificación), `:4443-4445` (selección de variante), `usm_fp_water.fcg:56-81`.
- **Bytecode original** (`build/diag/shader_disasm_full.txt:347-350`):
  ```
  PS#53: tex t0 ; tex t1 ; tex t2 ; mul r0 , t0 , v0.wwww ; mad r0 , t1 , v1.wwww , r0 ; mov r1.w , v0.zzzz ; mad r0 , t2 , r1.wwww , r0
  PS#54: ... + mad r0 , t3 , v1.zzzz , r0
  ```
  Es decir `t0*v0.a + t1*v1.a + t2*v0.b (+ t3*v1.b)`.
- **Código actual:**
  ```c
  5867:        else if (saw_mad && saw_v1_w) ps->stage1_mode = 10; /* PS #8/#9 … PS #14 */
  ...
  5877:    if (ps->stage1_mode != 12 && saw_t2) {
  ...
  5884:            ps->stage2_mode = 2; /* PS #1/#2 */
  ```
  Y el shader WATER aplica `cur = col0*t0`, `c10 = saturate(cur + t1*t0.a*col1.a)`, luego `cur *= t2` (y para PS#54 además `*= t3` por Stage 3).
- **Escenario de fallo:** `t0=blanco`, `v0=(1,0,0,1)`, `t1=0`, `v1=0`, `t2=negro`: el original PS#53 da blanco (`t0*v0.a`) con alpha 1; WATER da negro y alpha 0 al multiplicar por `t2.rgb`/`t2.a`. PS#54 además multiplica por `t3.rgb` en lugar de sumar `t3*v1.b`.
- **Confianza:** Alta (ecuaciones y enrutado de variantes verificados); frecuencia de uso en runtime no medida.
- **Corrección propuesta:** detectar explícitamente la cadena aditiva de PS#53/#54 y rutearla a un modo aditivo dedicado (`t0*v0.a + t1*v1.a + t2*v0.b [+ t3*v1.b]`) con su alpha, sin activar `stage2_mode=2`.

---

### RSX-H07 — `COLOR1` de VS programables se anula con `D3DRS_SPECULARENABLE`; los FP suman `COLOR1.rgb` incondicionalmente como specular

- **Ubicación:** `source/shaders/usm_vshader.vcg:152`, `source/shaders/usm_vp_skin.vpa:181-183`, `source/shims/d3d9_rsx.c:6653`, sumas de specular en `usm_fp_s0.fcg:49-50`, `usm_fp_s1.fcg:80-81`, `usm_fp_s2.fcg:78-79`, `usm_fp_water.fcg:87-88`, `usm_fshader.fcg:214-215`.
- **Código actual:**
  ```hlsl
  /* usm_vshader.vcg:152 */
  o.col1 = i.col1 * step(0.5, u_ps_ctrl.y) * (1.0 - m4);
  ```
  ```c
  /* d3d9_rsx.c:6653 */
  dd->u_ps_ctrl[1] = st->rs[29] ? 1.0f : 0.0f; /* SPECULARENABLE */
  ```
  ```hlsl
  /* p.ej. usm_fp_s0.fcg:49-50 */
  cur.rgb = saturate(cur.rgb + i.col1.rgb);
  ```
- **Escenario de fallo:** `D3DRS_SPECULARENABLE` es un estado de iluminación fija de D3D9, no debe controlar `oD1` de un vertex shader programable. `init_default_device_state` (`:6080-6114`) no inicializa `rs[29]` (queda 0), así que todo `i.col1` se multiplica por 0: PS#20 (`mul r1,r1,v1.wwww`), PS#8 (`v1.rgb`) y PS#52–#54 pierden su término `v1`. Al revés, si el juego activa `SPECULARENABLE`, los 5 FP suman `i.col1.rgb` al final incluso en PS que ya consumen `v1` (doble conteo) o que nunca pidieron specular (PS#47). VS#21/VS#22 escriben `oD1` explícitamente (`sge oD1, r0, c91.xxxx`), y PS#8/PS#20/PS#51–#54 leen `v1`.
- **Confianza:** Alta sobre el comportamiento del código; frecuencia de estado en runtime no medida.
- **Corrección propuesta:** (1) pasar `oD1` sin multiplicar por `SPECULARENABLE` cuando `st->vs != NULL` (el estado FFP solo aplica al camino fijo); (2) quitar la suma incondicional `cur.rgb + i.col1.rgb` de los FP programables o condicionarla a un modo FFP de specular explícito; (3) en `usm_vp_skin.vpa` pasar `vertex.attrib[4]` sin el `SGE`/`MUL` de `u_ps_ctrl.y`.

---

### RSX-H08 — `DrawIndexedPrimitiveUP`: validación de span incorrecta e índices sin validar

- **Ubicación:** `source/shims/d3d9_rsx.c:8861-8886` (validación en `:8871-8878`), `:6256-6320` (cálculo de rango por índices), `:6788-6790` (`sptrs[0] = up_verts`), `:6811-6812` (conversión).
- **Código actual:**
  ```c
  8874:        int ok = (ic != 0u && ic != 0xFFFFFFFFu) &&
  8875:                 guest_span_valid(idata, (uint64_t)ic * isz) &&
  8876:                 (uint64_t)min_v + (uint64_t)num_v <= 0xFFFFFFFFull &&
  8877:                 guest_span_valid(vdata, (uint64_t)num_v * (uint64_t)stride);
  ```
- **Escenario de fallo:** `MinVertexIndex=1000`, `NumVertices=4`, `stride=32`, `vdata` válido para 4 vértices: la comprobación valida `4*32 = 128 B`. `submit_draw_command` escanea los índices, obtiene `lo=1000`, `hi=1003`, `actual_min_v=1000`, `vert_count=4`, y llama a `convert_vertices_le_to_be_masked` con `up_verts + 1000*32` (lea muy por fuera del rango validado, posiblemente fuera de `g_mem_base`). Aunque se corrigiera el span, un índice `>= min_v + num_v` sigue leyendo fuera del rango. `num_v == 0` también pasa la validación. `ifmt` distinto de `INDEX16` se trata como 32 bits sin comprobar. `vert_count = hi - lo + 1u` en `:6314` puede desbordar a 0 con `lo=0, hi=0xFFFFFFFF`.
- **Confianza:** Alta.
- **Corrección propuesta:** exigir `num_v > 0`, validar `((uint64_t)min_v + num_v) * stride` (y `min_v * stride` si el puntero se desplaza), validar `ifmt` ∈ {`INDEX16`,`INDEX32`}, y validar cada índice contra `[min_v, min_v + num_v)` antes de empaquetar; calcular `vert_count` en 64 bits y rechazar el draw si no cabe.

---

### RSX-H09 — `BaseVertexIndex` negativo se convierte en `uint32_t` gigante en la ruta de VB estático

- **Ubicación:** `source/shims/d3d9_rsx.c:6845` (asignación), `:6192-6196` (chequeo de disponibilidad que ignora `base_v`), consumidores `:4877`, `:4920`, `:4931`, `:4981`.
- **Código actual:**
  ```c
  6842:    } else {
  6843:        dd->static_vb_id         = static_vb_id;
  6844:        dd->static_vb_bytes      = static_vb_stride;
  6845:        dd->static_vb_base_v     = static_vb_extra_v + (is_indexed ? (uint32_t)base_v : min_v);
  ```
- **Escenario de fallo:** `DrawIndexedPrimitive(D3DPT_TRIANGLELIST, /*BaseVertexIndex*/-1, MinVertexIndex=1, NumVertices=4, StartIndex=0, PrimitiveCount=1)` sobre un VB no dinámico (ruta estática, porque `pack_inline_v` es falso). `(uint32_t)-1 = 0xFFFFFFFF`; el chequeo `:6195-6196` usa `min_v` y no `base_v`, así que pasa. Después: `vb_eff_off = vb_vram_off + base_vertex * dd->rsx_stride` (`:4981`) queda fuera de la asignación, o la ruta de conversión de `:4931` llama a `convert_vertices_le_to_be(..., dd->static_vb_base_v, dd->num_verts, ...)` con `start_vert ≈ 4 000 millones` → lectura huésped fuera de rango.
- **Confianza:** Alta.
- **Corrección propuesta:** si `is_indexed && base_v < 0`, forzar la ruta inline/local (donde `floor_v` y el rebase de índices ya existen, `:6306-6314`), o calcular el offset efectivo en `int64_t`, rechazar negativos y validar contra el número de vértices disponibles antes de guardar `static_vb_base_v`.

---

### RSX-H10 — Streams 1–3 sin validación de límites; stream sin `shadow` se rellena con ceros en silencio

- **Ubicación:** `source/shims/d3d9_rsx.c:6172-6182` (solo comprueba `stream_vb != NULL`), `:6323-6342` (solo valida stream 0), `:6792-6797` (usa `shadow + stream_offset` para s=1..3 sin comprobar), `:3628-3630` (si `stream_ptrs[s]` es NULL, `memset(out,0,…)`), `:4504-4512`/`:4629-4636` (rutas de skinning), `:3798-3805` (`ppu_skin_vertices_be` desreferencia).
- **Código actual:**
  ```c
  6792:        for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
  6793:            if (st->stream_vb[s] && st->stream_vb[s]->shadow) {
  6794:                sptrs[s]    = st->stream_vb[s]->shadow + st->stream_offset[s];
  6795:                sstrides[s] = st->stream_stride[s];
  6796:            }
  6797:        }
  ```
- **Escenario de fallo:** declaración con POSITION en stream 0 y TEXCOORD0 en stream 1. `SetStreamSource(1, vb1, vb1->shadow_size, 16)` → `sptrs[1] = shadow + shadow_size` → la conversión lee más allá de la asignación. Si `vb1->shadow == NULL`, `sptrs[1]` queda NULL y `:3628-3630` rellena TEXCOORD0 con ceros en vez de rechazar el draw. En las rutas de skinning (`offload_skin` o `vp_skin`), `sptrs[s]` se acepta con solo `off < xdr_raw_bytes` (`:4507-4508`) sin validar `(vbase + num_verts)*stride`; `ppu_skin_vertices_be` desreferencia `sptrs[ad_pos->src_stream]` y `sptrs[ad_bi->src_stream]` sin comprobar NULL (`:3798-3800`).
- **Confianza:** Alta.
- **Corrección propuesta:** para cada stream usado por `lay.attrs[]`: exigir `shadow != NULL` (o fuente `xdr_raw` válida), `stride > 0`, `offset < shadow_size`, `(uint64_t)(vbase + vert_count) * stride <= shadow_size - offset`, y que `stride >= max(src_offset + src_type_size)`. Rechazar el draw (con log acotado) en vez de rellenar con ceros o leer fuera. Aplicar lo mismo en las rutas de skinning y en `ppu_skin_vertices_be`.

---

### RSX-H11 — `ppu_skin_vertices_be` deja posición/normal sin escribir cuando `used_w <= 1e-6f` (y no escribe `w`)

- **Ubicación:** `source/shims/d3d9_rsx.c:3790`, `:3984-4018` (ruta rápida), `:4077-4096` (ruta lenta); el llamador ya omite posición/normal en la conversión previa (`:6801-6812`, `:4644-4663`).
- **Código actual:**
  ```c
  3984:            if (used_w > 1e-6f) {
  ...
  4092:            uint8_t* p_out = vout + ad_pos->dst_offset;
  4093:            write_be32_f(p_out + 0u, sp[0]);
  4094:            write_be32_f(p_out + 4u, sp[1]);
  4095:            write_be32_f(p_out + 8u, sp[2]);
  4096:        }
  ```
- **Escenario de fallo:** un vértice con todos los pesos ≤ 1e-6, o cuyos índices de hueso caen fuera de `[0, MAX_VS_CONSTS-3]`, deja `used_w <= 1e-6`. No se escribe nada en `dst_be` para posición/normal. `q_alloc_cmd` no pone a cero la memoria de la cola (`:1651-1678`), así que el destino contiene bytes de comandos anteriores → triángulos estirados/teletransportados. En la ruta lenta (`:4092-4095`) además solo se escriben 3 floats de una posición FLOAT4, dejando `i.pos.w` con el valor anterior, aunque el vertex shader lee `i.pos.w` cuando `u_skin.w == 1` (`usm_vshader.vcg:77`). La caché M11 puede conservar estos vértices si otros del mismo draw sí tuvieron hueso válido. El usuario reportó artefactos «cuando los personajes se mueven» (`USM000097`, paso 1659), lo que encaja con este mecanismo aunque no está demostrado que sea la única causa.
- **Confianza:** Alta sobre el código.
- **Corrección propuesta:** escribir siempre un resultado definido: si no hay hueso/peso válido, copiar el vértice de entrada o escribir ceros/identidad, y escribir `w = 1.0f` si `dst_elems >= 4`. Usar `used_w` solo para decidir si se cachea/qué huesos se consumieron, nunca para omitir la inicialización.

---

### RSX-H12 — `Texture::LockRect`/`Surface::LockRect`: `pRect` y `flags` ignorados, sin semilla, `D3D_OK` con `pBits = NULL` en OOM

- **Ubicación:** `source/shims/d3d9_rsx.c:9914-9939` (`shim_Tex_LockRect`/`UnlockRect`), `:9798-9823` (`tex_lock_level`), `:9825-9866` (`tex_unlock_level`), `:9987-10041` (`shim_Surf_LockRect`/`UnlockRect`).
- **Código actual:**
  ```c
  9914: static void shim_Tex_LockRect(Ctx* c) {
  9915:     ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
  9916:     uint32_t level = D3D_ARG(1);
  9917:     uint32_t lr    = D3D_ARG(2);
  9918: #if USM_TEX_DIAG
  9919:     uint32_t prect = D3D_ARG(3);
  ...
  9931:     tex_lock_level(tex, 0u, level, lr);
  9932:     c->eax = D3D_OK;
  ```
  ```c
  9810:    uint32_t stg   = staging_alloc(bytes);
  9811:    if (stg == 0u) {
  9812:        flush_queue_sync();
  9813:        stg = staging_alloc(bytes);
  9814:    }
  9815:    lk->locked        = (stg != 0u);
  9816:    lk->staging_addr  = stg;
  ...
  9821:    ST32(locked_rect_g + 0u, pitch);
  9822:    ST32(locked_rect_g + 4u, stg);
  ```
- **Escenario de fallo:**
  1. `LockRect(level, &rect, &lockedRect)` con `rect` parcial: el shim ignora `pRect` (solo se lee bajo `USM_TEX_DIAG` para log) y devuelve el puntero al inicio del nivel completo; el juego escribe su subrectángulo al lugar equivocado y `UnlockRect` sube el nivel completo.
  2. Segundo `LockRect` de una textura existente sin `D3DLOCK_DISCARD`: el staging nuevo no se siembra con el contenido previo (`staging_alloc` no copia nada); al hacer `UnlockRect` se reemplaza todo el nivel con memoria no inicializada más lo que el juego haya escrito.
  3. `D3DLOCK_READONLY`: `tex_unlock_level` no lo comprueba y sube igualmente el staging sin inicializar.
  4. Si `staging_alloc` falla dos veces, `lk->locked=0`, `lk->staging_addr=0`, se escribe `pBits=NULL` en `locked_rect_g + 4` y el shim devuelve `D3D_OK`: el juego escribe a través de NULL.
  5. `Surface::LockRect` sobre superficies sin `owner_tex` aloca staging y `Surf_UnlockRect` simplemente lo libera (`:10035-10039`): las escrituras se pierden.
- **Evidencia de hardware:** `USM000096` registró cero llamadas con `pRect != NULL` en la escena del estadio, por lo que el impacto actual en USM es probablemente bajo, pero el defecto es real y de seguridad de memoria bajo llamadas D3D9 legales.
- **Confianza:** Alta.
- **Corrección propuesta:** validar punteros y nivel; devolver `E_OUTOFMEMORY_HR` si falla `staging_alloc`; sembrar el staging desde el contenido actual salvo `D3DLOCK_DISCARD`; devolver `pBits` desplazado por `top*pitch + left*bpp` y registrar el rectángulo bloqueado para subir solo esa región; honrar `D3DLOCK_READONLY`; devolver `D3DERR_NOTAVAILABLE` para superficies sin backing en vez de descartar escrituras.

---

### RSX-H13 — `IDirect3D9::EnumAdapterModes` decodifica mal los argumentos de pila

- **Ubicación:** `source/shims/d3d9_rsx.c:7706-7716` (y `shim_D3D9_GetAdapterModeCount` en `:7704`).
- **Código actual:**
  ```c
  7706: static void shim_D3D9_EnumAdapterModes(Ctx* c) {
  7707:     uint32_t mode = D3D_ARG(2);
  7708:     uint32_t out  = D3D_ARG(3);
  7709:     if (out == 0u || mode >= 3u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
  7710:     static const uint32_t kw[3] = { 1280u, 1600u, 1920u };
  7711:     static const uint32_t kh[3] = { 720u,  900u,  1080u };
  7712:     ST32(out + 0x00u, kw[mode]);
  ```
- **Escenario de fallo:** la firma D3D9 es `HRESULT EnumAdapterModes(UINT Adapter, D3DFORMAT Format, UINT Mode, D3DDISPLAYMODE* pMode)`; con `D3D_ARG(0)=this`, los argumentos reales son `D3D_ARG(1)=Adapter`, `(2)=Format`, `(3)=Mode`, `(4)=pMode`. `D3D_ARG(2)` es `Format` (`22` = `D3DFMT_X8R8G8B8`) → `mode >= 3` → **siempre** `D3DERR_INVALIDCALL`. Si se llamara con `Format=0` y `Mode=1`/`2`, `out = D3D_ARG(3)` sería `1`/`2` y `ST32(out + 0, …)` escribiría en `g_mem_base + (1 − GUEST_BASE)` / `(2 − GUEST_BASE)`, fuera de la memoria invitada.
- **Confianza:** Alta.
- **Corrección propuesta:** `uint32_t mode = D3D_ARG(3); uint32_t out = D3D_ARG(4);` y validar `Adapter == 0`, `Format`, `Mode < count` y `usm_guest_ptr_valid(out, 16)`; además limitar los modos anunciados a los realmente soportados (ver RSX-M35/RSX-L19).

---

### RSX-H14 — `IDirect3DDevice9::Reset` rompe el refcount de `rt_guest` y deja obsoletas las descripciones de superficies

- **Ubicación:** `source/shims/d3d9_rsx.c:7994-8016` (línea `:8002`), contexto `:7900-7901`, `:7920-7927`, `:8419-8427`.
- **Código actual:**
  ```c
  8000:    if (w > 0u) dev->bb_w = w;
  8001:    if (h > 0u) dev->bb_h = h;
  8002:    dev->st.rt_guest  = dev->bb_surf_guest;
  ```
- **Escenario de fallo:** tras `CreateDevice`, el backbuffer tiene refcount 2 (creación en `:7900` + binding inicial en `:7924`). Si el juego llama `SetRenderTarget(custom)` (libera la referencia de binding del backbuffer → refcount 1, `rt_guest=custom`) y después `Reset`, se asigna `rt_guest=bb_surf_guest` sin `AddRef` del backbuffer y sin liberar la referencia del `custom` (fuga). El siguiente `SetRenderTarget(otro)` libera `oldg = bb_surf_guest` (1→0) y lo libera mientras `dev->bb_surf_guest` sigue apuntando a memoria liberada/reciclada → uso tras liberación. Además `Reset` cambia `bb_w`/`bb_h` sin actualizar el `ComSurface` del backbuffer (`:7900`), así que `GetBackBuffer()->GetDesc()` devuelve dimensiones viejas.
- **Confianza:** Alta.
- **Corrección propuesta:** en `Reset`, si `rt_guest != bb_surf_guest`, incrementar refcount de `bb_surf_guest`, asignarlo y liberar el `rt_guest` anterior correctamente; actualizar/recrear las superficies implícitas (backbuffer y depth stencil) y validar la presentación.

---

### RSX-H15 — `rsx_bind_tex_surface` es `void` y falla en silencio; los draws y clears se aplican a la superficie anterior

- **Ubicación:** `source/shims/d3d9_rsx.c:2430-2444` (función), llamadas en `:3044-3050` (`exec_cmd_clear`) y `:4104-4108` (`exec_cmd_draw`).
- **Código actual:**
  ```c
  2430: static void rsx_bind_tex_surface(RsxTex* rt, uint32_t w, uint32_t h) {
  2431:     if (!rt || !rt->vram_ptr) return;
  2432:     if (w == 0u) w = 1u;
  2433:     if (h == 0u) h = 1u;
  ...
  2443:     uint64_t depth_need  = (uint64_t)depth_pitch * (uint64_t)h;
  2444:     if (!use_small_depth && depth_need > (uint64_t)g_scene_depth_bytes) return;
  ```
  ```c
  3046:     if (cd->to_rt && cd->rt_tex_id < MAX_TEX_SLOT && g_rsx_texs[cd->rt_tex_id]) {
  3047:         rsx_bind_tex_surface(g_rsx_texs[cd->rt_tex_id], cd->rt_w, cd->rt_h);
  ```
- **Escenario de fallo:** una textura RT creada con `CreateTexture` puede quedarse con `vram_ptr == NULL` si falla la asignación inicial (`exec_cmd_upload_tex` retorna en `:3291-3296` antes de marcar nada), o `rsx_bind_tex_surface` rechaza por profundidad insuficiente (`:2444`). `exec_cmd_draw`/`exec_cmd_clear` solo comprueban que `g_rsx_texs[id]` no sea NULL, llaman a la función, esta retorna sin llamar a `rsxSetSurface` y el draw/clear se ejecuta sobre el `gcmSurface` anterior (a menudo la escena o el backbuffer). Corrupción visual silenciosa sin log.
- **Confianza:** Alta (código); Medium la frecuencia (requiere fallo de VRAM/fragmentación o RT demasiado grande para el pool de depth).
- **Corrección propuesta:** que devuelva `int` (0/1); si falla, registrar log acotado y abortar el comando (no dibujar/clear en la superficie equivocada) o bindear explícitamente la escena y saltar el comando. Marcar `is_rt` antes de la asignación o registrar el estado de fallo.

---

### RSX-H16 — Reemplazo de textura multi-nivel: copia toda la cadena pero solo hace flush dcache del nivel actualizado

- **Ubicación:** `source/shims/d3d9_rsx.c:3329-3337` (reemplazo de `vram_ptr`), `:3465-3470` (flush).
- **Código actual:**
  ```c
  3329:            uint8_t* new_ptr = (uint8_t*)rsxMemalign(128u, t->vram_bytes);
  3330:            if (new_ptr) {
  3331:                if (t->levels > 1u) {
  3332:                    memcpy(new_ptr, t->vram_ptr, t->vram_bytes);
  3333:                }
  3334:                rsx_retire_queue_add(t->vram_ptr, t->vram_bytes, 2u);
  3335:                t->vram_ptr = new_ptr;
  ...
  3465:    if (t->vram_ptr && ut->level < t->levels) {
  3466:        uint32_t lvl_off = t->mip_offsets[ut->level];
  3467:        uint32_t lvl_bytes = ((ut->level + 1u) < t->levels)
  3468:            ? (t->mip_offsets[ut->level + 1u] - lvl_off)
  3469:            : (t->vram_bytes - lvl_off);
  3470:        rsx_dcache_flush_range(t->vram_ptr + lvl_off, lvl_bytes);
  ```
- **Escenario de fallo:** una textura POT swizzled con `levels > 1` (p. ej. 256×256 A8R8G8B8 o DXT) cuyos mips estaban cargados se actualiza en un nivel. Se hace `memcpy(new_ptr, old, t->vram_bytes)` escribiendo **todos** los niveles en la nueva dirección a través de la caché de datos de la PPU, pero solo se hace `dcbf` del rango de `ut->level`. Los niveles copiados pueden llegar al RSX obsoletos o a cero según la evicción de caché.
- **Confianza:** Alta.
- **Corrección propuesta:** tras escribir el nivel nuevo, hacer `rsx_dcache_flush_range(new_ptr, t->vram_bytes)` (o flush de cada nivel copiado) antes de publicar `t->vram_ptr`/`t->vram_off`.

---

### RSX-H17 — Las cachés principales de VB (estática y `vp_skin`) omiten el stride de origen

- **Ubicación:** ruta estática `source/shims/d3d9_rsx.c:4847-4851` y `:4869-4870` (struct `RsxVB` en `:1349-1350`); ruta `vp_skin` `:4531-4533` y `:4552-4553`.
- **Código actual:**
  ```c
  4847:        if (dd->static_vb_byte_off == 0u &&
  4848:            (vb->cached_sig == 0ull || (vb->cached_sig == dd->static_vb_layout_sig && vb->cached_stride == dd->rsx_stride))) {
  ...
  4869:                        vb->cached_sig    = dd->static_vb_layout_sig ? dd->static_vb_layout_sig : 1ull;
  4870:                        vb->cached_stride = dd->rsx_stride;
  ```
  `cached_stride` guarda el stride de **destino** (`dd->rsx_stride`), nunca el de **origen** (`dd->static_vb_bytes` / `dd->rt_skin_vb_stride[0]`). Las cachés de slice sí comparan `e->src_stride` (`:4568-4569`, `:4884`), pero la ruta rápida principal no.
- **Escenario de fallo:** se dibuja un VB estático con `SetStreamSource(0, vb, 0, strideA)` (se convierte y cachea `cached_sig` con `cached_stride = dst_stride`). Después se vuelve a dibujar el mismo VB con `strideB` y mismo offset 0 (mismo FVF/declaración): `cached_sig` coincide y `cached_stride == dd->rsx_stride` (ambos destinos suelen ser el mismo), así que se reutiliza la VRAM convertida con `strideA` en lugar de reconvertir con `strideB`. Si `strideB < strideA`, el clamped de `avail_v` (`:6194-6196`) permite más vértices de los convertidos → el RSX lee fuera de la VRAM asignada.
- **Confianza:** Alta.
- **Corrección propuesta:** añadir `uint32_t cached_src_stride` a `RsxVB`; guardar `dd->static_vb_bytes`/`dd->rt_skin_vb_stride[0]` y compararlos en las condiciones de `:4848` y `:4532`.

---

### RSX-H18 — `ensure_render_thread_started`: fallos no comprobados y `g_render_started=1` antes de crear el hilo

- **Ubicación:** `source/shims/d3d9_rsx.c:5487-5513`.
- **Código actual:**
  ```c
  5495:        sysMutexCreate(&g_q_mtx, &ma);
  5496:        sysMutexCreate(&g_stats_mtx, &ma);
  5497:        sysCondCreate(&g_q_work_cond, g_q_mtx, &ca);
  5498:        sysCondCreate(&g_q_idle_cond, g_q_mtx, &ca);
  5500:        g_queues[0].buf  = (uint8_t*)malloc(CMD_STREAM_CAP);
  5503:        g_queues[1].buf  = (uint8_t*)malloc(CMD_STREAM_CAP);
  5508:        g_render_started = 1;
  5510:        sysThreadCreate(&g_render_thread, render_thread_entry, NULL,
  5511:                         1000, 128u * 1024u, THREAD_JOINABLE, k_thr_name);
  5512:        (void)q_alloc_cmd(CMD_INIT, 0u);
  5513:        flush_queue_sync();
  ```
- **Escenario de fallo:** si `sysThreadCreate` falla (o un `malloc`/`sysMutexCreate`), la función sigue: `g_render_started` ya es 1, `q_alloc_cmd` escribe en una cola potencialmente NULL, y `flush_queue_sync` espera indefinidamente un ack de un hilo que nunca existe. Todas las llamadas posteriores retornan en `:5488` convencidas de que el render thread está activo → cuelgue permanente. Si el segundo `malloc` falla pero el primero no, el fallo se difiere al primer flip de cola y escribe sobre `NULL`.
- **Confianza:** Alta (código); el disparador es un fallo de recursos en el arranque.
- **Corrección propuesta:** comprobar todos los retornos; liberar la primera cola si falla la segunda; destruir objetos de sincronización creados ante fallo; poner `g_render_started = 1` solo tras `sysThreadCreate` correcto (idealmente tras el INIT); registrar error y permitir reintento/degradación.

---

### RSX-H19 — `rsx_hw_init`: los fallos FATAL dejan `g_ctx` no nulo sin estado de error; el thread de render continúa sobre contexto parcial

- **Ubicación:** `source/shims/d3d9_rsx.c:2510-2518`, `:2551-2555`, `:2566-2575`, `:2639-2647`, `:2650-2664`, `:2671-2675`; consumidor `:5403-5405`.
- **Código actual:**
  ```c
  2510:    g_io_buf = memalign(1u << 20, RSX_IO_SIZE);
  2511:    if (!g_io_buf) { rc_log("... FATAL: memalign(4MB) ..."); return; }
  2515:    if (rsxInit(&g_ctx, RSX_FIFO_SIZE, RSX_IO_SIZE, g_io_buf) != 0) { rc_log("... FATAL: rsxInit failed\n"); return; }
  ...
  2551:        g_disp_buf[i]   = (uint8_t*)rsxMemalign(GCM_TILE_ALIGN_OFFSET, disp_bytes);
  2552:        if (!g_disp_buf[i]) { ... return; }
  ...
  2671:    rsx_bind_shaders_and_init_constants();
  2672:    if (!g_fp_static_ptr) { rc_log("... FATAL: static FP VRAM allocation failed\n"); return; }
  ```
  ```c
  5403:                case CMD_INIT:
  5404:                    __atomic_store_n(&g_rsx_diag.rt_state, "INIT", __ATOMIC_RELEASE);
  5405:                    if (!g_ctx) rsx_hw_init();
  ```
- **Escenario de fallo:** `rsxInit` tiene éxito (`g_ctx != NULL`) y falla una asignación posterior (display buffer, scene, bloom, geo ring, textura blanca o FP estático). La función retorna con `g_ctx` vivo, offsets a 0 y buffers no registrados. `CMD_INIT` no se repite (`if (!g_ctx)`), y todos los caminos solo comprueban `!g_ctx`, así que `exec_cmd_present` y los draws continúan: superficies en offset 0, sampler de fallback apuntando a offset 0, flip sobre buffers nunca registrados. Pantalla negra permanente sin señal al hilo guest. Si falla `rsxInit`, todos los comandos se convierten en no-ops silenciosos.
- **Confianza:** Alta.
- **Corrección propuesta:** que `rsx_hw_init` devuelva `int`/estado; en cualquier FATAL liberar lo asignado, poner `g_ctx = NULL` o un flag `g_hw_fatal` atómico comprobado al principio de draw/clear/present/upload; registrar el fallo y, si procede, devolver `D3DERR_DEVICELOST` al guest. No dejar `g_ctx` no nulo con estado parcial.

---

## 5. Hallazgos MEDIUM (detalle)

### RSX-M01 — `staging_alloc`: `ALIGN_UP` desborda a 0 con tamaños ≈ `UINT32_MAX`
- **Ubicación:** `source/shims/d3d9_rsx.c:262` (macro `ALIGN_UP`), `:935-955` (`staging_alloc`), `:974` (`staging_free`).
- **Código:**
  ```c
  262: #define ALIGN_UP(v, a)              (((uint32_t)(v) + ((uint32_t)(a) - 1u)) & ~((uint32_t)(a) - 1u))
  937:    uint32_t need = ALIGN_UP(bytes == 0u ? 16u : bytes, 16u);
  ```
- **Fallo:** `CreateVertexBuffer(len = 0xFFFFFFF1)` es aceptado (`shim_Dev_CreateVertexBuffer` solo rechaza `len == 0`). `Lock(0, 0, …)` → `lock_clamp_range` deja `sz = 0xFFFFFFF1`; `(0xFFFFFFF1 + 15) & ~15 == 0`. En el bucle de `g_stg_free[]`, `size >= need` (siempre) y `size != need` → `addr += 0`, `size -= 0`: devuelve la base del arena sin reservar nada. El guest escribe hasta `len` bytes solapando staging vivo y memoria. Igual en `staging_free`.
- **Confianza:** Alta (código); requiere tamaño absurdo controlado por el guest.
- **Fix:** calcular en `uint64_t` y rechazar `> UINT32_MAX` o tamaños superiores al arena; validar `len` razonable en `CreateVertexBuffer`/`CreateIndexBuffer`.

### RSX-M02 — `staging_free` descarta extents si la tabla está llena; `staging_init` sin sincronizar
- **Ubicación:** `source/shims/d3d9_rsx.c:915-930`, `:968-1010` (en particular `:975-980`).
- **Código:**
  ```c
  975:    uint32_t used_now = __atomic_load_n(&g_stg_used_bytes, __ATOMIC_RELAXED);
  976:    if (used_now >= need) {
  977:        __atomic_sub_fetch(&g_stg_used_bytes, need, __ATOMIC_RELAXED);
  978:    }
  979:    sysMutexLock(g_stg_mtx, 0);
  980:    if (g_stg_free_cnt < MAX_STAGING_EXTENTS) {
  ```
- **Fallo:** si `g_stg_free_cnt == MAX_STAGING_EXTENTS` (256), el rango liberado se pierde para siempre (hasta 4 MiB) aunque fuese adyacente a un hueco libre, porque la coalescencia está dentro del `if` de capacidad; además `g_stg_used_bytes` ya se decrementó. La siguiente `staging_alloc` usará `win32_arena_alloc` o fallará con OOM con memoria libre perdida. Por separado, `staging_init()` no está protegido: dos primeros usos concurrentes pueden ejecutar `sysMutexCreate` dos veces y reiniciar `g_stg_free[0]/g_stg_free_cnt` durante una asignación en curso.
- **Confianza:** Alta en el mecanismo; frecuencia baja.
- **Fix:** intentar coalescer antes de requerir hueco nuevo, no decrementar el contador si se descarta, ampliar/rediseñar la tabla; inicializar staging una vez bajo `g_api_mtx` (o máquina de estados atómica).

### RSX-M03 — Cola de comandos sin lock de productor múltiple; orden `seq`/`ack` en `flush_queue_sync`
- **Ubicación:** `source/shims/d3d9_rsx.c:1651-1729` (`q_alloc_cmd` `:1664-1672`; `flush_queue_sync` `:1706-1726`); ack del hilo de render `:5458`.
- **Código:**
  ```c
  1664:    CmdStream* q = &g_queues[g_front_idx];
  1665:    if (q->used + total > q->cap) { flush_queue_async(); q = &g_queues[g_front_idx]; }
  1669:    RenderCmdHdr* hdr = (RenderCmdHdr*)(q->buf + q->used);
  1670:    hdr->op          = op;
  1671:    hdr->total_bytes = total;
  1672:    q->used += total;
  ```
  ```c
  1706:    (void)q_alloc_cmd(CMD_SYNC, 0u);
  ...
  1715:    int seq = ++g_sync_seq_req;
  1716:    if (g_queues[g_front_idx].used > 0u) { g_front_idx ^= 1; ... }
  1724:    while (g_back_busy || g_sync_seq_ack < seq) { sysCondWait(g_q_idle_cond, 0); }
  ```
- **Fallo:** `q_alloc_cmd` no toma `g_q_mtx` (escritura de `g_front_idx`, `q->used` y payload), mientras `flush_queue_async/sync` hacen el flip bajo `g_q_mtx`. Con dos hilos guest llamando a D3D (D3D9 permite llamadas desde varios hilos si se sincroniza el dispositivo, pero el shim no serializa nada), se pisan cabeceras/payloads o se escribe en la cola que el render thread está leyendo. En `flush_queue_sync`, si entre encolar `CMD_SYNC` (`:1706`) y `++g_sync_seq_req` (`:1715`) otro flujo hace un `flush_queue_async` y el batch se completa, el render thread ackea `g_sync_seq_req` antiguo; luego `seq` se incrementa, la cola front puede estar vacía (no se despacha nada) y el hilo espera `g_sync_seq_ack >= seq` para siempre **con `g_q_mtx` tomado**, bloqueando también al render thread.
- **Confianza:** Alta en el código; requiere guest multihilo (en USM no se ha medido; el hilo de lógica del juego es único en la práctica).
- **Fix:** serializar las llamadas D3D del guest o mantener un mutex de envío durante reserva+copia completa del payload y el flip; mover `++g_sync_seq_req` antes de encolar el `CMD_SYNC` bajo el mismo lock y hacer que el render thread ackee solo hasta el `req` capturado al inicio de su batch (o ack local si la cola está vacía).

### RSX-M04 — Cola de retiro llena a mitad de frame: no puede drenar y hace doble espera de GPU
- **Ubicación:** `source/shims/d3d9_rsx.c:2127-2161` (`rsx_retire_queue_add`), label escrito solo en `:5274` (`exec_cmd_present`).
- **Código:**
  ```c
  2151:        g_retire[g_retire_cnt].fence_seq = g_retire_fence_seq + 1u;
  ...
  2135:        if (g_ctx && g_retire_label_ptr) {
  2136:            uint32_t wait_seq = g_retire[0].fence_seq;
  2137:            if (wait_seq > g_retire_fence_seq) {
  2138:                rsx_gpu_wait_idle_fence();
  2139:            } else {
  2140:                rsxFlushBuffer(g_ctx);
  2141:                while (*g_retire_label_ptr < wait_seq) usleep(50);
  2142:                __sync_synchronize();
  2143:            }
  2144:            rsx_retire_drain(0);
  2145:        }
  ```
- **Fallo:** todas las entradas añadidas entre dos `Present` llevan `fence_seq = g_retire_fence_seq + 1`; la label para esa secuencia no se escribe hasta el siguiente `Present` (`:5274`). Si la cola se llena a mitad de frame (512 retiradas antes de un Present), `wait_seq > g_retire_fence_seq` → `rsx_gpu_wait_idle_fence()`, pero `rsx_retire_drain(0)` no libera nada porque `completed < fence_seq`. La cola sigue llena y cada nueva retirada paga dos esperas completas de GPU (`:2138` y `:2155`) y cae al `rsxFree` directo. En `:2156` se llama `rsxFlushBuffer(g_ctx)` sin comprobar `g_ctx`.
- **Confianza:** Alta.
- **Fix:** en la rama `wait_seq > g_retire_fence_seq`, tras `rsx_gpu_wait_idle_fence()` llamar a `rsx_retire_drain(1)` (libera todas) en vez de `drain(0)`; comprobar `g_ctx` antes de `rsxFlushBuffer`.

### RSX-M05 — Esperas circulares sin timeout sobre labels RSX
- **Ubicación:** `source/shims/d3d9_rsx.c:2117-2123` (`while (*g_geo_label_ptr < g_geo_fence_seq)`), `:2135-2143` (`while (*g_retire_label_ptr < wait_seq)`), `:2704-2721` (`while (*g_seg_label_ptr < g_geo_seg_fence[next_seg])`).
- **Fallo:** si el FIFO/RSX se cuelga o una escritura de label no se ejecuta (p. ej. tras un error de overlay o un `rsxInit` parcial), el hilo de render queda girando para siempre y `flush_queue_sync` bloquea al hilo guest. No hay diagnóstico ni recuperación.
- **Confianza:** Alta (código); requiere fault de RSX.
- **Fix:** usar `rsx_read_tb()` con deadline (p. ej. 2–5 s), registrar puntero/valor esperado/secuencia y marcar el estado fatal de RSX-H19 en vez de esperar indefinidamente.

### RSX-M06 — `d3d_level_bytes`/`calc_swizzled_level_size`: multiplicaciones 32-bit desbordables desde superficies offscreen sin límite
- **Ubicación:** `source/shims/d3d9_rsx.c:1850-1872` (`:1869-1871`), `:1834-1848` (`d3d_fmt_bpp`), `:1960-1978`, `:8396-8405` (`CreateOffscreenPlainSurface` pasa `w`/`h` sin límite).
- **Código:**
  ```c
  1869:    uint32_t pitch = w * d3d_fmt_bpp(fmt);
  1870:    if (out_pitch) *out_pitch = pitch;
  1871:    return pitch * h;
  ```
- **Fallo:** aunque `CreateTexture` limita a 4096×4096 (`:8178`), `CreateOffscreenPlainSurface(w, h, …)` no limita nada. `w=0x40000001`, `h=4`, `A8R8G8B8` → `pitch = 4`, `bytes = 16`; `Surf_LockRect` asigna 16 bytes de staging y devuelve ese pitch envuelto; las escrituras por filas del juego pueden desbordar el staging/host. Las ramas DXT tienen el mismo patrón `bw*bh*16`.
- **Confianza:** Alta (aritmética y ruta sin clamp); requiere guest con dimensiones enormes.
- **Fix:** calcular en `uint64_t`, rechazar si `pitch` o `bytes` exceden un límite razonable (`UINT32_MAX` o presupuesto VRAM), devolver 0 y hacer que `tex_lock_level`/`Surf_LockRect` fallen si `bytes == 0`; limitar dimensiones en `CreateOffscreenPlainSurface`.

### RSX-M07 — `d3d_blend_to_gcm` no traduce `D3DBLEND_BOTHSRCALPHA` (12), `BOTHINVSRCALPHA` (13), `SRCCOLOR2` (16), `INVSRCOLOR2` (17)
- **Ubicación:** `source/shims/d3d9_rsx.c:1734-1751` (default `:1749`), uso en `:4219-4222`.
- **Código:**
  ```c
  1746:        case 11u: return GCM_SRC_ALPHA_SATURATE;
  1747:        case 14u: return GCM_CONSTANT_COLOR;
  1748:        case 15u: return GCM_ONE_MINUS_CONSTANT_COLOR;
  1749:        default:  return GCM_ONE;
  ```
- **Fallo:** `D3DBLEND_BOTHSRCALPHA` (12) y `BOTHINVSRCALPHA` (13) son factores por pares: 12 equivale a `SRCALPHA`/`INVSRCALPHA` (src/dst) y 13 a `INVSRCALPHA`/`SRCALPHA`; el helper de un solo argumento los convierte en `GCM_ONE`. Un draw con `src=12, dst=6` (alpha premultiplicado típico) queda como `src*1 + dst*(1−srcA)` en vez de `src*srcA + dst*(1−srcA)` → sobrebrillo. `SRCCOLOR2`/`INVSRCOLOR2` también caen a `ONE`. La referencia `_refs/usm_switch/src/switch/gl.c` mapea 12→(5,6) y 13→(6,5).
- **Confianza:** Alta de que el mapeo falta; no se ha medido si USM usa 12/13 (en los logs `[S0BIG]` se observan `5/6` y `5/2`).
- **Fix:** resolver 12/13 como pareja en el call site antes de llamar a `d3d_blend_to_gcm`; mapear 16/17 a los factores de segunda fuente si RSX los soporta o registrar `not supported` en vez de `ONE`.

### RSX-M08 — `g_rsx_cache.sep_alpha` se asigna antes de comprobar la ecuación de blend
- **Ubicación:** `source/shims/d3d9_rsx.c:4216-4234` (`:4225` asigna, `:4228-4229` comprueba).
- **Código:**
  ```c
  4216:    if (!cvalid || g_rsx_cache.src_blend != dd->src_blend || g_rsx_cache.dst_blend != dd->dst_blend ||
  4217:        g_rsx_cache.sep_alpha != dd->sep_alpha || g_rsx_cache.src_blend_a != dd->src_blend_a ||
  4218:        g_rsx_cache.dst_blend_a != dd->dst_blend_a) {
  ...
  4225:        g_rsx_cache.sep_alpha = dd->sep_alpha;
  ...
  4228:    if (!cvalid || g_rsx_cache.blend_op != dd->blend_op || g_rsx_cache.blend_op_a != dd->blend_op_a ||
  4229:        g_rsx_cache.sep_alpha != dd->sep_alpha) {
  ```
- **Fallo:** si solo cambia `D3DRS_SEPARATEALPHABLENDENABLE` (p. ej. de 1 a 0) manteniendo `BLENDOP`/`BLENDOPALPHA`, el primer bloque actualiza `sep_alpha` y el segundo ya no detecta el cambio: la ecuación de alpha en hardware queda con el valor antiguo (`BLENDOPALPHA` en lugar de `BLENDOP`, o al revés).
- **Confianza:** Alta.
- **Fix:** guardar `int sep_changed = (g_rsx_cache.sep_alpha != dd->sep_alpha);` antes, usar `sep_changed` en ambas condiciones y asignar `g_rsx_cache.sep_alpha = dd->sep_alpha` después del bloque de `rsxSetBlendEquation`.

### RSX-M09 — `g_rsx_cache.blend_factor` no se sincroniza mientras el blend está desactivado
- **Ubicación:** `source/shims/d3d9_rsx.c:4215-4239` (solo `rsxSetBlendColor` en `:4236` dentro de `if (eff_blend_en)`), `:1430-1433` (invalida a 0).
- **Fallo:** al final de cada frame `rsx_draw_cache_invalidate()` pone `blend_factor=0` pero el registro hardware conserva el color de blend del frame anterior. Si el primer draw del frame tiene blend desactivado, `g_rsx_cache.valid` pasa a 1 sin sincronizar `blend_color`; un draw posterior con blend activo y `D3DRS_BLENDCOLOR == 0` ve `cache.blend_factor == 0 == dd->blend_factor`, omite `rsxSetBlendColor` y usa el color viejo. Afecta a estados con `D3DBLEND_BLENDFACTOR`/`INVBLENDFACTOR`.
- **Confianza:** Alta (lógica); impacto depende de que USM use `BLENDFACTOR`.
- **Fix:** sincronizar `rsxSetBlendColor` fuera del `if (eff_blend_en)` (siempre que cambie) o invalidar `blend_factor` cuando se desactive el blend.

### RSX-M10 — IB estático: `start_idx`/`index_count` sin validar; las stats cuentan draws no emitidos
- **Ubicación:** `source/shims/d3d9_rsx.c:6215-6238`, `:6868-6872` (empaquetado), `:5033-5048` (emisión y stats).
- **Código:**
  ```c
  6868:    } else if (is_indexed && st->ib) {
  6869:        dd->static_ib_id    = st->ib->id;
  6870:        dd->static_ib_start = start_idx;
  6871:        dd->static_ib_is16  = is_ib_16;
  ...
  5037:            uint32_t ioff = ib->vram_off + dd->static_ib_start * isz;
  5041:            rsxDrawIndexArray(g_ctx, (u8)gprim, ioff, dd->index_count, ...
  ```
- **Fallo:** para un IB estático de 12 bytes (6 índices 16-bit), `DrawIndexedPrimitive(..., StartIndex=6, PrimitiveCount=1)` registra `static_ib_start=6`, `index_count=3`; no hay comprobación `(start_idx + index_count) * isz <= ib->vram_bytes` ni en `submit` ni en `exec`. El RSX lee 3 índices fuera de la asignación VRAM. Además, si `ib->vram_ptr == NULL`, se salta el draw pero `g_rt_draws++`/`g_rt_tris += dd->prim_count` se ejecutan igual (`:5047-5048`), inflando las estadísticas de frame.
- **Confianza:** Alta en el código; requiere draw fuera de contrato o IB sin VRAM.
- **Fix:** validar en `submit_draw_command` que `(uint64_t)start_idx + index_count <= st->ib->length / isz` y en `exec_cmd_draw` que `ioff + index_count*isz <= ib->vram_bytes`; si no, rechazar con log acotado. Incrementar stats solo si se emite el draw.

### RSX-M11 — Pasadas Bloom: falta `rsxInvalidateTextureCache` entre pass 1→2 y 2→composite
- **Ubicación:** `source/shims/d3d9_rsx.c:5138` (única invalidación), `:5194-5204` (pass 1 escribe `g_bloom_off[0]`), `:5213` (pass 2 muestrea `g_bloom_off[0]`), `:5208-5214` (pass 2 escribe `g_bloom_off[1]`), `:5267` (composite muestrea `g_bloom_off[1]`).
- **Fallo:** la invalidación de `:5138` ocurre antes de escribir los buffers de bloom. `rsx_bind_raw_rt_sampler` (`:2989-3010`) no invalida. Si la caché de texturas del RSX no es coherente con las escrituras de framebuffer (la razón por la que el código invalida en `:5138`, `:2424`, `:10689`), la pass 2 y el composite pueden muestrear el contenido del frame anterior (efecto fantasma/desenfoque retrasado un frame).
- **Confianza:** Media-Alta (omisión verificada; impacto depende de la coherencia NV47).
- **Fix:** llamar a `rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE)` después de la pass 1 antes de `:5213` y después de la pass 2 antes de `:5267`.

### RSX-M12 — Retornos de `videoConfigure` y `gcmSetFlip` ignorados; caches/índice actualizados igualmente
- **Ubicación:** `source/shims/d3d9_rsx.c:5102` (`videoConfigure` en recuperación), `:5111-5112` (`gcmSetFlipMode` —void en PSL1GHT— y `g_last_flip_mode`), `:5283-5286` (idem), `:5287-5295` (`gcmSetFlip` y avance de `g_cur_disp_idx`).
- **Código:**
  ```c
  5283:    if (want_flip_mode != g_last_flip_mode) {
  5284:        gcmSetFlipMode(want_flip_mode);
  5285:        g_last_flip_mode = want_flip_mode;
  5286:    }
  5287:    if (gcmSetFlip(g_ctx, (u8)g_cur_disp_idx) == 0) { ... g_flip_pending = 1; }
  5288:    else { rsxFlushBuffer(g_ctx); }
  5289:    ...
  5295:    g_cur_disp_idx = (g_cur_disp_idx + 1u) % RSX_DISP_BUF_COUNT;
  ```
- **Fallo:** `videoConfigure` y `gcmSetFlip` devuelven `s32` y su resultado se descarta. Si `gcmSetFlip` falla, el frame se pierde sin log pero `g_cur_disp_idx` avanza igualmente y las stats cuentan el frame. `gcmSetFlipMode` es `void` en PSL1GHT (`rsx/gcm_sys.h:1222`), pero `g_last_flip_mode` se actualiza sin posibilidad de saber si el modo quedó aplicado; si el fallo se detecta por otros medios no se reintenta hasta que el modo vuelva a alternarse.
- **Confianza:** Alta (retornos ignorados).
- **Fix:** comprobar el retorno de `videoConfigure` y `gcmSetFlip`; registrar fallos de `gcmSetFlip` y no avanzar `g_cur_disp_idx` en fallo; tras un fallo de `videoConfigure` no dar por aplicado el modo.

### RSX-M13 — `SetRenderTarget` acepta superficies no-RT y niveles >0; Clear/draw caen al backbuffer
- **Ubicación:** `source/shims/d3d9_rsx.c:8408-8441` (comprobación `:8417`: solo rechaza `sf->is_depth`), `:8521-8532` (`exec_cmd_clear`), `:6407-6416` (`submit_draw_command`).
- **Código:**
  ```c
  8414:    if (sg != 0u) {
  8415:        sf = (ComSurface*)unwrap_com(sg, COM_SURFACE9);
  8416:        if (!sf || sf->is_depth) { c->eax = D3DERR_INVALIDCALL_HR; return; }
  8417:    }
  ...
  8522:    if (cur_rt && !cur_rt->is_backbuffer && cur_rt->owner_tex) { ... }
  8527:    } else { cd->to_rt = 0; ... }
  ```
- **Fallo:** `CreateOffscreenPlainSurface` crea `ComSurface` con `owner_tex == NULL` y `usage == 0`; `SetRenderTarget(0, surf)` lo acepta. Luego `Clear` (y `submit_draw_command`) ven `owner_tex == NULL` y caen al backbuffer/escena: se dibuja/borra sobre otra superficie, no sobre la pedida. También se acepta `GetSurfaceLevel(level > 0)` de una textura RT: `rsx_bind_tex_surface` siempre usa `rt->vram_ptr` (nivel 0) con las dimensiones del nivel menor, sobrescribiendo mip 0. Una superficie de textura no-RT con `RsxTex` subido se acepta y se renderiza sobre datos swizzled.
- **Confianza:** Alta.
- **Fix:** validar `sf->owner_tex != NULL`, `sf->owner_level == 0`, `(sf->usage & D3DUSAGE_RENDERTARGET) != 0` y formato/pool renderizable; devolver `D3DERR_INVALIDCALL` en otro caso. Si `rt_guest != 0` y la superficie no se puede bindear, no caer en silencio al backbuffer.

### RSX-M14 — Texturas RT `A8B8G8R8`/`X8B8G8R8` se renderizan como `A8R8G8B8` pero se muestrean con remap ABGR
- **Ubicación:** `source/shims/d3d9_rsx.c:8182-8194` (se aceptan 4 formatos como RT), `:2450` (siempre `GCM_SURFACE_A8R8G8B8`), `:3190-3191` (remap ABGR para esos formatos), `:2812` (`gt.remap = tex->remap`).
- **Fallo:** `D3DUSAGE_RENDERTARGET` + `D3DFMT_A8B8G8R8` pasa el chequeo `is32`. Los draws y clears escriben en orden A8R8G8B8, pero al muestrear se aplica `rsx_remap_abgr(0)`, intercambiando R y B (X8B8G8R8 además fuerza alpha 1). Un clear rojo se lee azul.
- **Confianza:** Alta.
- **Fix:** restringir RT a `A8R8G8B8`/`X8R8G8B8` (los únicos que el hardware renderiza), o hacer que `rsx_bind_tex_surface` y el remap del sampler sean coherentes para `A8B8G8R8`/`X8B8G8R8` reordenando también las subidas CPU.

### RSX-M15 — FVF `LASTBETA_D3DCOLOR`: índices de hueso con canales R/B intercambiados en skinning PPU
- **Ubicación:** `source/shims/d3d9_rsx.c:5925-5931` (layout FVF crea `src_type = D3DDECLTYPE_UBYTE4`, `swap_bgra=1`), `:3810-3816` (`bi_is_d3dcolor` solo si `src_type == D3DDECLTYPE_D3DCOLOR`), `:3889-3893` y `:4049-4050` (lectura raw).
- **Fallo:** un `D3DCOLOR` LE en memoria es `[B,G,R,A]`; el primer índice lógico de hueso es el canal rojo (byte 2). Al representarlo como `UBYTE4` con `swap_bgra=1`, `ppu_skin_vertices_be` no reconoce `bi_is_d3dcolor`, no reordena y toma `bis[0]` (azul) como hueso 0. Además `bi_is_norm` queda falso para `UBYTE4+swap_bgra` (no divide por 255/765). Cualquier malla skinned con FVF `D3DFVF_LASTBETA_D3DCOLOR` se deforma con huesos equivocados.
- **Confianza:** Alta.
- **Fix:** conservar `src_type = D3DDECLTYPE_D3DCOLOR` en `build_vertex_layout_from_fvf` para `D3DFVF_LASTBETA_D3DCOLOR`, o reordenar `[2,1,0,3]` en `ppu_skin_vertices_be` (y en `read_le_attr_floats`) cuando `swap_bgra` sea 1.

### RSX-M16 — Subida de texturas: formatos no soportados a `A8R8G8B8`, `D16` a 4 bpp, `data_bytes` sin comprobar, fallo DXT deja nivel marcado
- **Ubicación:** `source/shims/d3d9_rsx.c:3187-3232` (switch sin `default` de rechazo), `:7764` (`CheckDeviceFormat` anuncia `D3DFMT_D16`), `:1834-1848` (`D16` = 2 bpp), `:3415-3459` (bucles leen `elem_bytes=4` por píxel sin mirar `data_bytes`), `:3348-3351` (`level_mask`/`uploaded_levels` antes de decodificar), `:3377-3413` (`malloc` de tmp sin comprobar; los decoders se detienen si `src_bytes` es corto y el resto de `tmp` queda sin inicializar).
- **Fallo:** (a) una textura `D3DFMT_D16` (2 bytes/texel en `d3d_level_bytes`) se sube como 4 bytes/texel: el bucle genérico lee `4*w*h` bytes de un `xdr_copy` de `2*w*h` → lectura fuera de rango. (b) Cualquier formato no listado cae en `gfmt = A8R8G8B8`, `elem_bytes=4` sin registrar aviso. (c) Si `data_bytes < lw*lh*elem_bytes`, los bucles swizzled/linear leen fuera del buffer de origen. (d) Si `malloc(tmp)` falla o `data_bytes` es corto, el nivel se marca en `level_mask` y se publica igualmente: puede subirse memoria sin inicializar o quedar zero.
- **Confianza:** Alta en el código; requiere formatos/entradas no habituales u OOM.
- **Fix:** tabla de formatos soportados única compartida con `CheckDeviceFormat`/CreateTexture; rechazar el resto (no caer en A8R8G8B8). Calcular el tamaño esperado en 64 bits y rechazar `data_bytes < esperado` antes de copiar. Usar `calloc` para `tmp`, comprobar `malloc` y solo marcar `level_mask`/`uploaded_levels` y hacer flush tras decodificar correctamente.

### RSX-M17 — Texturas NPOT/RT lineales: pierden mips >0 y se fuerza `CLAMP_TO_EDGE`
- **Ubicación:** `source/shims/d3d9_rsx.c:2807` (`mips = tex->swizzled ? uploaded_levels : 1u`), `:2833-2835` (`maxlod`), `:2843-2847` (`force_clamp`), `:3178-3182` (`swizzle = pot && !(usage & RENDERTARGET)`), `:3251-3253` (`eff_levels = swizzle ? levels : 1u`), `:3316` (`ut->level < t->levels`).
- **Fallo:** una textura D3D9 NPOT válida (p. ej. 300×200, `levels=8`) tiene `swizzle=0`: solo se asigna el nivel 0, las subidas de niveles >0 se ignoran silenciosamente, el sampler fuerza `mipmap=1`, `maxlod=0` y filtro sin mip: aliasing/moiré a distancia. Además cualquier textura NPOT no-swizzled con `D3DTADDRESS_REPEAT`/`MIRROR`/`BORDER` se fuerza a `CLAMP_TO_EDGE` (sin log). El comentario del código atribuye la limitación a NV47/linear; es una **limitación de hardware documentada**, pero produce degradación visual y falta de aviso.
- **Confianza:** Alta sobre el comportamiento.
- **Fix:** emular la cadena de mips expandiendo a POT swizzled (con ajuste de UV/lock), o al menos registrar el caso y documentar la pérdida; para `256×1`/LUT estudiar formato `LIN` específico (ver §4 de la auditoría de render).

### RSX-M18 — `StateBlock::Capture/Apply` ignora `D3DSBT_PIXELSTATE`/`VERTEXSTATE`
- **Ubicación:** `source/shims/d3d9_rsx.c:615-625` (`ComStateBlock.type`), `:1091-1125` (`sb_capture_state` copia todo `D3DDeviceState`), `:10065-10092` (`shim_SB_Apply` restaura todo), `:9396` (`sb->type = tp`, nunca leído).
- **Fallo:** un bloque `D3DSBT_PIXELSTATE` captura y restaura también VS, declaración, streams, IB y transforms; un `VERTEXSTATE` restaura PS, texturas, samplers y constantes de píxel. Cambiar un VS/VB después de capturar un bloque de píxel y aplicar el bloque deshace el cambio de vértice; al revés igual.
- **Confianza:** Alta.
- **Fix:** validar `tp` ∈ {ALL, PIXELSTATE, VERTEXSTATE}; en captura y aplicación filtrar los campos según el tipo (o devolver `D3DERR_NOTAVAILABLE` para los parciales hasta implementarlos).

### RSX-M19 — `Device::Clear` ignora `Count` y `pRects`
- **Ubicación:** `source/shims/d3d9_rsx.c:8507-8535` (`shim_Dev_Clear` ignora `D3D_ARG(1)` y `(2)`), `:1149-1158` (`CmdClearData` sin rects), `:3044-3072` (`exec_cmd_clear` limpia toda la superficie).
- **Fallo:** `Clear(1, &rect, D3DCLEAR_TARGET, color, 1.0f, 0)` borra toda la superficie en vez de solo el rectángulo: destruye píxeles fuera de la región pedida (HUD, daño, sombras, etc.).
- **Confianza:** Alta.
- **Fix:** leer y validar `Count`/`pRects`; emitir un `rsxClearSurface` con scissor por rectángulo (o `D3DERR_INVALIDCALL` si no se soporta) en vez de convertirlo en borrado total.

### RSX-M20 — `SetStreamSource`: fuga de referencia al reasignar el mismo VB con otro offset/stride (C3)
- **Ubicación:** `source/shims/d3d9_rsx.c:9298-9303`.
- **Código:**
  ```c
  9298:        ComVB* old = dev->st.stream_vb[num];
  9299:        if (nv) nv->hdr.refcount++; /* R12: device binding owns a reference */
  9300:        dev->st.stream_vb[num]     = nv;
  9301:        dev->st.stream_offset[num] = off;
  9302:        dev->st.stream_stride[num] = stride;
  9303:        if (old && old != nv) com_release_host(&old->hdr);
  ```
- **Fallo:** `SetStreamSource(0, vb, 0, 32)` y luego `SetStreamSource(0, vb, 0, 16)`: `off`/`stride` distintos evitan el early return, `old == nv`, se incrementa `refcount` otra vez y no se hace Release (`old != nv` falso). El VB nunca llega a refcount 0 al liberarlo el guest: se filtran el objeto, su shadow, su staging persistente y su VRAM convertida.
- **Confianza:** Alta.
- **Fix:** solo `AddRef` si `nv != old`, o liberar siempre `old` tras asignar (teniendo en cuenta `old == nv`).

### RSX-M21 — `CreateVertexDeclaration`: `sig` omite `usage_index` y solapa `stream`/`offset` (A3)
- **Ubicación:** `source/shims/d3d9_rsx.c:8900-8917` (hash `:8912-8915`), consumo `:5991` (`out->sig = st->decl->sig`), cachés `:4848`, `:4531`.
- **Código:**
  ```c
  8912:        sig = sig * 1099511628211ull ^ (((uint64_t)e->stream << 24) |
  8913:                                        ((uint64_t)e->offset << 16) |
  8914:                                        ((uint64_t)e->type << 8) |
  8915:                                        e->usage);
  ```
- **Fallo:** `usage_index` (p. ej. TEXCOORD0 vs TEXCOORD1) y `method` no entran en el hash; `offset` es `uint16_t << 16` (bits 16–31) y `stream << 24` (bits 24–39) se solapan. La caché de declaraciones compara también `memcmp` de `elems` (`:8922-8924`), así que no colisiona al buscar el mismo objeto, pero `lay.sig` (el hash) se usa como clave de las cachés de VB: dos declaraciones con mismo stride/atributos en distinta `usage_index` o con `(stream,offset)` que colisionen reutilizan la VRAM convertida de la otra. Ej.: `TEXCOORD0 FLOAT2 stream0 off0` vs `TEXCOORD1 FLOAT2 stream0 off0` → mismo `sig`, mismo `rsx_stride=8`, el shader recibe tc0 en tc1.
- **Confianza:** Alta.
- **Fix:** hash de 64/128 bits con todos los campos en anchos no solapados (`stream`, `offset`, `type`, `method`, `usage`, `usage_index`) o hash de bytes crudos; incluir `static_vb_bytes` en la clave de caché (RSX-H17).

### RSX-M22 — Shims de `IDirect3DQuery9`: resultados fabricados
- **Ubicación:** `source/shims/d3d9_rsx.c:9370-9386` (`CreateQuery` acepta cualquier tipo), `:10043-10058` (`GetType`/`GetDataSize`=4/`Issue` guarda `issued`/`GetData` escribe 1 y devuelve `S_OK`).
- **Código:**
  ```c
  10043: static void shim_Query_GetType(Ctx* c) { ComQuery* q = (ComQuery*)unwrap_com(D3D_ARG(0), COM_QUERY9); c->eax = q ? q->type : 0u; }
  10048: static void shim_Query_GetDataSize(Ctx* c) { (void)c; c->eax = 4u; }
  10053: static void shim_Query_GetData(Ctx* c) {
  10054:     uint32_t data_g = D3D_ARG(1);
  10055:     uint32_t sz     = D3D_ARG(2);
  10056:     if (data_g != 0u && sz >= 4u) ST32(data_g, 1u);
  10057:     c->eax = D3D_OK; /* S_OK = query ready */
  ```
- **Fallo:** consultas `TIMESTAMP`/`TIMESTAMPFREQ` (64 bits) reportan tamaño 4; `EVENT` devuelve listo sin sincronizar con la cola de render; `OCCLUSION` devuelve siempre 1 aunque no se haya dibujado nada; `GetData` no desenvuelve el objeto, no comprueba `issued` ni `dwGetDataFlags` (`D3DGETDATA_FLUSH`). Un juego que espere un evento antes de leer un RT puede leer antes de que el render thread termine. Impacto para USM no medido.
- **Confianza:** Alta.
- **Fix:** implementar tamaño/resultado por tipo, estado de emisión, flush sincronizado para `EVENT`, y devolver `D3DERR_NOTAVAILABLE` para tipos no soportados.

### RSX-M23 — `GetVertexShaderConstantF`/`GetPixelShaderConstantF`/`CreateVertexDeclaration`: punteros guest sin validar
- **Ubicación:** `source/shims/d3d9_rsx.c:9120-9133`, `:9260-9273`, `:8901-8911`.
- **Código:**
  ```c
  9125:    if (dev && ptr_g != 0u) {
  9126:        for (uint32_t i = 0u; i < cnt && (start + i) < MAX_VS_CONSTS; i++) {
  9127:            for (uint32_t k = 0u; k < 4u; k++) {
  9128:                STF32(ptr_g + (i * 4u + k) * 4u, dev->st.vs_c[start + i][k]);
  ```
- **Fallo:** los `Set*ConstantF` sí validan `ptr_g >= GUEST_BASE` y el span (`:9105-9106`, `:9245-9246`), pero los `Get*ConstantF` solo comprueban `ptr_g != 0`. Un puntero cerca del final de la memoria guest con `count=96` escribe hasta 1536 bytes fuera de `g_mem_base` (`STF32` → `RC_P` sin comprobar). `CreateVertexDeclaration` lee hasta 24×8 bytes de `elems_g` sin validar. Se recomienda validar con `usm_guest_ptr_valid` o `guest_span_valid` y devolver `D3DERR_INVALIDCALL` en fallo.
- **Confianza:** Alta.
- **Fix:** validar el span completo antes de leer/escribir; usar `guest_span_valid` también en el resto de salidas (`GetTransform`, `GetLevelDesc`, `GetAdapterIdentifier`, etc.).

### RSX-M24 — `CreateTexture` RT encola upload antes de `alloc_guest_com`; OOM recicla el id con un upload pendiente
- **Ubicación:** `source/shims/d3d9_rsx.c:8222-8252`.
- **Código:**
  ```c
  8223:    if (usage & D3DUSAGE_RENDERTARGET) {
  ...
  8227:            CmdUploadTexData* ut = (CmdUploadTexData*)q_alloc_cmd(CMD_UPLOAD_TEX, sizeof(*ut));
  ...
  8245:    uint32_t tg = alloc_guest_com(g_vtbl_texture, tex);
  8246:    if (tg == 0u) {
  8247:        recycle_tex_id(tex->id);
  8248:        free(tex);
  ```
- **Fallo:** si `alloc_guest_com` falla (tabla de handles o `win32_perm_alloc`), el id `tex->id` se recicla mientras el `CMD_UPLOAD_TEX` con ese id (formato/dimensiones viejas) sigue en la cola. La siguiente `CreateTexture` puede obtener el mismo id; el render thread procesa primero el upload viejo, crea `g_rsx_texs[id]` con dimensiones/formato viejos y asigna VRAM; el upload nuevo ve `t->vram_ptr` no nulo y no reasigna para sus dimensiones → escritura fuera de la VRAM asignada o textura incorrecta.
- **Confianza:** Alta (código); requiere OOM en el wrapper COM.
- **Fix:** llamar a `alloc_guest_com` antes de encolar el upload inicial; si falla, no encolar; o cancelar/liberar el comando pendiente y validar generación de id en `exec_cmd_upload_tex`.

### RSX-M25 — Rutas OOM con fugas (StateBlock, staging persistente, hijos de CreateDevice, bytecode de shader)
- **Ubicación:** `source/shims/d3d9_rsx.c:9397-9402` (state block), `:8297-8312` y `:8346-8361` (VB/IB), `:7891-7915` (CreateDevice), `:7853-7867` (`create_surface_guest`), `:10445-10448` (`Direct3DCreate9`), `:9039-9042` y `:9144-9147` (shader bytecode).
- **Fallo:** en `CreateStateBlock`, `sb_capture_state()` ya ha hecho `com_addref()` de VS, PS, declaración, IB, VBs y texturas (`:1115-1124`); si `alloc_guest_com` falla, `free(sb)` sin liberar esas referencias → fuga permanente. En `CreateVertexBuffer`/`CreateIndexBuffer`, si falla `alloc_guest_com` tras reservar `persistent_stg_addr` (`:8298`/`:8347`), se hace `free(vb)` sin `staging_free`. En `CreateDevice`, si falla `alloc_guest_com` tras crear `bb_surf_guest`, `ds_surf_guest` y `swapchain_guest`, solo se hace `free(dev)` (fuga de los 3 objetos). `create_surface_guest` devuelve `alloc_guest_com` sin liberar `sf` si falla. `Direct3DCreate9` igual con `d3d9`. En `CreateVertexShader`/`CreatePixelShader`, si `malloc(len)` falla se sigue y se devuelve `D3D_OK` con `bytecode == NULL` (y `analyze_*` deja defaults).
- **Confianza:** Alta (código); requiere fallo de asignación.
- **Fix:** un único camino de fallo que libere referencias (`state_release_refs` o helper equivalente), staging, hijos COM y objetos host antes de devolver `E_OUTOFMEMORY_HR`; fallar la creación del shader si `malloc` falla; no devolver `D3D_OK` con puntero de datos NULL.

### RSX-M26 — Validación de formatos/capacidades inconsistente; `QueryInterface` ignora el IID
- **Ubicación:** `source/shims/d3d9_rsx.c:7734-7774` (`CheckDeviceFormat`), `:8164-8220` (`CreateTexture`), `:8344` (`CreateIndexBuffer`), `:7603-7614` (`QueryInterface`).
- **Fallo:** `CheckDeviceFormat` solo rechaza `D3DRTYPE_CUBETEXTURE`; para el resto devuelve `D3D_OK` a `D16`, `D24S8`, `DXT*`, `A8`, `INDEX16/32` con cualquier `Usage`/`RType`, mientras `CreateTexture` con `D3DUSAGE_RENDERTARGET` rechaza todo lo que no sea 32 bits (`:8183-8194`) y `CreateTexture` sin RT acepta cualquier formato (luego el upload lo trata como A8R8G8B8). `CreateIndexBuffer` acepta cualquier `format`, aunque el renderer solo distingue `D3DFMT_INDEX16` de «otro» (lo trata como 32 bits). `QueryInterface` no lee `D3D_ARG(1)` (REFIID): devuelve `S_OK` y el mismo objeto para cualquier interfaz pedida; p. ej. `texture->QueryInterface(IID_IDirect3DSurface9, &s)` daría un puntero de textura con vtable de textura usada como surface (type confusion); si `unwrap_com_any` falla no escribe 0 en `*ppv`.
- **Confianza:** Alta.
- **Fix:** tabla única de formatos/capacidades compartida por `CheckDeviceFormat`, `CreateTexture`, `CreateIndexBuffer` y `exec_cmd_upload_tex`; validar IID en `QueryInterface` (al menos `IID_IUnknown`/propia) y escribir `*ppv = 0` en fallo.

### RSX-M27 — PS#51/#52: modulación escalar `v0.w`/`v1.w` implementada como vectorial
- **Ubicación:** `source/shims/d3d9_rsx.c:5827-5844`, `:5848-5855`, `:5870`; `usm_fp_s0.fcg:37-39`, `usm_fp_s1.fcg:73`.
- **Bytecode original** (`shader_disasm_full.txt:340-344`):
  ```
  PS#51: tex t0 ; mul r0 , t0 , v0.wwww
  PS#52: tex t0 ; tex t1 ; mul r0 , t0 , v0.wwww ; mad r0 , t1 , v1.wwww , r0
  ```
- **Fallo:** `analyze_ps_bytecode` solo registra `saw_v0` y `saw_v1_w`; no distingue `.wwww`. PS#51 se enruta a Stage 0 normal → `RGB = col0.rgb*t0.rgb`; el original es `t0.rgb*col0.a`. Con `v0=(1,0,0,0.25)`, `t0=blanco`: original `(0.25,0.25,0.25)`, shim `(1,0,0)`. PS#52 se clasifica como mode 10 (`saturate(cur + t1*t0.a*col1.a)`) y no suma al alpha; el original es `t0*v0.a + t1*v1.a` con alpha `t0.a*v0.a + t1.a*v1.a`.
- **Confianza:** Alta en la discrepancia; frecuencia de uso no medida.
- **Fix:** registrar swizzles escalares `.wwww` de `v0`/`v1` y añadir modos explícitos para PS#51 y PS#52 (RGB y alpha), en vez de reutilizar modos existentes.

### RSX-M28 — PS#4/#32/#34: `texreg2gb`/`texreg2ar` no implementados
- **Ubicación:** `source/shims/d3d9_rsx.c:5803-5806` (opcodes 64–70 solo marcan `tex_mask`), `usm_fp_s0/s1/s2/water.fcg` (siempre `tex2D(sN, i.tc…)`).
- **Bytecode original** (`shader_disasm_full.txt:200`, `:284`, `:290`):
  ```
  PS#4:  tex t0 ; texreg2gb t1 , t0 ; tex t2 ; mov r0 , t2
  PS#32: tex t0 ; texreg2gb t1 , t0 ; mov r0 , t1
  PS#34: tex t0 ; texreg2ar t1 , t0 ; mov r0 , t1
  ```
- **Fallo:** `texreg2gb t1,t0` debe muestrear `t1` en `(t0.g, t0.b)`; `texreg2ar` en `(t0.a, t0.r)`. El analizador ignora la dependencia y los shaders muestrean `s1` en `i.tc01.zw`. PS#32/#34 se clasifican como S1 modo 1 (`t0*t1` con tc1 estático); PS#4 como stage 2 y termina en una combinación multiplicativa en vez de devolver `t2`.
- **Confianza:** Alta sobre la omisión; uso en runtime no demostrado en los logs.
- **Fix:** decodificar opcodes 69/70, marcar la textura dependiente y añadir un modo de shader que haga la muestra dependiente; si no se va a implementar, rechazar/registrar estos shaders en vez de clasificarlos como modos normales.

### RSX-M29 — PS#33: `dp3 r0, t0, c0` clasificado como modulación `t0*c0`
- **Ubicación:** `source/shims/d3d9_rsx.c:5812-5814` (solo detecta opcodes 2/4/18), `:5848-5850` (`saw_c0 && !saw_v0 → color_src=1`).
- **Bytecode:** `PS#33: tex t0 ; dp3 r0 , t0 , c0` (`shader_disasm_full.txt:286-287`).
- **Fallo:** con `t0=(1,1,1,1)` y `c0=(1,0,0,1)`, `dp3` original = 1 replicado → blanco; el shim hace `u_mat=c0` y S0 multiplica componente a componente → `(1,0,0)` rojo. El analizador nunca detecta opcode 8 (`DP3`).
- **Confianza:** Alta en la semántica; uso en runtime no demostrado.
- **Fix:** detectar `DP3` en `analyze_ps_bytecode`, crear un modo `dot3` que calcule `dot(t0.rgb, c0.rgb)` y replicarlo en RGB (y su alpha correspondiente).

### RSX-M30 — PS#5: pérdida de la ecuación de alpha del `lrp`
- **Ubicación:** `source/shims/d3d9_rsx.c:5866` (`stage1_mode=3`), `usm_fp_s1.fcg:66`, `usm_fp_s1.fcg:75-78` (solo RGB), `usm_fshader.fcg:176`, `:194-195`.
- **Bytecode:** `PS#5: tex t0 ; tex t1 ; lrp r0 , t1.wwww , t1 , t0 ; mul r0 , r0 , v0` (`shader_disasm_full.txt:202-203`).
- **Fallo:** el `lrp` escribe los 4 canales y el `mul` posterior multiplica también alpha: `A = lerp(t0.a, t1.a, t1.a) * v0.a`. El modo 3 solo actualiza `cur.rgb`; `cur.a` queda en el resultado de Stage 0 (`col0.a*t0.a`). Con `t0.a=0`, `t1.a=1`, `v0.a=1`: original 1.0, shim 0.0 (posible descarte por alpha test).
- **Confianza:** Alta.
- **Fix:** añadir la actualización de alpha al modo 3 en S1 y FULL: `cur.a = lerp(cur.a, lerp(t0.a, t1.a, t1.a) * i.col0.a, m3);`.

### RSX-M31 — `mul_x2` solo se aplica a RGB: PS#36/#37 pierden su alpha original
- **Ubicación:** `source/shims/d3d9_rsx.c:5809-5811` (flag global `mul_x2`), `:6709-6711` (`u_stage0[1]` solo se usa en RGB), `usm_fp_s0.fcg:37-42` (y equivalentes).
- **Bytecode:** `PS#36: mul r0_x2 , v0 , c0` y `PS#37: tex t0 ; mul r0_x2 , t0 , v0` (`shader_disasm_full.txt:295-299`).
- **Fallo:** `mul_x2` activa `f_stg0.y = 2` solo para `cur.rgb`; la ruta de alpha (`usm_fp_s0.fcg:40-42`) ignora `f_stg0.y` y `c0.a`. Ej.: PS#37 con `v0.a=0.5`, `t0.a=0.5`: original `clamp(2*0.5*0.5)=0.5`, shim `0.25`; PS#36 con `v0.a=0.5`, `c0.a=1`: original `1.0`, shim `0.5`. Además el flag es global: cualquier `_x2` en otra etapa duplicaría Stage 0.
- **Confianza:** Alta en las fórmulas; uso en runtime no demostrado en los logs.
- **Fix:** rastrear el shift `_x2` por instrucción/etapa y añadir un factor de escala de alpha (y `c0.a` para PS#36) en la salida alpha.

### RSX-M32 — VS#11 paleta por altura colapsada a `c4*c8`; VS#12/VS#38 con `oD0`/`oT0` calculados no reconocidos
- **Ubicación:** `source/shims/d3d9_rsx.c:5743-5744`, `:6629-6631` (VS#11), `:5615-5655` (detección de color solo para `MOV`/`MUL` con constante), `:6632-6639` (fallback de color), `usm_vshader.vcg:136-149`.
- **Bytecode original:** VS#11 (`shader_disasm_full.txt:31-32`) calcula un índice `a0` a partir de la altura y hace `mov r3, c[4+a0.x] ; mul oD0, r3, c8`; el shim siempre usa `c4*c8` (`:6631`), así que todo vértice con índice ≠ 0 recibe el color de la fila 0. VS#12 (`386bef05`) calcula `oD0 = (c7−c8)*f + c8`, `oT0`, `oT2` y no declara `COLOR0`; el shim no reconoce el `mad oD0` y cae en `!lay.has_color0 → u_mode[1]=1` (blanco `u_mat=1`) en vez del gradiente. VS#38 (`f05818e5`) calcula `r1 = v3*c7..c9`, `oT0 = r1.xy*c4`, `oD0 = r3*c12 + v2`; tampoco se reconoce y pasa el color crudo `v2` sin la iluminación calculada. VS#12 aparece emparejado con PS#8 en `hw_dbg1_mats.txt:116-117`; VS#11 con PS#46 en `hw_dbg1_mats.txt:41-44`.
- **Confianza:** Alta en la discrepancia estática; impacto visual depende de cuánto use el juego esos VS (VS#12+PS#8 sí aparece en logs).
- **Fix:** para VS#11, evaluar la paleta por vértice en PPU o pasar el índice/table a un modo VS dedicado; para VS#12/VS#38, añadir modos de vertex shader que reproduzcan sus `oD0`/`oT0` calculados o rechazarlos explícitamente en vez de aproximarlos a blanco/v2.

### RSX-M33 — Stage 1–3 de FFP incompleto
- **Ubicación:** `source/shims/d3d9_rsx.c:6725-6748` (mapeo de Stage 1 y asignación fija de Stage 2/3), `:8703`/`:8726` (`texcoord_index` guardado sin uso), `usm_fshader.fcg:176`, `:203`, `:211-212`, `usm_fp_water.fcg:76`, `:84-85`.
- **Fallo:** Stage 1 `SELECTARG1` (`color_op==2`) y `MODULATE4X` (`6`) caen en modo 1 (multiplicar); los `alpha_op`/argumentos de Stage 1 no se leen. Si Stage 2 tiene textura, `u_stage1[2]` se fija a `1.0f` y el shader hace `saturate(cur + t2.rgb * i.f_pc0.rgb)` (con `u_pc0` de FFP por defecto 0 → texto de Stage 2 sin efecto) en vez de `cur*t2.rgb`. Stage 3 siempre multiplica por `t3.rgb` si hay textura, sin mirar su `color_op`. `D3DTSS_TEXCOORDINDEX` nunca se consulta. Ej.: draw FFP con Stage 2 en `MODULATE` (por defecto) no muestra la textura 2.
- **Confianza:** Alta; frecuencia FFP multi-etapa no medida.
- **Fix:** traducir por etapa `color_op`, `color_arg1/2`, `alpha_op`, `alpha_arg1/2` y `texcoord_index` a modos explícitos del shader; no asumir Stage 2 = add con `ps_c0` ni Stage 3 = multiply.

### RSX-M34 — `USM_TEX_DIAG=1` en producción y carrera de datos sobre `g_td_tex_stat`
- **Ubicación:** `source/shims/d3d9_rsx.c:496-498` (define 1), `:832-896` (`g_td_tex_stat`), escritura en render thread en `exec_cmd_upload_tex` (`:3474` y alrededores), lectura en hilo guest en `submit_draw_command` (`:7092`, `:7325`).
- **Fallo:** con el valor por defecto 1, los 10 bloques de diagnóstico se compilan y ejecutan en cada frame: buckets de `submit_draw_command` (`:7006-7383`), logs `[TDIAG-*]`, `[S0BIG]`, `[DXT3-HIST]`, `[TDIAG-PRECT]`, y escaneos de texturas en `td_record_tex_stat` (hasta 256 píxeles/bloques por subida). `g_td_tex_stat` se escribe desde el render thread (upload) y se lee sin mutex desde el hilo guest (draws): data race en C y lecturas inconsistentes.
- **Confianza:** Alta.
- **Fix:** `#define USM_TEX_DIAG 0` por defecto (o eliminar los bloques); si se conserva, proteger `g_td_tex_stat` con mutex o restringir su lectura/escritura al render thread.

### RSX-M35 — Modos `rsx_diag_blend_off` 1–4 en código de producción; flags A/B a 0 por defecto sin cfg
- **Ubicación:** `source/shims/d3d9_rsx.c:4122-4149`, `source/telemetry.c:281-302`, `source/telemetry.c:94`, `tools/telemetry.cfg.example:14-19`.
- **Fallo:** `rsx_diag_blend_off=1` desactiva el blend de todos los draws Mode 0; 2/3/4 saltan draws `S0` completos según formato de textura o factores de mezcla. Son overrides de diagnóstico que alteran la imagen y no deben estar activos en un build normal. La última config conocida de la PS3 tiene `rsx_diag_blend_off=2`; `USM000107` lo acota a `to_offscreen_rt && blend_en && u_fog[2] > 0.5f`, pero no se ha probado. Además, los flags `fp_variants`, `native_dxt`, `tile_zcull` y `vp_skin` se inicializan a 0 (`telemetry.c:94`): sin `/dev_hdd0/tmp/usm_telemetry.cfg` el shim fuerza `FP_VARIANT_FULL` en todos los draws, decodifica DXT por software y hace skinning en PPU. Todo lo validado en `USM000082`–`USM000107` depende de que exista ese cfg con `fp_variants=1 native_dxt=1 vp_skin=1`.
- **Confianza:** Alta.
- **Fix:** retirar los overrides de diagnóstico del código de producción (o compilarlos solo bajo `#if USM_TEX_DIAG` con 0 por defecto); tras validar el RC, fijar los defaults a `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1` y actualizar el ejemplo; documentar el cfg canónico.

### RSX-M36 — El parcheo de iconos DS3 solo funciona en la ruta inline-VB y para un único quad de 3–6 vértices
- **Ubicación:** `source/shims/d3d9_rsx.c:2937-2941` (guardia `num_verts < 3u || num_verts > 6u` y todos los vértices sentinela), `:4833-4838` (única llamada, en la ruta `inline_vb_bytes > 0`), rutas alternativas `:4495-4829` (`vp_skin`) y `:4845-4938` (VB estático) que no llaman al parcheador.
- **Fallo:** si el renderer de fuentes del juego agrupa dos iconos en un mismo draw (`num_verts == 8`), mezcla un icono con texto normal o usa un VB estático/no-inline, `rsx_try_patch_icon_quad` devuelve 0 o no se invoca: las UVs sentinela `1000+k, -1000` llegan al shader y muestrean la textura de fuente en una posición inválida (icono ausente o basura). El mecanismo de detección es además una ventana amplia: cualquier draw inline de 3–6 vértices con todas sus UV0 en `U∈(999.5,1009.5)`, `V∈(-1000.5,-998.5)` se trata como icono (ver RSX-L18).
- **Confianza:** Alta en las condiciones del código; Media en si el renderer de fuentes de USM realmente agrupa/usa VB estático (no verificado en runtime).
- **Fix:** sustituir las sentinelas por vértice en una fase común a todas las rutas (o una marca explícita de draw/atributo), permitir draws mixtos reemplazando solo los vértices sentinela del rango, y validar tipo de primitiva y estado de textura.

### RSX-M37 — `d3d9_rsx_set_vsync` sin validar: índice negativo en `overlay_menu.c`
- **Ubicación:** `source/shims/d3d9_rsx.c:10555-10556`; consumidor `source/overlay/overlay_menu.c:560`, `:569`.
- **Código:**
  ```c
  UsmVsyncMode d3d9_rsx_get_vsync(void) { return (UsmVsyncMode)g_cfg_vsync; }
  void d3d9_rsx_set_vsync(UsmVsyncMode m) { g_cfg_vsync = (int)m; }
  ```
  ```c
  560: static const char* const k_vsync_names[3] = { "OFF", "ON", "ADAPTIVE" };
  569: case DROW_VSYNC: snprintf(val, sizeof(val), "%s", k_vsync_names[(int)d3d9_rsx_get_vsync() % 3]); break;
  ```
- **Fallo:** `d3d9_rsx_set_vsync((UsmVsyncMode)-1)` almacena −1; en la pestaña DISPLAY, `-1 % 3 == -1` en C → `k_vsync_names[-1]` lee fuera del array y se pasa como `%s` a `snprintf` (lectura de puntero inválida/posible crash del hilo de render). Los valores del menú son 0..2, así que requiere un llamador externo o configuración corrupta.
- **Confianza:** Alta.
- **Fix:** normalizar el valor en el setter (`m < USM_VSYNC_OFF || m > USM_VSYNC_ADAPTIVE → USM_VSYNC_OFF`) y comprobar el rango en `overlay_menu.c` antes de indexar.

### RSX-M38 — Fallo de inicialización de atlas de glifos/fuente queda latcheado para siempre
- **Ubicación:** `source/shims/d3d9_rsx.c:2884-2897` (`g_ds3_glyph_init_tried = 1` antes de `alloc`), `source/overlay/debug_hud.c:92-102` (`g_font_init_tried = 1` antes de `alloc`), `debug_hud.c:161-162` (si no hay fuente, no se dibuja ni el HUD ni el menú overlay).
- **Fallo:** si la primera `rsxMemalign(128, 32768)` o `(128, 131072)` falla transitoriamente por presión de VRAM, el flag queda a 1 y nunca se reintenta. El atlas de glifos queda deshabilitado para siempre; la fuente del HUD/menú también y `debug_hud_render()` retorna antes de `overlay_menu_tick_and_render()`, desactivando ambos hasta reiniciar el proceso. No hay log de fallo.
- **Confianza:** Alta.
- **Fix:** marcar el estado solo tras asignación y render correctos; usar máquina de estados 0=no intentado/1=listo con reintento acotado y log; no desactivar el menú por un fallo de asignación transitorio.

### RSX-M39 — `d3d9_rsx_overlay_begin` no valida pitch/dimensiones; si no bindea deja el sampler anterior
- **Ubicación:** `source/shims/d3d9_rsx.c:10668-10682`.
- **Código:**
  ```c
  10668:    if (tex_vram_off && tex_w > 0u && tex_h > 0u) {
  10676:        gt.width     = (u16)tex_w;
  10677:        gt.height    = (u16)tex_h;
  10680:        gt.pitch     = tex_pitch;
  10681:        gt.offset    = tex_vram_off;
  ```
- **Fallo:** `tex_pitch` no se comprueba (puede ser 0 o menor que `tex_w*4` → filas solapadas/textura mal formada); `tex_w/tex_h > 65535` se truncan a `u16`; si `tex_vram_off == 0` o dimensiones 0, no se enlaza textura pero `d3d9_rsx_overlay_draw_quad(..., textured=1)` sigue poniendo el flag de textura y muestrea lo que quedara enlazado de la pasada de composite. La función devuelve `void`, así que el llamador no sabe que se rechazó.
- **Confianza:** Alta.
- **Fix:** validar `tex_w/tex_h <= 65535`, `tex_pitch >= tex_w*4` y alineación; devolver error o marcar estado interno de «textura no válida» y forzar `textured=0` mientras tanto.

### RSX-M40 — `D3DFVF_XYZW` como `FLOAT3`; `alpha_reg` ignorado; material difuso FFP ignorado con color de vértice
- **Ubicación:** `source/shims/d3d9_rsx.c:5896-5904` (`build_vertex_layout_from_fvf`), `:5632-5633` (`vs->alpha_reg`), `:6632-6639` (solo `color_reg`), `:6644-6646` (material), `:6110-6111` y `:8608-8628` (`LIGHTING`/`COLORVERTEX`/`light_enabled` solo se guardan).
- **Fallo:**
  - `D3DFVF_XYZW = 0x4002`: `pos_bits = fvf & 0x400E = 0x4002`; el código solo distingue `D3DFVF_XYZRHW (0x0004)` y para todo lo demás crea posición `FLOAT3` de 12 bytes. Con `D3DFVF_XYZW | D3DFVF_DIFFUSE | D3DFVF_TEX1`, el color y las UV se leen 4 bytes antes de su sitio y se pierde `pos.w`.
  - `alpha_reg` (p. ej. VS con `mul oD0.xyz, v0.xxxx, c4; mov oD0.w, c8.wwww`) se detecta pero `submit_draw_command` solo copia `vs_c[color_reg]` a `u_mat`; el FP emite `c4.w` como alpha en vez de `c8.w`.
  - En un draw FFP con `COLOR0` en el vertex layout, `mat_diffuse` nunca se copia (`if (!lay.pos_is_rhw && !lay.has_color0)`): `u_mat` queda `(1,1,1,1)` y `SetMaterial` no tiene efecto. `D3DRS_LIGHTING`, `D3DRS_COLORVERTEX` y `light_enabled[]` no se consumen en `submit_draw_command`; no hay evaluación de luces FFP (solo aproximaciones de VS detectadas).
- **Confianza:** Alta (código); la frecuencia en USM depende de si el juego usa esos estados.
- **Fix:** caso explícito para `D3DFVF_XYZW` (`FLOAT4`, `sz=16`, `pos_has_w=1`); llevar `alpha_reg` como uniforme/override de alpha; combinar `mat_diffuse` con el color de vértice según `D3DRS_COLORVERTEX` y documentar/rechazar la iluminación FFP no implementada.

### RSX-M41 — Defaults D3D9 incorrectos (fog y filtros) y niebla de vértice/EXP/EXP2 ignoradas
- **Ubicación:** `source/shims/d3d9_rsx.c:6103-6104` y `:6128-6130` (`init_default_device_state`), `:6750-6759` (fog enable).
- **Código:**
  ```c
  6103:    st->rs[36]  = 0x3F800000u;/* FOGSTART = 1.0f */
  6104:    st->rs[37]  = 0x447A0000u;/* FOGEND = 1000.0f */
  ...
  6128:        st->samp[s].mag_filter = 2u;
  6129:        st->samp[s].min_filter = 2u;
  6130:        st->samp[s].mip_filter = 2u;
  ...
  6758:    dd->u_fog[2] = (st->rs[28] && st->rs[35] != 0u && g_cfg_fog_enabled && !lay.pos_is_rhw) ? 1.0f : 0.0f;
  ```
- **Fallo:** los defaults D3D9 de dispositivo son `FOGSTART = 0.0f`, `FOGEND = 1.0f`, `FOGDENSITY = 1.0f`; aquí empiezan en `1.0f` y `1000.0f`, y `rs[38]` (densidad) queda 0. Los filtros por defecto de un dispositivo D3D9 son `POINT`/`POINT`/`NONE` (`1/1/0`), aquí `LINEAR` en los tres. Si un juego activa fog sin fijar start/end, el rango es incorrecto. Además `u_fog[2]` exige `rs[35]` (FOGTABLEMODE) ≠ 0 e ignora `rs[140]` (FOGVERTEXMODE): un juego con niebla de vértice (tabla = NONE) no recibe niebla; si `rs[35]` es EXP (1) o EXP2 (2), el shader aplica igualmente la fórmula lineal `(w−start)/(end−start)` y no usa `FOGDENSITY` (`rs[38]`).
- **Confianza:** Alta en la discrepancia; el juego normalmente fija estos estados, impacto bajo-medio.
- **Fix:** inicializar los valores por defecto de D3D9 correctos (`rs[36]=0`, `rs[37]=float(1.0f)`, `rs[38]=1.0f`; filtros 1/1/0); activar la niebla lineal solo si `FOGTABLEMODE == LINEAR` (3) o implementar EXP/EXP2 con densidad; contemplar `FOGVERTEXMODE` o documentar que solo se soporta table-linear.

---

## 6. Hallazgos LOW (detalle)

### RSX-L01 — `SHDBG` imprime `float dd->u_fog[2]` con `%u`
- **Ubicación:** `source/shims/d3d9_rsx.c:6934` (formato `fog_en=%u`) y `:6937` (argumento `dd->u_fog[2]`).
- **Fallo:** `u_fog[2]` es `float` (`CmdDrawData:u_fog[4]`, `:1257`); pasarlo a `%u` en una función variádica es comportamiento indefinido y desalinea los argumentos siguientes del log. `USM_SHADER_DBG` vale 0 por defecto (`:775`), así que no está compilado en HEAD, pero falla en cualquier build con `-DUSM_SHADER_DBG=1`.
- **Fix:** cambiar a `%.3g` o a `(unsigned)(dd->u_fog[2] > 0.5f)` con `%u`.

### RSX-L02 — El gate de H-regs no incluye `usm_fp_post`; `fp_variants=0` ejecuta la rama de despacho de `usm_fshader`
- **Ubicación:** `Makefile:163-167` (lista `usm_fshader|usm_fp_s0|usm_fp_s1|usm_fp_s2|usm_fp_water`), `source/telemetry.c:94` (`fp_variants=0`), `build/shaders/usm_fshader.fpo.asm:61-62` (`SGTRC HC.x, fragment.texcoord[2], c[0]; IF NE.x;`) y `:139` (`ELSE;`).
- **Fallo:** `usm_fp_post` no está cubierto por el gate de H-regs (`build/shaders/usm_fp_post.fpo.asm` reporta hoy 0 H-regs, pero una regresión futura no la detectaría). Además, con el default `fp_variants=0` todos los draws usan `FP_VARIANT_FULL` y el Mode 0 ejecuta el despacho `IF/ELSE` exterior; solo S0/S1/S2/WATER son estrictamente rectilíneos (`IF` count 0 en sus ARB).
- **Fix:** añadir `usm_fp_post` al `case` del Makefile (y comprobar los 6 FPO), y fijar `fp_variants=1` por defecto cuando se valide el RC.

### RSX-L03 — Herramientas de parcheo fail-open
- **Ubicación:** `tools/patch_fp_ocol.py:89-91` (`if not ocol_pos: return {"has_hazard": False, "reason": "no oCol writes"}`) y `:212-220` (`--check` devuelve 0 e imprime OK); `tools/patch_vp_skin.py:62-88` (solo valida opcodes/constantes, no registros destino ni la secuencia exacta `c[A0.x+0/1/2]`).
- **Fallo:** si una versión de `cgc` cambia el formato y no se encuentra ninguna escritura `oCol`, ambos modos consideran que no hay peligro y la compilación pasa sin parchear ni avisar; el bug de alias `oCol`/`R0` podría volver (USM000094: edificios rojos). En `patch_vp_skin`, un reordenamiento que mantenga 4 ARL y 12 MOV con los mismos campos podría parchear instrucciones equivocadas.
- **Fix:** hacer fail-closed si no se parsean instrucciones o no hay `oCol`; validar `OUTPUT oCol = result.color;`; validar en el patch VP los destinos y la secuencia esperada; registrar/versionar `cgc`/`cgcomp`.

### RSX-L04 — `calloc` sin comprobar en los handlers de subida
- **Ubicación:** `source/shims/d3d9_rsx.c:3080-3084` (`exec_cmd_upload_vb`), `:3112-3116` (`exec_cmd_upload_ib`), `:3166-3170` (`exec_cmd_upload_tex`).
- **Fallo:** si `calloc` falla bajo presión de memoria, la línea inmediata `vb->id = ud->id;` desreferencia NULL en el hilo de render y mata el proceso; además `ud->xdr_copy`/`ut->xdr_copy` no se libera.
- **Fix:** comprobar el puntero, liberar `xdr_copy`, registrar error y retornar.

### RSX-L05 — `D3DSAMP_BORDERCOLOR` y `D3DSAMP_MIPMAPLODBIAS` nunca se aplican
- **Ubicación:** `source/shims/d3d9_rsx.c:574-585` (campos), `:8742-8753` (setter; no hay `case 8 = MIPMAPLODBIAS`), `:1181-1189` (`CmdDrawSamplers` no lleva ninguno de los dos), `:2845-2850` (`rsxTextureWrapMode` no programa borde).
- **Fallo:** `SetSamplerState(stage, D3DSAMP_ADDRESSU/V, D3DTADDRESS_BORDER)` se traduce a `GCM_TEXTURE_BORDER`, pero `D3DSAMP_BORDERCOLOR` se guarda y nunca se pasa a libGCM: el hardware usa su color de borde por defecto en vez del pedido. `D3DSAMP_MIPMAPLODBIAS` se ignora por completo (no hay case 8).
- **Fix:** añadir ambos al `CmdDrawSamplers`, a la clave de caché de sampler y a la llamada correspondiente de libGCM; si no se soportan, devolver `D3DERR_NOTAVAILABLE` en vez de aceptar en silencio.

### RSX-L06 — `UDEC3`/`DEC3N` sin convertir; `UBYTE4` tratado como `U8` normalizado
- **Ubicación:** `source/shims/d3d9_rsx.c:3648-3688` y `:3703-3754` (switch sin cases 13/14), `:6022-6038` (layout: `UBYTE4`/`UBYTE4N` → `U8`; resto → `F32` con `elems=4`), contraste `:4339` (`vp_skin` compensa `UBYTE4` con `c90_scale * 255`).
- **Fallo:** cualquier atributo declarado `D3DDECLTYPE_UDEC3` (13) o `DEC3N` (14) se declara como F32×4, pero `convert_vertices_le_to_be_masked` no tiene esos cases: `f` queda `{0,0,0,1}` para todos los vértices (normales/tangentes empaquetados → iluminación nula). `D3DDECLTYPE_UBYTE4` (no normalizado, 0..255) se entrega como `GCM_VERTEX_DATA_TYPE_U8` (normalizado 0..1) fuera de la compensación de `vp_skin`, dividiendo por 255 un valor que no lo es.
- **Fix:** implementar el desempaquetado 10:10:10 (unsigned y signed normalizado) en ambas funciones, o rechazar esas declaraciones; separar `UBYTE4` no normalizado de `UBYTE4N`.

### RSX-L07 — La ruta lenta de `ppu_skin_vertices_be` no rellena `cache_out`
- **Ubicación:** contrato en `source/shims/d3d9_rsx.c:3768-3769`; escrituras de `cache_out` solo en la ruta rápida `:3989-3993` y `:4006-4009`; ruta lenta `:4026-4097`.
- **Fallo:** si se llama con `cache_out != NULL` y un layout que va a la ruta lenta (p. ej. offsets no alineados o tipos no rápidos), `cache_out` queda sin inicializar; un acierto posterior de la caché M11 copiaría basura. Actualmente `can_cache` (`:4686-4688`) exige FLOAT3/FLOAT3, que siempre entra en la ruta rápida, así que es latente.
- **Fix:** rellenar `cache_out[6*v+0..5]` en la ruta lenta o forzar `cache_out = NULL` cuando se pueda tomar la ruta lenta; actualizar el comentario.

### RSX-L08 — `IUnknown::QueryInterface` ignora el IID
- **Ubicación:** `source/shims/d3d9_rsx.c:7603-7614`.
- **Fallo:** `D3D_ARG(1)` (REFIID) nunca se lee; se hace `h->refcount++` y se devuelve el mismo objeto con `D3D_OK` para cualquier interfaz pedida. Si el juego pide `IDirect3DSurface9` sobre una textura (u otra interfaz distinta), recibe un puntero con vtable equivocada → type confusion. En fallo (`h==NULL` o `ppv==0`) no escribe `*ppv = 0`. (Relacionado con RSX-M26.)
- **Fix:** comparar el IID con los soportados por cada `ComObjKind`, devolver `E_NOINTERFACE_HR` y `*ppv = 0` si no coincide.

### RSX-L09 — Refcounts COM no atómicos
- **Ubicación:** `source/shims/d3d9_rsx.c:7559-7566` (`com_addref`/`com_release_host`) y accesos directos `:7611`, `:7619`, `:7635`, `:8421`, `:8664`, `:8682`, etc.
- **Fallo:** `h->refcount++` / `--h->refcount` sin operaciones atómicas ni lock. Si dos hilos guest comparten una textura, VB, shader o device, se pueden perder incrementos/decrementos → liberación prematura (UAF) o fuga. El hilo de render no toca los refcounts COM, así que el uso normal de un solo hilo guest no se ve afectado.
- **Fix:** usar `__atomic_add_fetch`/`__atomic_sub_fetch` con `__ATOMIC_ACQ_REL` y sustituir todos los `refcount++`/`--` directos.

### RSX-L10 — Solo se rastrea un `g_primary_dev`
- **Ubicación:** `source/shims/d3d9_rsx.c:7870-7934` (`g_primary_dev = dev;` en `:7928`), `:7529-7550` (`free_com_host` solo limpia si `g_primary_dev == dev`), `:7653-7658` (`Resource::GetDevice` devuelve el primario), `:9186-9221`, `:10065-10092` (usan el primario).
- **Fallo:** un segundo `CreateDevice` sobrescribe `g_primary_dev`; si se libera el primero, su limpieza completa se salta (`if (g_primary_dev == dev)` falso): no libera binds, RT/DS, swapchain ni IDirect3D9. `GetDevice()` de recursos del primer dispositivo devuelve el segundo, y los setters rápidos/StateBlock operan sobre el dispositivo equivocado.
- **Fix:** rechazar el segundo `CreateDevice` con `D3DERR_NOTAVAILABLE` o guardar el dispositivo en cada recurso/estado y eliminar la suposición global.

### RSX-L11 — `GetBackBuffer`, `SwapChain::GetBackBuffer` y `GetSwapChain` ignoran índices y tipo
- **Ubicación:** `source/shims/d3d9_rsx.c:8154-8162`, `:10094-10102`, `:7984-7992`.
- **Fallo:** si el guest pide `BackBuffer=1` o `Type=D3DBACKBUFFER_TYPE_RIGHT`, se devuelve igualmente el único backbuffer implícito con `D3D_OK` y un AddRef extra; los dos «backbuffers» se aliasan. `GetSwapChain(iSwapChain)` devuelve el único swapchain para cualquier índice.
- **Fix:** rastrear el número real de backbuffers/swapchains y devolver `D3DERR_INVALIDCALL` para índices/tipos no soportados.

### RSX-L12 — `GetLevelDesc`/`GetSurfaceLevel` sin comprobar `level < tex->levels`; `SetVertexDeclaration` no limpia `fvf`
- **Ubicación:** `source/shims/d3d9_rsx.c:9879-9895` (`lw = tex->width >> level` sin rango), `:9897-9901` (solo `level >= MAX_TEX_MIP`), `:8955-8970` y `:8999-9004`.
- **Fallo:** `GetLevelDesc(level >= 32)` es un shift indefinido; niveles por encima de `levels` devuelven descriptores 1×1 con `D3D_OK`. `GetSurfaceLevel` acepta niveles no existentes. `SetVertexDeclaration` no pone `dev->st.fvf = 0`, así que `GetFVF()` devuelve el FVF antiguo cuando hay una declaración activa (D3D9 los hace mutuamente excluyentes; `SetFVF` sí limpia `decl` en `:8993`).
- **Fix:** validar `level < tex->levels && level < MAX_TEX_MIP` en ambas; limpiar `st.fvf = 0u` en `SetVertexDeclaration`.

### RSX-L13 — `Direct3DCreate9` ignora la versión del SDK; `d3d9_rsx_shutdown` deja `g_ctx` colgante y permite reentrada
- **Ubicación:** `source/shims/d3d9_rsx.c:10439-10448` (`(void)sdk_ver;`, `D3D_SDK_VERSION_9` definido en `:123` sin uso), `:10464-10488` (`free(g_io_buf)` sin `g_ctx = NULL`).
- **Fallo:** `Direct3DCreate9` acepta cualquier versión de SDK. Tras `d3d9_rsx_shutdown`, `g_ctx` sigue apuntando al FIFO liberado; una llamada D3D posterior que libere recursos hace `q_alloc_cmd` → `ensure_render_thread_started()` → recrea un hilo tras el teardown con el staging/mutexes destruidos. Los helpers de overlay solo comprueban `if (!g_ctx)` y podrían escribir por el contexto liberado.
- **Fix:** validar `sdk_ver == D3D_SDK_VERSION_9`; poner `g_ctx = NULL`, `g_fp_static_ptr = NULL`, etc.; añadir un flag terminal `g_shutdown` comprobado por `q_alloc_cmd`/shims; liberar todos los objetos COM antes de destruir las colas.

### RSX-L14 — Locks estáticos grandes no conservan contenido; locks anidados liberan el staging activo
- **Ubicación:** `source/shims/d3d9_rsx.c:9489-9490` (`skip_large_static`), `:9450-9452` (semilla solo desde `vb->shadow`), `:9439-9443` (VB), `:9576-9580` (IB), `:9805-9809` (textura), `:10010-10014` (superficie).
- **Fallo:** para un VB estático > 256 KiB con lock de buffer completo no se crea `shadow`; el siguiente `Lock` sin `D3DLOCK_DISCARD` no tiene de dónde sembrar y entrega staging sin inicializar, de modo que los bytes no reescritos se pierden al hacer `Unlock`. Ante un `Lock` anidado (el objeto ya está `locked`), el shim libera el staging anterior y devuelve otro puntero: el primer `pBits` queda colgando; D3D9 devolvería `D3DERR_INVALIDCALL`.
- **Fix:** mantener shadow para cualquier buffer bloqueable sin `DISCARD` (o leer de vuelta del backend), y rechazar el lock anidado con `D3DERR_INVALIDCALL` en vez de liberar el staging activo.

### RSX-L15 — `d3d9_rsx_copy_mesh_buffers` permite `shadow` por encima de `RSX_XDR_SHADOW_CAP` para VB/IB dinámicos
- **Ubicación:** `source/shims/d3d9_rsx.c:9690-9714`.
- **Código:**
  ```c
  9691:    if (!dvb->shadow) {
  9692:        int is_dyn = (dvb->usage & D3DUSAGE_DYNAMIC) != 0u;
  9693:        int allow_small = (dvb->length <= (128u << 10)) &&
  9694:                          (g_xdr_shadow_total + dvb->length <= RSX_XDR_SHADOW_CAP + (2u << 20));
  9695:        if (is_dyn || (g_xdr_shadow_total + dvb->length <= RSX_XDR_SHADOW_CAP) || allow_small) {
  9696:            dvb->shadow = (uint8_t*)calloc(1, dvb->length);
  ```
- **Fallo:** un VB dinámico > 1536 KiB no tiene staging persistente (`CreateVertexBuffer` solo lo crea si `len <= 1536 KiB`); si `copy_mesh_buffers` se llama con él, `is_dyn` permite `calloc(vb->length)` sin límite, contradiciendo la regla «12 MB unconditional» de `shim_VB_Unlock` (`:9491-9494`). Lo mismo para IB (`:9703-9714`).
- **Fix:** aplicar también `RSX_XDR_SHADOW_CAP` a destinos dinámicos o rechazar la copia cuando exceda.

### RSX-L16 — VRAM de overlay permanente/ilimitada; callback de overlay y `apply_manual_profile_sync` con riesgo de carrera/deadlock
- **Ubicación:** `source/shims/d3d9_rsx.c:10617-10627` (`d3d9_rsx_overlay_alloc_vram`), `:762-763`, `:5279-5281`, `:10493-10496` (callback), `:10498-10500` (`d3d9_rsx_apply_manual_profile_sync`), `:1704-1729` (`flush_queue_sync`).
- **Fallo:** `overlay_alloc_vram` no tiene API de liberación, no comprueba `RSX_VRAM_HARD_BUDGET`, no rechaza `bytes==0`, y suma `bytes` (no el tamaño real alineado a 128) a `g_vram_tex_total`; los bloques no están en `g_rsx_texs` y no los puede recuperar el LRU. El par `g_overlay_cb`/`g_overlay_user` se escribe sin sincronización y el render lo lee en `:5279-5281`; cambiarlo en caliente puede mezclar callback y user. `d3d9_rsx_apply_manual_profile_sync()` llama a `flush_queue_sync()`, que espera a que el render thread procese un `CMD_SYNC`; si se invoca desde el callback del overlay (que corre en el render thread), se autobloquea.
- **Fix:** hacer privada/limitada la asignación de overlay, llevar contabilidad del tamaño real y liberarla en shutdown; publicar callback/user con un mutex o puntero atómico; documentar/guardar la restricción de hilo de `apply_manual_profile_sync` (o no-op cuando ya se está en el render thread).

### RSX-L17 — Pasada de glifos del overlay usa `NEAREST` sobre el atlas SDF
- **Ubicación:** `source/shims/d3d9_rsx.c:2930-2931` (el parche en juego enlaza el atlas con `GCM_TEXTURE_LINEAR`), `:10687-10688` (`d3d9_rsx_overlay_begin` fija `GCM_TEXTURE_NEAREST`); `source/overlay/overlay_menu.c:689-692` (usa `overlay_begin` para la pasada de glifos).
- **Fallo:** el atlas SDF de 512×64 se muestrea con vecino más cercano en la pasada del menú overlay; a 720p los glifos de ~16–20 px descartan texels, los trazos finos pueden desaparecer y el mismo atlas se ve distinto dentro del juego (LINEAR) que en el menú (NEAREST).
- **Fix:** añadir un parámetro de filtro a `d3d9_rsys_overlay_begin` o una función específica para glifos con `LINEAR`, dejando `NEAREST` solo para la fuente bitmap.

### RSX-L18 — Detección de iconos por sentinelas demasiado amplia
- **Ubicación:** `source/shims/d3d9_rsx.c:2937-2941`, `:2956-2966`, `:2969-2986`.
- **Fallo:** cualquier draw inline con 3–6 vértices cuyas UV0 estén en `U ∈ (999.5, 1009.5)` y `V ∈ (−1000.5, −998.5)` se trata como icono DS3: se reescriben UVs y RGB (a blanco) y se enlaza el atlas de glifos (`:2984`). No se comprueba tipo de primitiva, textura de origen ni que las esquinas sean exactamente las de `native.c` (`1000+k..1001+k`, `-1000..-999`). Un efecto/decale 3D con UVs en ese rango se convertiría en un glifo.
- **Fix:** usar una marca explícita (flag de draw/atributo reservado) o validar las esquinas exactas y el estado de textura; no deducirlo solo de una ventana amplia de UV.

### RSX-L19 — `d3d9_rsx.h` no declara `d3d9_rsx_get_diag_stats` y anuncia modos no implementados
- **Ubicación:** `source/shims/d3d9_rsx.h:16-21` (`USM_RES_900P`, `1080P`, `DYNAMIC`), `:28-32` (`USM_VSYNC_ADAPTIVE`), `:55-57` (comentario «up to 1080p»), `source/shims/d3d9_rsx.c:10575` (`d3d9_rsx_get_diag_stats`), `source/telemetry.h:278` (única declaración), `:2507-2508` y `:5092` (1280×720 fijo), `:5130` (solo distingue `USM_VSYNC_OFF`), `:10503-10509` (rechaza 900p/1080p/dinámico).
- **Fallo:** un consumidor que incluya solo `d3d9_rsx.h` no puede llamar a `d3d9_rsx_get_diag_stats`; los enums y comentarios prometen 900p/1080p/dinámico y VSync adaptativo que la implementación no ofrece (se fuerza 720p; `ADAPTIVE` se trata como `ON`). `struct UsmRsxDiagStats` tampoco está en `d3d9_rsx.h` (está en `telemetry.h:152-182`).
- **Fix:** declarar `d3d9_rsx_get_diag_stats` y el tipo en `d3d9_rsx.h` (o incluir `telemetry.h`), o eliminar/redocumentar los enums no soportados.

### RSX-L20 — Setters públicos sin validar o sin efecto
- **Ubicación:** `source/shims/d3d9_rsx.c:10538-10560`, `:5260`, `:6753-6758`, `:8102`, `:8061`.
- **Fallo:** `d3d9_rsx_set_gamma(NAN)` guarda NaN y el composite lo sustituye por 1.0 (`:5260`) → getter y render discrepan; `d3d9_rsx_set_draw_distance(-1)` produce `fstart/fend` negativos en `:6753-6754`; `set_palette_mode(99)` se guarda (solo se compara con `USM_PALETTE_CONSOLE`); `set_fps_cap(-1)` se acepta (en `:8061` cualquier `<=0` pasa a 1000 FPS); `set_ink_thickness` se copia a `pd->ink_thick` (`:8102`) pero nunca se lee; `set_density_cap` solo alimenta un `extern` en `native.c:38` que no se usa.
- **Fix:** validar y normalizar cada setter en el dominio permitido; documentar los valores especiales; eliminar o implementar `ink_thickness`/`density_cap`; que los getters devuelvan el valor efectivo.

### RSX-L21 — Scissor degenerado se convierte en 1×1; sin clamp al target
- **Ubicación:** `source/shims/d3d9_rsx.c:4161-4166`.
- **Código:**
  ```c
  4162:        int32_t l = dd->sc_left < 0 ? 0 : dd->sc_left;
  4163:        int32_t t = dd->sc_top < 0 ? 0 : dd->sc_top;
  4164:        int32_t w = dd->sc_right - l;
  4165:        int32_t h = dd->sc_bottom - t;
  4166:        rsxSetScissor(g_ctx, (u16)l, (u16)t, (u16)(w > 0 ? w : 1), (u16)(h > 0 ? h : 1));
  ```
- **Fallo:** un scissor vacío (`right <= left` o `bottom <= top`), que en D3D9 no debe dibujar ningún píxel, se convierte en 1×1 y dibuja una columna/fila. No se limita `l/t/w/h` al tamaño del target ni a 65535 (cast a `u16` trunca). Restas con `INT32_MIN` pueden desbordar.
- **Fix:** calcular en 64 bits, limitar al target y, si el ancho o alto resultante es ≤ 0, saltar el draw o programar un scissor realmente vacío.

### RSX-L22 — Caché M11 de skinning: clave sin layout ni generación de VB
- **Ubicación:** `source/shims/d3d9_rsx.c:4686-4688` (`can_cache`), `:4708-4719` (clave `stream_key`), `:4740-4773` (copia en acierto), `:4837-4843` y `:5052-5085` (subida/liberación de VB), `:5336` (único reset de `g_m11_sk_ent_n`).
- **Fallo:** la clave incluye ids/offsets/strides de streams, `vbase`, `num_verts`, `bone_base`, `do_norm`, `c90_*` y los registros de hueso del `used_mask` antiguo; no incluye el layout de atributos ni una generación de contenido del VB. Si dentro del mismo frame se re-sube un VB no dinámico (mismo id, `xdr_raw` cambia) o se libera/recicla un id, un draw posterior puede acertar la entrada antigua y copiar posiciones/normales calculadas del contenido anterior. El reset solo ocurre en `exec_cmd_present` (`:5336`). `exec_cmd_upload_vb` invalida `cached_sig`/slices pero no `g_m11_sk_ent_n`.
- **Fix:** añadir al hash de la entrada los atributos relevantes (`src_stream`, `src_offset`, `src_type`, `dst_elems`, `rsx_stride`) y una generación `write_gen` del VB; resetear `g_m11_sk_ent_n`/`g_m11_sk_vused` en `exec_cmd_upload_vb` y `exec_cmd_free` (kind 1).

### RSX-L23 — Recuperación tras XMB no restaura Tiles/ZCull
- **Ubicación:** `source/shims/d3d9_rsx.c:5095-5125` (`rsx_recover_after_xmb_overlay`), frente a `:2583-2628` (bind inicial de tiles/ZCull) y `:5471-5480` (unbind solo en shutdown).
- **Fallo:** la recuperación reconfigura vídeo, buffers, caches y shaders, pero no toca `g_tile_bound_mask` ni `g_zcull_bound` (siguen indicando «bound»). Si el overlay del XMB modifica el estado de tiles/ZCull del RSX, tras cerrarlo no se rebindan y la escena sigue usando el tileado del overlay contra una superficie con el pitch de la app; podría corromper la profundidad o provocar un fallo de GPU.
- **Fix:** en la recuperación, limpiar los flags y re-ejecutar la secuencia de `gcmSetTileInfo`/`gcmBindTile`/`gcmBindZcull` (extraerla a una función reutilizable), o deshabilitar ZCull y volver a bindear la superficies con estado conocido.

### RSX-L24 — Carrera entre `d3d9_rsx_get_stats` y `d3d9_rsx_shutdown`
- **Ubicación:** `source/shims/d3d9_rsx.c:10562-10570` (`d3d9_rsx_get_stats`), `:10464-10488` (`d3d9_rsx_shutdown`).
- **Fallo:** el getter comprueba `g_render_started` y luego toma `g_stats_mtx`; shutdown fija `g_render_started = 0` tarde y luego destruye `g_stats_mtx` (`:10482`). Un lector concurrente puede pasar el `if` y bloquear un mutex destruido. Además `g_ctx` queda apuntando al FIFO liberado (ver RSX-L13).
- **Fix:** usar un flag atómico de «teardown iniciado», hacer el shutdown esperando a que no haya lectores, destruir los mutex solo tras un `sysMutexLock` final y poner `g_ctx = NULL`.

---

## 7. Falsos positivos y hallazgos refutados

Durante la revisión se reportaron inicialmente los siguientes hallazgos que, tras leer el código completo del camino, **no son defectos**. Se documentan para que no vuelvan a abrirse sin nueva evidencia.

| ID | Afirmación inicial | Veredicto | Evidencia que lo refuta |
|---|---|---|---|
| **REF-01** | «Crítico: al liberar una textura se roba la referencia al `IDirect3DSurface9` vivo del guest y se libera» (`free_com_host(COM_TEXTURE9)` `:7474-7483`; `create_surface_guest` da refcount 1; `sf->owner_tex = owner` `:7864`) | **REFUTADO** | `shim_Tex_GetSurfaceLevel` (`:9902-9911`) y `shim_Cube_GetSurface` (`:9948-9957`) hacen `sf->hdr.refcount++` después de crear la superficie. La referencia inicial de `alloc_guest_com` pertenece a la caché `tex->surf_objs[]`; el guest recibe una referencia adicional. Al liberar la textura se libera **solo** la referencia de la caché (`--refcount`); si el guest aún la tiene, queda viva con `owner_tex = NULL`. No hay UAF ni doble liberación. |
| **REF-02** | «Crítico: `tex->surf_objs[]` queda con puntero colgante tras `surface->Release()` y se puede devolver una superficie reciclada o liberar una ajena» | **REFUTADO** | Por la misma razón: la caché mantiene su propia referencia mientras la textura viva, así que `refcount` nunca llega a 0 por un `Release` del guest. `tex->surf_objs[]` se limpia en `free_com_host(COM_TEXTURE9)` (`:7474-7487`). `GetSurfaceLevel` solo crea/obtiene objetos válidos mientras la textura viva. |
| **REF-03** | «Alto: los draws skinned multi-stream entran en la caché de slice single-stream y convierten todo desde el stream 0» (`:4564-4607`) | **REFUTADO** | El bloque de slice cache está dentro de `if (single_stream && vb0 && vb0->xdr_raw && dd->rt_skin_vb_stride[0] > 0u && dd->rt_skin_vb_off[0] < vb0->xdr_raw_bytes)` abierto en `:4517` y cerrado en `:4608`. Si `single_stream == 0`, se salta y `cached_ok` queda 0 → conversión genérica multisource en `:4609-4619` usando `sptrs`/`sstrides`. |
| **REF-04** | «Medio: división por cero en `(vb0->xdr_raw_bytes - boff) / sstr` cuando el stride de stream 0 es 0» (`:4575`) | **REFUTADO** | El mismo `if` de `:4517` exige `dd->rt_skin_vb_stride[0] > 0u`; dentro del bloque `sstr = dd->rt_skin_vb_stride[0]` es estrictamente positivo. Si el stride es 0, no se entra y se usa la ruta genérica. |
| **REF-05** | «Alto: con firma de layout distinta, la caché single-stream reutiliza igualmente la `vram_ptr` antigua» (`:4531-4563`) | **REFUTADO en su afirmación principal** | La reutilización de `vb0->vram_ptr` en `:4558-4563` está dentro del `if` de `:4531` que exige `boff == 0u` y (`cached_sig == 0ull` o (`cached_sig == lsig` y `cached_stride == dd->rsx_stride`)); no hay OR con la rama de firma distinta. Si `cached_sig != lsig`, se ejecuta el `else` de `:4564` (slice cache), no la reutilización directa. Lo único válido que queda de ese hallazgo es la omisión del **stride de origen** en la clave principal, que se reporta como RSX-H17. |
| **REF-06** | «Overlay sin `rsxSetBlendEquation`» (hallazgo A4 de revisión previa) | **REFUTADO en HEAD** | `d3d9_rsx_overlay_begin` sí llama a `rsxSetBlendEquation(g_ctx, GCM_FUNC_ADD, GCM_FUNC_ADD)` en `:10651`, además de `rsxSetBlendFunc` en `:10650`. La parte A4 que sí sigue abierta es la del caché de `sep_alpha`/`blend_factor` en `exec_cmd_draw` (RSX-M08/M09). |

**No son falsos positivos, aunque sean aproximaciones conocidas:** RSX-M17 (mips NPOT/RT y clamp forzado), RSX-M32 (VS#11/#12/#38), RSX-M41 (defaults de niebla/filtros) y las aproximaciones de VS de construcción/altura documentadas en `analyze_vs_bytecode` (`:5529-5753`). Están documentadas en comentarios del código, pero siguen produciendo diferencias de imagen medibles; se listan con su severidad real y no como «verificado correcto».

---

## 8. Verificado correcto (resumen destacado)

Además de lo indicado en cada rango, estas áreas se comprobaron y no presentaron defectos:

- **Bytecode/FNV:** `td_fnv1a` (`:810-817`) y `usm_dbg_fnv1a` (`:792-799`) usan FNV-1a 32-bit estándar; se recalcularon los 118 hashes de shaders de `USM.exe` y coinciden con `build/diag/shader_map.txt` y `shader_disasm_full.txt`.
- **Parser de opcodes:** `dx_shader_params_of` (`:5521-5527`) consume todos los opcodes de los 118 shaders hasta el token `0x0000FFFF` sin desincronizarse (incluidos `DEF`, `DCL` y comentarios).
- **Clasificación VS:** `analyze_vs_bytecode` (`:5529-5753`) identifica correctamente skinned (`VS#15-20`), skin-lit (`VS#16/#18`), envmap (`VS#17/18`), `c95` (`VS#59-62`), building lit (`VS#42/#43/#45`), building UV (`VS#44`), prop lit (`VS#51`), height tint (`VS#11`) y particle UV (`VS#53/#54`), con `wvp_base` coincidente con el desensamblado. Las limitaciones de las familias aproximadas están en RSX-M32/M40.
- **Familias PS fieles:** PS#1 (`stage1_mode=11`, `u_stage1[2]/[3]` anulados en `:6742-6745`), PS#2 (`alpha_mode=0` + Stage2 `*t2.a`), PS#24, PS#50 (4-tap blur), PS#47/#22 (`tex t0; mul r0,t0,v0`), PS#3/#6/#7/#35/#38/#48/#55 (`mov r0,v0` con sampler blanco), PS#9, PS#10/#19, PS#11, PS#12, PS#14, PS#16/#18, PS#17/#23, y la fórmula `a4` de PS#8 (`(v0.a+t0.a)*t2.a`). Las familias no fieles están en RSX-H05/H06 y M27–M33.
- **Matemáticas de matrices:** `mat4_identity` (`:6050-6053`), `mat4_mul` (`:6055-6066`, alias-safe), `read_le_matrix`/`write_le_matrix` (`:6068-6078`).
- **Límites y helpers de memoria guest:** `guest_span_valid` (`:113-117`) sin wrap de 32 bits; `dcache_flush_range` (`:60-73`) cubre la línea del último byte y hace `__sync_synchronize`; helpers de endianness (`:267-337`) correctos.
- **Cola y sincronización single-thread:** `q_alloc_cmd` comprueba el tope de payload y `total64` (`:1651-1662`); el protocolo front/back con un único hilo guest funciona (la carrera multihilo está en RSX-M03); `flush_queue_sync` con el hilo único ackea correctamente.
- **Caché de estado RSX:** `rsx_draw_cache_invalidate()` (`:1430-1433`) hace `memset` de todos los campos; la omisión de `mip_f` en la caché de sampler no es un bug porque `min_f` ya incorpora el filtro de mip (`:6694`) y `rsx_bind_sampler_tex` ignora `mipf` (`:2802`).
- **Present/flip:** timeout de 250 ms bien calculado (`250 * 79800` ticks a 79.8 MHz, `:5223`); la label de retiro 251 se escribe antes de `gcmSetFlip` (`:5274` vs `:5287`); bloom se dibuja antes de esperar el flip, sobre superficies disjuntas; `exec_cmd_present` invalida la caché de texturas antes de muestrear la escena (`:5138`).
- **Retiro de VRAM:** la cola de retiro y su compactación in-place (`:2163-2182`) son correctas; LRU (`:2188-2220`) respeta el presupuesto duro y no expulsa texturas usadas en el frame actual/anterior.
- **`geo_ring_alloc`:** límite de segmento, escritura de label al cerrar segmento y espera del segmento siguiente coherentes (`:2690-2729`); todos los llamadores comprueban el puntero (el timeout ausente es RSX-M05).
- **Conversión de vértices:** `convert_vertices_le_to_be_masked` (`:3549-3691`) comprueba alineación de la ruta rápida, intercambia floats LE→BE, convierte D3DCOLOR `[B,G,R,A]→[R,G,B,A]` en ruta rápida y lenta, y rellena con ceros atributos de streams ausentes (el defecto es que se permite el stream ausente, RSX-H10). `read_le_attr_floats` cubre FLOAT1-4, SHORT2/4, SHORT2N/4N, USHORT2N/4N, FLOAT16_2/4 (faltan UDEC3/DEC3N, RSX-L06).
- **Decodificadores DXT software:** `decode_dxt1_to_a1r5g5b5` (`:2061-2111`) y `decode_dxt_npot_to_argb` (`:1980-2059`) manejan DXT1 3-color/alpha, nibbles DXT3 y alpha DXT5 correctamente; el defecto está en la gestión de errores/short-buffer de `exec_cmd_upload_tex` (RSX-M16).
- **`rsx_bind_sampler_tex`:** el flujo normal de mip/filtros/remap/wrap es consistente; `gt.mipmap = swz ? uploaded_levels : 1`, `maxlod=(mipmap-1)<<8`, fallback blanco 1×1 correcto.
- **Overlay/batching:** `OV_MAX_BATCH_QUADS = 512` (`:10611-10615`) y el flush en `:10724-10725` evitan desbordar `g_ov_batch_verts`; la conversión de píxel a NDC (`:10730-10733`), el layout de 48 bytes por vértice (`:10709-10711`, `:10740-10747`), la carga de VP/F P y los flags de estado al inicio (`:10642-10656`) son correctos; el estado de textura/filtro del overlay tiene los defectos descritos en RSX-M39/L16/L17.
- **Vtable y argumentos**: los constructores de vtables (`init_vtables_once`, `:10127-10438`) y los conteos de argumentos stdcall coinciden con el orden de métodos D3D9 (revisado también en el rango 7389-10757).
- **Glifos DS3:** formato `A8R8G8B8`, tamaño 512×64×4 = 131 072 B, pitch 2048, `remap` RGBA por defecto, flush de dcache tras el render del atlas (`:2893-2894`); el atlas de fuente del HUD se flushea con `d3d9_rsx_flush_vram` (`debug_hud.c:122`).
- **Query/GetDesc/estructuras:** los campos de `D3DLOCKED_RECT`, `D3DSURFACE_DESC`, `D3DVERTEXBUFFER_DESC`, `D3DINDEXBUFFER_DESC` y `D3DCAPS9` están en los offsets esperados (salvo los límites citados en RSX-L12/L19).
- **No se ha visto** ningún uso de `gcmFinish` en el render normal ni de `rsxSetTimeStamp` (comentado en `:5303-5305` por un bug de PSL1GHT), lo cual es correcto para el objetivo de rendimiento.

---

## 9. Plan de remediación priorizado (sugerencia de orden)

| Prioridad | Hallazgos | Por qué |
|---|---|---|
| **P0 — cerrar z-fighting y limpiar el banco** | RSX-H01, RSX-M34, RSX-M35, RSX-L01, RSX-L02, RSX-L03 | Es la causa confirmada del síntoma abierto más reportado y hace falta un banco sin sondas para medir el resto. Antes de probar: poner `rsx_diag_blend_off=0` en la PS3. |
| **P0 — paridad visual de shaders/familias usadas en el estadio** | RSX-H02, RSX-H03, RSX-H04, RSX-H05, RSX-H06, RSX-H07, RSX-M32, RSX-M33 | PS#8+VS#12 aparece en el hardware; PS#1/#2/#47 son el grueso de la escena. |
| **P1 — corrección de memoria/estado bajo estados legales** | RSX-H08–H19, RSX-M01–M16, RSX-M20–M26 | Evita corrupción, OOB y fallos silenciosos; varios son prerequisito de un render fiable en escenas densas. |
| **P1 — familias restantes** | RSX-M27–M33, RSX-M40, RSX-M41 | Completar el emulador D3D9 de shaders/FFP. |
| **P2 — robustez y API pública** | RSX-M17–M19, RSX-M36–M39, RSX-L04–L24 | Fugas, defaults, overlay, documentación. |
| **P3 — rendimiento** | RSX-L02, RB-14 (`usm_fp_ps1.fcg`) | Mantener los ~24 FPS y recuperar fluidez de USM000095. |

**Siguiente acción inmediata recomendada (sin compilar):**
1. En la PS3, escribir `/dev_hdd0/tmp/usm_telemetry.cfg` con `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`.
2. Ejecutar `USM000107.pkg`, entrar al estadio y guardar fotos/log (`build/hw_usm000107_base/`).
3. Probar `native_dxt=0` y `rsx_diag_blend_off=3` (y después `=2`, `=4`) en la misma escena para decidir la rama de RSX-M16/RSX-M34/H06/H07.
4. Implementar RSX-H01 + RSX-H02 + RSX-H03 en `USM000108` y validar en PS3.

---

## 10. Anexos

### Anexo A — Mapa de responsabilidades de `source/shims/d3d9_rsx.c`
| Rango | Responsabilidad |
|---|---|
| `1-340` | Cabeceras, contrato de shims, `guest_span_valid`, constantes D3D9, helpers de endianness y float. |
| `340-800` | Enums/tipos COM (`ComHeader`, `ComVB`, `ComIB`, `ComTexture`, `ComSurface`, `ComVS`, `ComPS`, `ComVertDecl`, `ComQuery`), estados de dispositivo D3D9 (`D3DDeviceState`, `D3DStageState`, `D3DSamplerState`), `ComStateBlock`, `ComDevice`, vtables globales, IDs y configuración gráfica (`g_cfg_*`). |
| `800-1130` | `TdTexStat`, staging arena (`staging_init/alloc/free`), `alloc_guest_com`, `recycle_guest_com`, `unwrap_com*`, `sb_capture_state`. |
| `1130-1565` | Paquetes de comandos (`RenderCmdHdr`, `CmdClearData`, `CmdUploadBufData`, `CmdUploadTexData`, `CmdDrawSamplers`, `CmdDrawData`, `CmdPresentData`), estado de la cola, recursos del hilo de render (`RsxVB/IB/Tex`, `RsxDrawCache`, packs de shaders), configuración y perf counters. |
| `1565-1730` | Cachés vec4, handles de constantes VP/FP, tablas de recursos, `q_alloc_cmd`, `flush_queue_async`, `flush_queue_sync`. |
| `1731-2112` | Traducciones D3D→GCM (blend/blendop/cmp/stencilop/address/minfilter/prim), cálculo de tamaños de nivel, remaps, Morton, tamaños swizzled, decodificadores DXT1/DXT3-5. |
| `2112-2500` | Cola de retiro, LRU de texturas, `rsx_gpu_wait_idle_fence`, carga de programas y constantes, selección VP/FP, `ZMinMax`, bind de superficie de escena/RT/display. |
| `2501-2797` | `rsx_hw_init`, `geo_ring_alloc`, carga de constantes FP (genérica y Mode 0). |
| `2798-3160` | Sampler, atlas DS3, parche de iconos, sampler de RT, quad fullscreen, `exec_cmd_clear`, `exec_cmd_upload_vb/ib`. |
| `3161-3702` | `exec_cmd_upload_tex` (formatos, DXT nativo, decodificación software, mips, diagnósticos). |
| `3703-4100` | Conversión de atributos (`read_le_attr_floats`), skinning PPU (`ppu_skin_vertices_be`), `rsx_fast_rsqrtf`. |
| `4100-5051` | `exec_cmd_draw` (estado RSX, diagnósticos, selección de variante, uniformes, skinning hardware/PPU, caché VB, emisión de draws y stats). |
| `5052-5520` | `exec_cmd_free`, `rsx_update_dynamic_resolution`, recuperación XMB, `exec_cmd_present`, `render_thread_entry`, `ensure_render_thread_started`. |
| `5521-6140` | Análisis de bytecode VS/PS, construcción de layouts FVF/declaración, helpers de matrices, `init_default_device_state`, inicio de `submit_draw_command`. |
| `6140-7388` | `submit_draw_command` (validación de streams, cálculo de rangos, empaquetado inline/estático, skinning, estado a `CmdDrawData`, buckets de diagnóstico `USM_TEX_DIAG`). |
| `7389-8115` | `free_com_host`, refcounts, `IUnknown`, adaptadores/creación de dispositivo, `Reset`, `Present`, `UpdateTexture`, `GetBackBuffer`, `CreateTexture/CubeTexture/VertexBuffer/IndexBuffer`. |
| `8115-8890` | Creación de RT/DS/offscreen, estado de render, texturas/stages/sampler, transforms, viewport, material/luz, draw primitives/UP. |
| `8891-9410` | Declaración de vértices, shaders VS/PS y constantes, streams, índices, queries, state blocks. |
| `9411-10112` | Locks/unlocks de VB/IB/texturas/superficies, getters de textura, surface, query, state block, swapchain. |
| `10113-10757` | Construcción de vtables, `Direct3DCreate9`, registro/cierre, getters/setters públicos, stats, API de overlay y batching. |

### Anexo B — Evidencia de comandos
- `git rev-parse HEAD`: `67cf8f23d321bdcad834ceb0575dc9b60d85ef28`.
- `git status --short`: `?? .spannercg/` (más este documento sin seguimiento).
- `(Get-Content source/shims/d3d9_rsx.c | Measure-Object -Line).Lines`: `10757`.
- `(Get-Content source/shims/d3d9_rsx.h | Measure-Object -Line).Lines`: `116` (5 287 bytes).
- Grep de `DEPTHBIAS|SLOPESCALEDEPTHBIAS|PolygonOffset|polygon_offset|depth_bias` en `source/`: 0 coincidencias.
- `grep` de `USM_TEX_DIAG` en `source/shims/d3d9_rsx.c`: define en `:497`; 10 bloques `#if USM_TEX_DIAG` en `:505, :535, :809, :2862, :3471, :7006, :9043, :9148, :9918, :9991`.
- `Makefile:163-167`: gate de H-regs sobre `usm_fshader|usm_fp_s0|usm_fp_s1|usm_fp_s2|usm_fp_water`.
- `build/shaders/*.fpo.asm` (estado actual, solo lectura): `usm_fp_s0` 16 insns/3 R-regs/0 H, `usm_fp_s1` 70/8/0, `usm_fp_s2` 44/5/0, `usm_fp_water` 70/7/0, `usm_fshader` 211/11/0, `usm_fp_post` 76/3/0.

### Anexo C — Relación con la auditoría de render anterior
Este documento complementa a [RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md](RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md): aquella auditoría parte de las sesiones de agy y del comportamiento observado en hardware; esta revisión cubre el código RSX completo. Las equivalencias principales son:
- Z-fighting de decales → **RSX-H01**.
- Texturas negras/moradas/iluminación cortada/polígonos gigantes → **RSX-M16** (formatos/DXT), **RSX-M17** (LUTs/NPOT), **RSX-M34/M35** (diagnósticos y defaults), **RSX-H05/H06/H07** (familias PS#8/#53/#54 y COLOR1), y las hipótesis de §4.2 de la auditoría de render.
- `m2_only` → **RSX-H02**; Stage 0 ADD/SELECTARG2 → **RSX-H03/H04**.
- Backlog de revisión → **RSX-H17** (A3), **RSX-M20** (C3), **RSX-M18** (M4), **RSX-M19** (M3), etc.
- `USM_TEX_DIAG=1`, modos diag y flags A/B → **RSX-M34/M35**, **RSX-L01/L02**.


---



---

