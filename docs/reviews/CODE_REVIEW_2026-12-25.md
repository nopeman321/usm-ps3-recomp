# Revisión de código integral — USM-PS3 Recomp (2026-12-25)

## Resumen ejecutivo

- **Estado revisado:** `main` en `520691b` (M38, `fix(rsx): 32MB geo ring, PPC dcache flush and GPU-fenced texture lifetime`), árbol de trabajo limpio al inicio.
- **Método:** 7 revisores especializados en paralelo (RSX draw/state, RSX recursos/fences/shaders, Win32/CRT/FS/handles, input/audio, runtime/telemetría/FPU, nativos/hooks, build/tooling/higiene) más verificación y corrección por el lead. Se leyeron todos los ficheros escritos a mano (~30 k líneas C), los 198 TUs generados de `source/recomp` solo en sus hooks manuales, los shaders y las herramientas Python/PowerShell. Los informes por área están en `build/review_2026-12-25/*.md` (artefactos locales ignorados por git).
- **Hallazgos catalogados:** 114 (17 de severidad alta, 48 media, 49 baja/rendimiento/higiene). No todos se han corregido; el backlog priorizado está en §5.
- **Correcciones aplicadas:** coherencia de caché y ciclo de vida VRAM en RSX (IB estáticos, post-proceso, overlay/HUD, VB/IB reescritos, profundidad de render targets, resolución/MSAA fuera de presupuesto), validación de `Lock`/formatos/texturas, `fprintf`/`vfprintf` fuera de límites, ordenación de memoria en la tabla de handles, semáforos, salida de hilos del mezclador, eliminación de tres optimizaciones nativas que cambiaban la semántica del juego, buffers de telemetría, y robustez del build y de las herramientas de benchmark.
- **Validación:** build Docker completo correcto (`.text = 63,358,460 B` ≤ 73,400,320 B), paquete `USM000072.pkg` (SHA-256 `7792D9B1FF003C715FB3F9E2C5591D570BF9C6F52D2DF6CD9CCF26909F612D54`), y ejecución RPCS3 `REV1` con arranque hasta menú, gameplay poblado y 7 capturas (ver §6). **No se ha probado en PS3 real**; las puertas de hardware (XDR, flicker, FP40) deben re-verificarse allí.

## 1. Alcance y método

| Área | Ficheros principales | Revisor |
|---|---|---|
| RSX draw/state/traducción | `source/shims/d3d9_rsx.c` (9.030 líneas), `d3d9_rsx.h` | rev-rsx-draw |
| RSX recursos/VRAM/fences | `d3d9_rsx.c` (allocators, texturas, uploads, LRU, fences), `source/shaders/*`, `source/overlay/debug_hud.c` | rev-rsx-res |
| Win32 / CRT / FS / handles | `win32_core.c`, `shims_crt.c`, `fs_loose_loader.c`, `handle_table.c/.h` | rev-win32 |
| Input / audio | `dinput_ds3.c`, `dsound_spu.c` | rev-io |
| Runtime / FPU / telemetría | `main.c`, `telemetry.c/.h`, `recomp/rt.h`, `fpu_port.c`, `recomp_tls.c`, `recomp_weak.c` | rev-core |
| Nativos y hooks | `recomp/native.c`, hooks `native_*` en `recomp_*.c`, wrappers de `recomp_table.c` | rev-native |
| Build / tools / docs / higiene | `Makefile`, `tools/docker/Dockerfile`, `tools/rsx_loop/*.py`, `tools/rpcs3_harness/deploy_and_run.ps1`, `tools/lifter/*.py`, READMEs, handoff | rev-tooling |

Método por revisor: lectura estática completa del alcance (por rangos en los ficheros grandes), verificación de cada hallazgo contra el código levantado original (`fo_*`/`f_*`), contra la convención PPC64 big-endian / memoria invitada little-endian y contra el contrato D3D9/Win32, y clasificación por severidad, confianza y esfuerzo de arreglo. El lead volvió a comprobar el código fuente de cada hallazgo antes de corregirlo.

Limitaciones del método: sin modelo de amenaza (el código invitado es el juego recompilado, no un atacante); los TUs generados de 186 MB no se revisaron línea a línea, solo sus ediciones manuales; los hallazgos marcados como "latentes" dependen de rutas que el juego actual quizá no ejecute.

## 2. Contexto del proyecto (lo que condiciona la revisión)

- El ejecutable x86 de PC se levanta a C PPC64 big-endian; la RAM invitada es una imagen x86 little-endian en `g_mem_base` con base `GUEST_BASE = 0x00400000`.
- `source/recomp/recomp.h`, `recomp_000..195.c` y `leaves.h` son generados: **no se tocan** (un cambio en `recomp.h` fuerza rebuild completo). Los overrides nativos viven en `native.c` y se enlazan como símbolos fuertes sobre wrappers débiles de `recomp_table.c` que llaman a `fo_*`.
- Puertas duras: `.text ≤ 73,400,320 B` (70 MiB), XDR disponible ≥ 4 MB con `oom=0`/`ev=0`, shaders FP40 Mode 0 sin registros H (el Makefile solo comprueba H; la ausencia de ramas en Mode 0 se audita a mano), paridad visual a 1280×720 interno.
- Objetivo activo del handoff: 60 FPS en gameplay poblado a 720p en PS3 real. La línea base de hardware M34 rondaba 18–23 FPS con el cuello principal en envío RSX (`rt_draw≈20 ms`, 416 stalls) y en hotspots PPU.

## 3. Hallazgos corregidos (cambios aplicados)

### 3.1 RSX / D3D9 (`source/shims/d3d9_rsx.c`, `d3d9_rsx.h`, `source/overlay/debug_hud.c`)

| Hallazgo | Cambio aplicado |
|---|---|
| **RSX-R1** (Alto) — `exec_cmd_upload_ib` escribía índices BE en VRAM sin flush de dcache (misma clase que los triángulos negros de M36) | `rsx_dcache_flush_range(ib->vram_ptr, aligned)` tras la conversión. |
| **RSX-R2** (Alto) — sin flush: quad fullscreen del post-proceso, vértices del overlay, atlas de fuente HUD, microcódigo FP estático, buffers de display a cero y textura blanca 1×1 | Flush tras cada `memcpy`/`memset`; nuevo `d3d9_rsx_flush_vram()` exportado en `d3d9_rsx.h` y llamado desde `debug_hud.c:ensure_font_texture()`. |
| **RSX-D1 / RSX-R3** (Alto) — `vb->vram_ptr` (caché convertida completa) y `ib->vram_ptr` se reescribían en sitio mientras draws RSX encolados aún los leían | `exec_cmd_upload_vb` retira `vb->vram_ptr` por la cola de retiro; `exec_cmd_upload_ib` retira el buffer anterior y asigna uno nuevo; el bloque de re-conversión de `exec_cmd_draw` también retira si `cached_sig==0`. |
| **RSX-D2 / RSX-R14** (Alto/Medio) — `Lock` con `off+sz` en 32 bits: wrap → escritura fuera del heap (`vb->shadow + off`) y punteros invitados fuera del staging | Nuevo `lock_clamp_range()` (sin wrap, rechaza `off >= length` o rango vacío) usado por `shim_VB_Lock` y `shim_IB_Lock`; devuelve `D3DERR_INVALIDCALL`. |
| **RSX-D3 / RSX-R7** (Medio) — opciones 900p/1080p/MSAA podían desbordar los buffers de escena de 720p (3,69 MB) y se presentaban sin resolve | Buffers de escena fijados a 1280×720 1×: `rsx_bind_scene_surface` recorta `w/h` y fuerza `msaa_ok=0`; resolución inicial y `rsx_update_dynamic_resolution` fijan 720p; setters `d3d9_rsx_set_res_mode`/`set_msaa` rechazan valores no soportados con log. |
| **RSX-R6** (Alto) — render targets >512×512 usaban el depth de escena con `pitch*h` sin comprobar; RT > ~0,92 MP desbordaba VRAM | `rsx_bind_tex_surface` calcula `depth_pitch*h` en 64 bits y rechaza el bind si no cabe en el pool; `shim_Dev_CreateTexture` rechaza RT con tamaño/profundidad que no quepa en 1280×720 y formatos RT no-32bpp. |
| **RSX-D9 / RSX-R5** (Medio) — la evicción LRU podía liberar un render target activo y dejar entradas válidas en la caché de samplers | `RsxTex.is_rt` (se salta en evicción), `last_used_frame` actualizado al hacer bind de superficie RT, e invalidación de `g_rsx_cache.samp_valid[s]` al evacuar. |
| **RSX-D10 / RSX-R8** (Medio/Perf) — `rsx_gpu_wait_idle_fence()` en cada subida de textura ya presente y `rsx_retire_drain(0)` después de `gcmSetFlip` | La espera solo se hace si se **sobrescribe un nivel ya subido** (`level_mask & (1<<level)`); los niveles nuevos no bloquean. El drenaje de retiros se movió antes de `gcmSetFlip` (el fence ya no queda detrás del flip). |
| **RSX-D11** (Bajo) — `SwapChain::Present` hacía `ret 24` en vez de `ret 20` | Corregido a 20 (verificado contra `Device::Present`). |
| **RSX-D13** (Bajo) — caché de rango de IB podía devolver un rango obsoleto tras reciclar un `id` | `write_gen` inicial único por creación (`s_ib_creation_seq` atómico) incluido en la clave de la caché. |
| **RSX-D15 / RSX-R14** (Bajo) — `SetTexture` y métodos de textura usaban `unwrap_com_any` (type confusion); `UpdateTexture` no validaba formato/dimensiones | `unwrap_com_tex` en `SetTexture` y en los shims de textura; `shim_Dev_UpdateTexture` exige mismo formato, tamaño y `is_cube`. |
| **RSX-R13** (Bajo) — el overlay heredaba viewport/scissor al 90 % del pase composite (HUD desplazado/recortado) | `d3d9_rsx_overlay_begin` restaura viewport y scissor a pantalla completa. |
| **RSX-D7** (Medio) — `R8G8B8` (3 bpp) se subía como 4 bpp (sobrelectura) | `shim_Dev_CreateTexture` rechaza `D3DFMT_R8G8B8` y texturas >4096; los RT 16 bpp/depth excesivo se rechazan (ver arriba). |
| **RSX-D4** (Medio, parcial) | No se añadió aún la validación completa de `vert_count*stride`/`index_count*isz` en 64 bits; sigue en backlog (§5). |

### 3.2 Win32 / CRT (`shims_crt.c`, `handle_table.c`, `win32_core.c`)

| Hallazgo | Cambio aplicado |
|---|---|
| **WIN1** (Alto) — `fprintf`/`vfprintf` pasaban la longitud sin truncar (`n` de `guest_vsnprintf`) a `sysLv2FsWrite` desde un `char buf[1024]` | Se escribe `min(n, 1023)` bytes tanto en `crt_fprintf` como en `crt_vfprintf`; se sigue devolviendo `n` como haría `vsnprintf`. |
| **WIN4** (Medio) — `handle_get` usaba cargas relaxed para su secuencia meta–ptr–meta en PPC64 | Primera y segunda carga de `meta` con `ACQUIRE`, `__atomic_thread_fence(ACQUIRE)` tras `ptr`, y `g_ht_ready` con `ACQUIRE`. |
| **WIN8** (Medio) — `CreateSemaphoreA` aceptaba `init > max`; `ReleaseSemaphore` recortaba al máximo en vez de fallar y podía desbordar `int32_t` | Validación de rango en la creación; `ReleaseSemaphore` falla (`0`) si `count > max - sem_count` y no escribe `prev_p` en ese caso. |

### 3.3 Runtime, audio y rutas nativas (`telemetry.c`, `dsound_spu.c`, `recomp/native.c`)

| Hallazgo | Cambio aplicado |
|---|---|
| **CORE4** (Medio) — el latido (`hb[...]`, 61 conversiones, ~570 caracteres) se truncaba en `char msg[512]` | `telemetry_log_vprintf`: `msg[1024]` y `line[1152]`. |
| **TOOL14** (Medio) — `load_cfg_file` solo leía 1023 bytes; las claves `rsx_diag_*` del ejemplo (offset >1500) nunca tenían efecto | `char buf[8193]`; se parsea el fichero completo (hasta 8192 bytes). |
| **IO2** (Medio) — los 5 fallos de inicialización del mezclador hacían `return` desde el entry de un hilo LV2 joinable, dejando `g_mixer_started=1` y sin reintento | En cada fallo: `g_mixer_started=0` atómico, `telemetry_thread_unregister()` y `sysThreadExit(0)`. |
| **NAT1** (Alto) — `f_4a6110` no era un port equivalente: ponía `[self+0x50]=1` para que el original retornara antes de la actualización real de animación y acumulaba `dt` en un slot que el original no lee (entidades lejanas congeladas/desfasadas, sin paridad visual) | El override fuerte ahora llama directamente a `fo_4a6110(c)` (cuerpo original levantado); se eliminó la tabla estática de 512 slots. |
| **NAT2** (Alto) — caché de función completa de `f_6bc150` con clave `(g_logic_tick, g_pool_free_gen)` omitía `f_4db590(obj,1)`, actualización de matrices, allocations y queries de visibilidad | `f_6bc150` ahora llama a `fo_6bc150(c)`; sin caché. |
| **NAT3** (Medio) — `f_6c2e10` mutaba el argumento y el global equivocado (`0x937ff8` en vez de `0x937ff0`); el setter de densidad no tenía llamantes | `f_6c2e10` ahora llama a `fo_6c2e10(c)`. |
| **NAT5** (Medio, parcial) — la ordenación opaca nativa desempataba por puntero y no era estable como `f_77d520` | `native_sort_render_opaque` compara solo la clave en ambos caminos (estable). El path trans (NaN) y los buffers `tmp` compartidos siguen en backlog. |

### 3.4 Build y herramientas (`Makefile`, `tools/`)

| Hallazgo | Cambio aplicado |
|---|---|
| **TOOL1** (Alto) — `build/usm_ps3.stripped.elf` era un efecto lateral no declarado; si se borraba con `usm_ps3.self` más nuevo, `make pkg` firmaba un ELF inexistente/obsoleto (segfault real ya documentado en el handoff) | `STRIPPED_ELF` es ahora un target real con su regla; `usm_ps3.self` depende de él. Borrar el `.stripped.elf` lo regenera. |
| **TOOL3** (Alto) — `BUILD_TIMESTAMP` quedaba congelado en `main.o` en builds incrementales (el log M36 mostraba 14 h de antigüedad) | `$(BUILDDIR)/obj/main.o: FORCE` para recompilar solo ese TU en cada make; el timestamp UTC del boot log vuelve a ser el real (`2026-12-25 10:10:35 UTC` en el build final). |
| **TOOL7** (Medio) — `check-size` pasaba en abierto: si `size`/`awk` fallaban, `TEXT_SZ` vacío → 0 bytes y gate superada | `case` que exige entero positivo; falla con error si no se puede medir o si `TEXT_SZ ≤ 0`. |
| **TOOL18** (Bajo) — `bin2s \| ppu-as` bajo `/bin/sh` sin `pipefail` podía enmascarar fallos de `bin2s` | Se escribe un `.s` temporal con `bin2s > $@.s`, se ensambla y se borra; cualquier fallo aborta. |
| **TOOL4** (Alto) — `deploy_and_run.ps1` mataba **todos** los procesos `rpcs3` por nombre (pérdida de datos de otras sesiones) | Eliminadas ambas llamadas; solo se detiene el `$proc` que arrancó el script. |
| **TOOL5** (Medio, parcial) — rutas personales fijas | `deploy_and_run.ps1` acepta `USM_REPO_ROOT`, `USM_RPCS3_ROOT`, `USM_GAME_FILES` (con fallback); `$RepoRoot` se deriva del script. `rpcs3_worker.py` sigue con rutas por defecto del autor. |
| **TOOL11** (Medio, parcial) — `deploy_artifacts()` toleraba EBOOT ausente (se medía el binario viejo) y no persistía identidad | `deploy_artifacts()` lanza `FileNotFoundError` si falta `USRDIR/EBOOT.BIN`; `perf_benchmark.py` escribe `manifest.json` en el run dir con tag y hashes desplegados. |
| **TOOL12** (Medio, parcial) — un timeout/excepción dejaba el clon RPCS3 huérfano | `perf_benchmark.py` registra `atexit` que para el clon privado si sigue vivo. |
| **TOOL13** (Medio) — el benchmark no limpiaba `tmp/usm_telemetry.cfg`, que tiene prioridad sobre el cfg de USRDIR | Añadido a la limpieza de residuales. |
| — (observado en la ejecución BASE) | El benchmark fallaba con `PermissionError` al copiar `usm_boot.log` tras `stop_own` (RPCS3 aún retenía el handle). Nuevo `copy_with_retry()` con reintentos. |

### 3.5 Documentación

- READMEs (`README.md`, `README.es.md`, `README.pt-BR.md`): estado actualizado (M38 + fixes de revisión, paquete `USM000072.pkg`), comando de build sin `PKG_OUT=/src/USM000068.pkg` hardcodeado (el Makefile elige el siguiente número libre), nota de timestamp/`check-size`, y enlace a esta revisión. Las tres versiones mantienen la misma estructura, tablas, comandos y enlaces de donación.
- `docs/handoff_dsh_60fps_loop.md`: bloque de estado actual al inicio, y corregida la afirmación de que el Makefile impone "0 branches" (solo impone 0 registros H; las ramas del modo 0 se auditan a mano).
- Este informe.

## 4. Ficheros modificados en el árbol de trabajo

`Makefile`, `README.md`, `README.es.md`, `README.pt-BR.md`, `docs/handoff_dsh_60fps_loop.md`, `docs/reviews/CODE_REVIEW_2026-12-25.md` (nuevo), `source/overlay/debug_hud.c`, `source/recomp/native.c`, `source/shims/d3d9_rsx.c`, `source/shims/d3d9_rsx.h`, `source/shims/dsound_spu.c`, `source/shims/handle_table.c`, `source/shims/shims_crt.c`, `source/shims/win32_core.c`, `source/telemetry.c`, `tools/rpcs3_harness/deploy_and_run.ps1`, `tools/rsx_loop/perf_benchmark.py`, `tools/rsx_loop/rpcs3_worker.py`.

`source/recomp/recomp.h` no se ha tocado. El paquete `USM000072.pkg` y los binarios/ELF/SELF/build no se versionan (ignorados por `.gitignore`).

## 5. Hallazgos verificados no corregidos (backlog priorizado)

### 5.1 Alta prioridad

1. **WIN2 — ciclos de vida de handles/objetos de sincronización.** `handle_get()` devuelve un puntero sin referencia; `CloseHandle`/`DeleteCriticalSection` destruyen el mutex/condvar y liberan la memoria mientras otro hilo puede estar bloqueado en `sysCondWait`. Un `CloseHandle` concurrente con un wait es UAF (crash/corrupción). Requiere handles con refcount o lista de reapers diferidos.
2. **WIN3 — `GetMessageA`/`PostQuitMessage`.** `GetMessageA` devuelve 0 (que significa `WM_QUIT`) con la cola vacía, reenvía a `PeekMessageA` leyendo `wRemove` de `ARG(4)` (en realidad `wMsgFilterMax`), y `PostQuitMessage` es un no-op. Si el pump del juego usara `GetMessageA`, el contrato está roto; la cola además no tiene lock. No se cambió por no poder confirmar dinámicamente el uso y ser riesgoso (podría colgar el pump si se bloquea esperando mensajes que nadie envía).
3. **CORE1 — `rc_setjmp_rec` (main.c).** Tabla de 32 registros; las claves son direcciones de `jmp_buf` en pila y nunca se liberan. Al llenarse desaloja por `jb % NJMP`, posiblemente un registro vivo → el `longjmp` devuelve 0 y `crt_longjmp` trap. Hoy no se ha observado, pero es un fallo latente de correctitud.
4. **CORE2 — salida PS/Home.** Si se pulsa Home durante boot/carga o sin `Device::Present` activo, el hilo principal queda en `for(;;) usleep(10000)` sin llamar a `sysUtilCheckCallback()`; solo el hilo invitado que hace Present puede completar la salida. Puede colgar la consola.
5. **CORE3 — precisión x87.** `typedef float rc_ff`: la pila x87 estática de las funciones levantadas trabaja en precisión simple (pérdida >2^24 en `fild`, redondeo por operación en vez de 80 bits) y `rc_fldcw` ignora los bits PC. Semántica cierta; impacto visual no medido. Arreglarlo implica `long double`/soft-float o precisión extendida en `rt.h` (gran alcance).
6. **RSX-D5 / RSX-R9 — cube maps.** `CreateCubeTexture` se acepta pero `ut->face` no se usa en `exec_cmd_upload_tex`: las 6 caras se solapan en la misma VRAM y se muestrean como 2D (`gt.cubemap = GCM_FALSE`). Debe implementarse el almacenamiento por cara + sampler cúbico o rechazar la creación para que el juego use su fallback.
7. **RSX-R10 — cadenas de mip.** DXT/RT/NPOT se limitan a 1 nivel (`eff_levels = (swizzle && !is_dxt) ? levels : 1u`) y `UpdateTexture` solo sube el nivel 0. Los atlas DXT pierden mipmapping (shimmering/aliasing). Además, los offsets de niveles swizzled podrían necesitar alineación de 64 B (no verificado).
8. **RSX-D6 / RSX-R11 — `CreateRenderTarget`/`CreateDepthStencilSurface`.** Se aceptan con `D3D_OK` pero no tienen VRAM: los draws/clears acaban en el target principal (salvo que se creen por `CreateTexture(USAGE_RENDERTARGET)`), y `SetDepthStencilSurface` se ignora. Implementar o devolver error.
9. **RSX-R12 — AddRef en bindings.** `SetTexture`/`SetStreamSource`/`SetIndices` no hacen AddRef del objeto entrante ni Release del saliente; un patrón `SetTexture → Release` del juego puede liberar la textura aún en uso. Solo se corrigió la comprobación de tipo en `SetTexture`.
10. **RSX-D8 / RSX-D12 / RSX-D14 / RSX-D4.** Multi-stream sin shadow (atributos a cero), shadow de VB dinámicos fuera del tope XDR, falta de bounds en IB estático/Draw*UP y overflow 32-bit de `vert_count*stride` en `q_alloc_cmd`; pendientes de validación/arreglo.
11. **NAT4 / NAT6 / NAT7 / NAT8-14.** `f_76dba0` no escribe de vuelta el float escalado ni reproduce todos los registros de salida; `w_4db590` omite `f_4d6050`/stamps TLS para nodos con flag bit 27; `native_535450` difiere en cull de NaN/global sucio; `f_75bf10` pisa ecx/edx; ADPCM clampa el índice inicial; `stv4`/`pt_lerp4` sin `may_alias`; perfilado mftb siempre activo.
12. **IO1 — contabilidad del cursor de streaming en `dsound_spu.c`.** `Lock(FROMWRITECURSOR)` suma +1024 B mientras `GetCurrentPosition` reporta `+512*fb`; `fresh` no se reinicia en Play/Stop y `SetCurrentPosition` lo pone a `bytes`. Es ruta caliente (buffers de 576 KiB, `GetCurrentPosition` top shim) aunque hoy `dry:0`. Riesgo de saltos/glitches de audio.

### 5.2 Media y otras (resumen; detalle en los informes de `build/review_2026-12-25/`)

- **RSX:** `msaa`/resolución implementados de verdad (buffers + resolve), cube maps, mips de `UpdateTexture`, RT con AddRef, LRU sin pérdida permanente de texturas (R4: no hay recarga; al evacuar una textura gestionada queda el fallback blanco), `d3d9_rsx_set_density_cap` sin uso, `SetRenderTarget` resetea viewport/scissor, overlay/ots.
- **Win32/CRT:** WIN6 (WaitForMultipleObjects con polling de 500 µs no atómico), WIN7 (`PulseEvent` no despierta a nadie), WIN9 (`CREATE_SUSPENDED`/Suspend/Resume/Terminate son no-ops), WIN10–WIN13 (OVERLAPPED con `lseek` compartido, mayúsculas/minúsculas en creación de ficheros, un mutex global CRT durante I/O bloqueante, `qsort` con buffers estáticos compartidos entre hilos), WIN14–WIN19 (`sscanf` sin anchos/`%%`, `_errno` nunca se asigna, `guest_vsnprintf` con campos >511, `_aligned_malloc` con overflow, TLS con coste por llamada), WIN20 (override icall con mutex).
- **Runtime/telemetría:** CORE5 (tabla de ficheros ausentes llena → re-log cada intento), CORE6 (mutex destruido con hilos esperando), CORE7 (cap de `rc_ctx` deja 64 KiB sobre la imagen; pila de 512 KiB aborta; slot-full filtra Ctx), CORE8 (fallos de arranque salen con código 0), CORE9 (desbordamiento 32-bit en límites del PE), CORE10-15 (bool único para DRAW/MENU, `telemetry_thread_set_call` nunca se llama, coste de telemetría en ruta caliente, `rc_fldcw`/`rc_fsqrt`, `rc_tail` desapila antes de `rc_native`).
- **Input/audio:** IO3–IO12 (locks antes de `ds_buf_from_arg0`, refcounts de `IDirectSound3DBuffer`, notificaciones no-op, `acquired` no aplicado, init `ioPadInit` sin comprobar, liberación de efectos, GUIDs, logs con `ds_lock`, etc.).
- **Nativos:** NAT5 (path trans NaN, `tmp` compartido), NAT11 (`may_alias`), NAT12 (perfilado), NAT13/14 (MMX no copiado, ctor con `esp` distinta).
- **Tooling/higiene:** TOOL6 (handoff histórico contradictorio fuera del bloque nuevo), TOOL8 (contador PKG en ficheros ignorados; reinicia en clon limpio, carrera entre builds concurrentes), TOOL9/10 (imagen Docker sin pin/digest, descarga Cg sin checksum, `|| true`), TOOL15 (`g0_verify` sin timeout y falso PASS), TOOL16 (51 ficheros de reviews antiguas y reportes con IP LAN en el repo), TOOL17 (sin LICENSE/atribución al upstream `usm_vita`), TOOL19/20 (ventana `FPS:` invisible, fallback de captura por rectángulo de escritorio), TOOL5 (rutas personales en `rpcs3_worker.py`, `e4_*.py`, `g0_verify.py`, dependencia `progress` externa).
- **Otros arrastrados:** `tools/telemetry.cfg.example` ahora sí se parsea completo; el límite de 8192 B del parser puede quedarse corto si el ejemplo crece; el benchmark no persiste `deployed` si falla antes de `manifest.json` (ya se escribe justo tras deploy).

## 6. Validación

### 6.1 Build (Docker `usm-ps3dev:cg`, `-j$(nproc)`)

| Build | Comando | Resultado | `.text` | Notas |
|---|---|---|---|---|
| Línea base (M38, sin cambios) | `make pkg PKG_OUT=/tmp/baseline_review.pkg` | OK, 12,6 s | 63,359,508 B | El `make` incremental no recompiló `main.o`: stamp congelado (confirmado en log de hardware: `2026-12-24 19:18:03 UTC`). |
| Parcial RSX+Makefile | `make pkg PKG_OUT=/tmp/review_test.pkg` | OK, 65,5 s | 63,360,004 B | Sin warnings con `-Wall -Wextra`. |
| Parcial 2 (+win32, audio, nativos, telemetría) | `make pkg PKG_OUT=/tmp/review_test2.pkg` | OK, 54,9 s | 63,358,588 B | |
| **Final** | `make pkg PKG_OUT=/src/USM000072.pkg` | **OK, 54,6 s** | **63,358,460 B** | Timestamp real `2026-12-25 10:10:35 UTC`; `[OK] Built /src/USM000072.pkg`. |

Paquete final: `USM000072.pkg`, 19.350.320 B, SHA-256 `7792D9B1FF003C715FB3F9E2C5591D570BF9C6F52D2DF6CD9CCF26909F612D54`. EBOOT desplegado en RPCS3: `e8ac4b84…158663` (19.334.704 B). `check-size` reportó el `.text` real; el gate de H-registers no se disparó (shaders sin cambios).

### 6.2 RPCS3

**BASE (M38 sin cambios):** `python -u tools/rsx_loop/perf_benchmark.py BASE 900`.
- El clon arrancó (PID 20868), llegó a menú (hb=11) y completó el guion: menú → NEW GAME (2 intentos) → perfil → diálogo COMBAT → diálogos SPIDER-SENSE → gameplay; **7 capturas** de 1280×720 (`BASE-00-menu.png` … `BASE-06-gameplay-30s.png`) en `build/rsx_loop/runs/BASE-perf-20261225-0446/`.
- El `boot.log` mostró además: `RSX Ready: disp=1280x720, rt_pool=15712 KB`, `vram=92.7MB(rt=15.3 tex=43.8 geo=33.5 ev=0)`, `xdr=200.0(av=9.0)`, `oom=0`, `ev=0` en gameplay. La compilación PPU en frío/host cargado hizo que el menú tardara 630 s.
- El script falló al final con `PermissionError` al copiar `usm_boot.log` (lock transitorio de RPCS3); se copiaron los logs a mano. Este fallo se corrigió con `copy_with_retry()` (ver §3.4).
- **FPS no comparable:** durante la ejecución había otra instancia RPCS3 del usuario (`FATE: Reawakened PS3`, PID 15024) consumiendo CPU; los heartbeats (25–60 FPS) son ruido de contención, no una medida del cambio.

**REV1 (paquete `USM000072.pkg`):** `python -u tools/rsx_loop/perf_benchmark.py REV1 1200` → **exit 0**.
- `Deployed`: EBOOT `e8ac4b84…158663`, 19.334.704 B; el script escribió `manifest.json`; la siembra de caché enlazó 1.334 bloques PPU.
- Menú listo tras 753 s (host compartido con la otra instancia RPCS3 del usuario; la carga en frío es el grueso). El script pulsó teclas y recorrió **menú → NEW GAME → perfil → COMBAT → SPIDER-SENSE → gameplay**; **7 capturas** de 1280×720 en `build/rsx_loop/runs/REV1-perf-20261225-0511/variant_REV1/captures/` (`REV1-00-menu.png` … `REV1-06-gameplay-30s.png`, 411–752 KB cada una).
- `STOP: {"pid":14412,"stopped":true,...}` y **los 3 logs se recogieron correctamente** (`usm_boot.log` 33.638 B, `usm_diag.txt` 7.882 B, `RPCS3.log` 1.347.330 B). Ya no ocurrió el `PermissionError` de BASE: `copy_with_retry()` lo resolvió; el `atexit` de limpieza no tuvo que intervenir.
- `usm_boot.log`: `build: timestamp=2026-12-25 10:10:35 UTC` (real, ya no el 24/12), `RSX Ready: disp=1280x720, rt_pool=15712 KB`, todos los heartbeats `1280x720->1280x720`. `usm_diag.txt` final: `XDR total=209.00 MB, avail=7.98 MB`, `Heap 71.51/80.00 MB, peak 77.19, oom=0`, `VRAM total=93.12 MB (RT=15.34, Tex=43.78, Geo=33.99)`, `Staging peak 3873 KB, oom=0`. En el `boot.log` de gameplay: `ev=0`, `oom=0`, `xdr=201.0(av=8.0)`, `dry:0`.
- Sin líneas `FATAL/ERROR/trap/bad return` en el `boot.log` de REV1.
- **Rendimiento:** FPS de gameplay (hb≥16, 11 muestras): BASE avg 39,4 (min 25,6 / max 60,8) frente a REV1 avg 40,2 (min 21,2 / max 58,6). Diferencia dentro del ruido y **no comparable** entre sí: durante ambas ejecuciones corrió la instancia RPCS3 del usuario (`FATE: Reawakened PS3`, PID 15024) y el host compartido dominó la medida. La conclusión válida es que **el build con los arreglos sigue siendo funcional de extremo a extremo** (menú, carga de nivel, gameplay y capturas), no una mejora de FPS. El retiro de `f_4a6110` (gate de animación) puede aumentar el trabajo de simulación en escenas con multitud; debe medirse en PS3 real y en un host sin carga.

### 6.3 Límites de la validación

**Límites de la validación:**
- No se ha ejecutado en PS3 real (sin acceso a la consola en esta sesión). Las puertas de hardware (XDR ≥4 MB, `oom=0`, `ev=0`, FP40, coherencia real, salida PS/Home) y la paridad visual en movimiento deben comprobarse en consola. Los cambios de coherencia (flush de IB, overlay/HUD, fences de VB/IB) están motivados por fallos observados en hardware y no son reproducibles en RPCS3.
- La revisión es estática en su mayor parte; los arreglos se han compilado y pasado por un smoke test RPCS3, no por pruebas unitarias (no existe suite).
- Las mediciones de FPS de RPCS3 en este host están contaminadas por la instancia RPCS3 del usuario; no deben usarse para aceptar/rechazar rendimiento.
- El hardware del proyecto es el árbitro final para el objetivo de 60 FPS.

## 7. Cómo reproducir

```powershell
# Build (Docker Desktop encendido; imagen usm-ps3dev:cg presente)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'

# Benchmark/validación RPCS3 (cierra antes otras instancias propias para medidas limpias)
python -u tools/rsx_loop/perf_benchmark.py REV2 1200

# Evidencias
build/review_2026-12-25/*.md                 # informes por área (114 hallazgos)
build/rsx_loop/runs/REV1-perf-*/             # capturas, manifest.json, logs, usm_boot.log
```

Para verificar el arreglo del contador de PKG: borrar solo `build/usm_ps3.stripped.elf` y ejecutar `make pkg`; el Makefile debe regenerarlo y empaquetar sin error. Para verificar el timestamp: comparar `build: timestamp=` en `usm_boot.log` con la hora del build.
