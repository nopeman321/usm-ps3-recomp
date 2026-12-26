# Revisión de código integral — USM-PS3 Recomp (2026-12-25)

## Resumen ejecutivo

- **Estado revisado:** `main` en `520691b` (M38, `fix(rsx): 32MB geo ring, PPC dcache flush and GPU-fenced texture lifetime`), árbol de trabajo limpio al inicio.
- **Método:** 7 revisores especializados en paralelo (RSX draw/state, RSX recursos/fences/shaders, Win32/CRT/FS/handles, input/audio, runtime/telemetría/FPU, nativos/hooks, build/tooling/higiene) más verificación y corrección por el lead. Se leyeron todos los ficheros escritos a mano (~30 k líneas C), los 198 TUs generados de `source/recomp` solo en sus hooks manuales, los shaders y las herramientas Python/PowerShell. Los informes por área están en `build/review_2026-12-25/*.md` (artefactos locales ignorados por git).
- **Hallazgos catalogados:** 114 (17 de severidad alta, 48 media, 49 baja/rendimiento/higiene). Todos los de severidad alta y la mayor parte de los medios se corrigieron en la fase 1 y en la fase 2; los residuales están en §5.2.
- **Correcciones aplicadas:** coherencia de caché y ciclo de vida VRAM en RSX (IB estáticos, post-proceso, overlay/HUD, VB/IB reescritos, profundidad de render targets, resolución/MSAA fuera de presupuesto), validación de `Lock`/formatos/texturas, `fprintf`/`vfprintf` fuera de límites, ordenación de memoria en la tabla de handles, semáforos, salida de hilos del mezclador, eliminación de tres optimizaciones nativas que cambiaban la semántica del juego, buffers de telemetría, y robustez del build y de las herramientas de benchmark.
- **Validación:** build Docker completo correcto; fase 1: `.text = 63,358,460 B`, paquete `USM000072.pkg` y RPCS3 `REV1`; **fase 2:** `.text = 63,375,724 B` ≤ 73,400,320 B, paquete `USM000073.pkg` (SHA-256 `1411F8969FB988A0343AC223EF0C402854D0C1B298C0C6CE08E404555A2757C2`) y RPCS3 intermedio `P2A` correcto con menú → gameplay y 7 capturas. **En PS3 real `USM000073.pkg` arranca con audio y 60 fps en el log, pero no muestra imagen**; M38 (`USM000071.pkg`) sigue siendo la última build conocida buena en hardware. La build de bisección T1 está instalada pendiente de prueba y la validación de hardware queda abierta (ver §8).

- **Fase 2 (2026-12-26):** se resolvieron los pendientes priorizados del backlog: lifetime de handles Win32 (WIN2), cola de mensajes (WIN3), setjmp creciente (CORE1), salida Home con fallback (CORE2), x87 en doble precisión (CORE3), nativos NAT4–NAT14, mips completos y rechazo limpio de cube maps/RT surfaces/AddRef en RSX, cursor de DirectSound (IO1), input/audio de bajo nivel, contador de PKG atómico, Dockerfile pinneado (build verificado) e higiene del repositorio. Detalle y residuales en §5.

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

**Fase 2 (sobre lo anterior):** además se modificaron `source/shims/fs_loose_loader.c`, `source/shims/dinput_ds3.c`, `source/shims/dsound_spu.c`, `source/recomp/rt.h`, `source/recomp/fpu_port.c`, `source/telemetry.h`; se añadieron `tools/pkg_counter.py`, `tools/pkg_counter.txt`, `tools/requirements.txt`, `tools/rsx_loop/progress_compat.py`, `LICENSE`, `NOTICE`, `docs/reviews/README.md`; se actualizaron READMEs/handoff (`git status` muestra el conjunto completo). Se retiraron de git 54 artefactos históricos de `docs/reviews/` y los reportes raíz (copias locales en `build/archive_reviews/`). El paquete final es `USM000073.pkg` (no versionado).

## 5. Estado del backlog tras la fase 2 (2026-12-26)

La fase 2 resolvió los pendientes priorizados. Lo que sigue abierto son limitaciones de diseño o decisiones que requieren hardware/consentimiento; el detalle de cada cambio está en el commit de fase 2 y en los informes por área.

### 5.1 Resueltos en la fase 2

**Win32 / CRT / FS / runtime**
- **WIN2**: handles con refcount (`UsmRefHeader`, `handle_acquire`/`handle_release`); `CloseHandle`/`DeleteCriticalSection` sueltan su referencia y el objeto se destruye sólo cuando el último wait termina. **WIN3**: cola de mensajes con mutex/cond, `PeekMessageA` lee su propio `wRemove`, `GetMessageA` bloquea y extrae, `PostQuitMessage` encola WM_QUIT; filtros hwnd/min/max. **WIN6/WIN7/WIN9/WIN15/WIN19/WIN20**: WaitForMultipleObjects por evento global + espera atómica, `PulseEvent` con generación, suspensión cooperativa de hilos, handles inválidos devuelven error, caché TLS por hilo y caché de overrides icall sin lock.
- **WIN10–WIN14, WIN16–WIN18**: I/O posicional OVERLAPPED con mutex por handle, prefijo case-corrected al crear ficheros, `qsort` con scratch por llamada (sin `static` compartido), `sscanf` con anchos/`%%`/conversiones, `printf` con anchos seguros, `_errno`/`_fmode`/`_commode` por hilo, `_aligned_malloc` con overflow comprobado.
- **CORE1**: tabla hash creciente de registros setjmp por Ctx (nunca desaloja vivos). **CORE2**: `main` sigue llamando `sysUtilCheckCallback()` y hace salida limpia de respaldo tras 5 s sin progreso si el guest no llama a Present. **CORE3**: `rc_ff` pasa de `float` a `double` (53 bits significativos; `FILD` int32 exacto; PC=24/64 no emulados). **CORE5–CORE15**: tabla de ausentes, mutex de telemetría sin destruir, `rc_ctx` cap/slots, códigos de salida, límites PE en 64 bits, flags DRAW/MENU, traza por hilo con TLS, `fsync` eliminado y snapshot reducido, `rc_fldcw` fast path / `fsqrt` nativo, `rc_tail` conserva el retorno durante `rc_native`. **WIN5**: acquire/release coherente en la caché icall.

**RSX**
- **Cubos**: `CreateCubeTexture` y `CheckDeviceFormat(D3DRTYPE_CUBETEXTURE)` devuelven `D3DERR_NOTAVAILABLE` (fallback del guest) en lugar de colapsar las 6 caras en una 2D. **RT surfaces**: `CreateRenderTarget`/`CreateDepthStencilSurface` devuelven `D3DERR_NOTAVAILABLE`; `SetRenderTarget`/`SetDepthStencilSurface` validan tipo/índice.
- **Mips (RSX-R10)**: `exec_cmd_upload_tex` asigna la cadena completa para todos los formatos (POT swizzled contiguo; linear NPOT/RT con stride de nivel 0), DXT decodifica niveles >0, `tex_unlock_level` ya no descarta niveles DXT, `rsx_bind_sampler_tex` expone `uploaded_levels`, `UpdateTexture` sube todos los niveles. Medido en RPCS3: texturas 43.8 → 53.3 MB, VRAM total 102.2 MB, XDR av 7.9 MB.
- **R12**: AddRef/Release en `SetTexture`/`SetStreamSource`/`SetIndices`/shaders/declaración/render targets, snapshots de estado y dispositivo; `free_com_host` libera estado y objetos del dispositivo.
- **D4/D8/D12/D14/D16/D17/R4**: sizing 64-bit y rechazo de payloads > `CMD_STREAM_CAP`; streams referenciados obligatorios; tope de shadow de 12 MB incondicional; `BaseVertexIndex` negativo; bounds de IB/Draw*UP; `measure_dx_shader_bytes` salta COMMENT con tope 256 KB; métodos no implementados devuelven `D3DERR_NOTAVAILABLE` (`EndStateBlock` escribe `*ppSB=0`); LRU sólo bajo presión real (sin evict por soft budget) y conserva RTs.

**Nativos**
- **NAT4** `f_76dba0`: write-back del float escalado, `eax`/`edx`/`ecx` por camino, `fnstsw` emulado en igualdad. **NAT5**: orden estable + heap sort para n grande + buffers trans seguros con lock. **NAT6**: `w_4db590` con protocolo de stamp TLS, llamadas a `f_4d6050` y copias/flags del original. **NAT7**: `native_535450` marca dirty tras el cull y cae al original en nulls; el agente demostró que el cull NaN nativo ya coincidía con el original. **NAT8** ecx/edx preservados; **NAT9** idx inicial sin clamp; **NAT10** sin liberaciones diferidas; **NAT11** `may_alias`; **NAT12** `USM_NATIVE_PROF` por defecto ON (el heartbeat sigue mostrando m8/m10b/m10e); **NAT13** MMX copiado; **NAT14** frame del ctor.

**Audio / input**
- **IO1**: cursor de streaming unificado (512 frames de lead; bytes = frames × frame_bytes) entre `GetCurrentPosition` y `Lock(FROMWRITECURSOR)`; crédito `fresh` corregido en Play/Stop/SetCurrentPosition/Unlock; simulación sin sequías a 30–240 fps. **IO3–IO11**: locks antes de `ds_buf_from_arg0`, Duplicate atómico, fallo de mutex devuelve error; lifetimes/refcounts de `IDirectSound3DBuffer`/root/listener/notify; `SetNotificationPositions` devuelve `DSERR_NOTIMPL`; validación de formato/frecuencia/parámetros; DInput devuelve `DIERR_NOTACQUIRED` si no hay Acquire, `ioPadInit` comprobado, rumble a cero en desconexión, efectos liberados, enumeración de teclado/device, QI por IID completo; **IO12** dsound con campos hoiste y logs fuera de lock.

**Tooling / higiene**
- **TOOL8**: `tools/pkg_counter.py` + `tools/pkg_counter.txt` (cursor rastreado), reserva atómica con lock, validación de `PKG_OUT`; `make pkg` sin `PKG_OUT` reservó y construyó `USM000073.pkg` y dejó cursor `000074`. **TOOL5**: rutas por variables de entorno (`USM_RPCS3_SRC`, `USM_GAME_FILES`, `USM_SCETOOL`) y `progress_compat`; requisitos en README/`tools/requirements.txt`. **TOOL15** `g0_verify` (timeout, scetool opcional con JSON de error, `--expect-fpo-sha` obligatorio para PASS, exit no-cero sin candidatos); **TOOL20** ventana/captura verificada. **TOOL9/10** Dockerfile fijado por digest, SHA-256 del tarball de Cg y smoke test de `cgc`/`cgcomp`: `docker build` verificado OK (`usm-ps3dev:cg-verify`). **TOOL16**: 54 artefactos de reviews antiguas movidos a `build/archive_reviews/` (fuera de git) e IP LAN redactada. **TOOL17**: LICENSE MIT + NOTICE (upstream sin licencia declarada) + sección de créditos en los 3 READMEs. **TOOL6** handoff con estado actual e histórico marcado.

### 5.2 Pendientes residuales (documentados; no bloquean la entrega)

- **CORE3**: los modos PC=24/64 de x87 no se emulan (sólo precisión double); flags/excepciones x87 sin cambios. El marco de pila de las funciones levantadas crece (rc_ff double): vigilar la pila de 256 KB del hilo de lógica en PS3 real.
- **CORE13**: el mutex global de telemetría sigue cubriendo I/O de disco; un logger asíncrono queda como trabajo futuro.
- **RSX**: cube maps y RT surfaces "de verdad" no implementados (se rechazan limpiamente; verificar en hardware que USM usa su fallback); alineación de 64 B entre niveles swizzled no verificada; layout de mips linear (NPOT/RT) con stride de nivel 0 por validar contra GCM en hardware; `SetRenderTarget` sigue reseteando viewport/scissor; `d3d9_rsx_set_density_cap` sigue sin uso; R4: las texturas evacuadas no se recargan (ahora sólo bajo presión extrema).
- **Win32/CRT**: `GetMessageA` bloqueante no recibe mensajes sintéticos de teclado/ratón (sólo WM_ACTIVATE* iniciales y WM_QUIT); `DIERR_INPUTLOST` y notificaciones DirectSound no implementados por diseño; DInput sin caché por frame (se consideró inseguro sin hardware); la suspensión de hilos (WIN9) es cooperativa en límites de shim.
- **Tooling**: la siembra de caché PPU aún deriva de `build/usm_ps3.stripped.elf` (con warning si es más nuevo que el EBOOT); las rutas del autor siguen como fallback de las variables de entorno; la imagen verificada quedó etiquetada `usm-ps3dev:cg-verify` (no se re-etiquetó `usm-ps3dev:cg`).
- **Hardware**: PS3 real no alcanzable en esta sesión (`192.168.18.103` no responde). Las puertas de hardware y la paridad visual/rendimiento en consola siguen pendientes de re-verificación con `USM000073.pkg`.

## 6. Validación

### 6.1 Build (Docker `usm-ps3dev:cg`, `-j$(nproc)`)

| Build | Comando | Resultado | `.text` | Notas |
|---|---|---|---|---|
| Línea base (M38, sin cambios) | `make pkg PKG_OUT=/tmp/baseline_review.pkg` | OK, 12,6 s | 63,359,508 B | El `make` incremental no recompiló `main.o`: stamp congelado (confirmado en log de hardware: `2026-12-24 19:18:03 UTC`). |
| Parcial RSX+Makefile | `make pkg PKG_OUT=/tmp/review_test.pkg` | OK, 65,5 s | 63,360,004 B | Sin warnings con `-Wall -Wextra`. |
| Parcial 2 (+win32, audio, nativos, telemetría) | `make pkg PKG_OUT=/tmp/review_test2.pkg` | OK, 54,9 s | 63,358,588 B | |
| **Final** | `make pkg PKG_OUT=/src/USM000072.pkg` | **OK, 54,6 s** | **63,358,460 B** | Timestamp real `2026-12-25 10:10:35 UTC`; `[OK] Built /src/USM000072.pkg`. |
| Fase 2 — integración 1 (rt.h con `rc_ff=double`, Ctx nuevo + agentes Win32/CRT/RSX/nativo/core) | `make pkg PKG_OUT=/tmp/USM000999.pkg` | OK, 5m1 s (rebuild completo por `rt.h`) | 63,365,644 B | 7 warnings de compilación (fs_loose_loader, d3d9_rsx), corregidos por el lead. |
| Fase 2 — integración 2 (+ audio/input, NAT6/7, `USM_NATIVE_PROF=1`, limpieza) | `make pkg PKG_OUT=/tmp/USM000073.pkg` | OK, 4m7 s | 63,375,724 B | 2 warnings restantes de fs_loose_loader, corregidos. |
| **Fase 2 — final (ruta por defecto)** | `make pkg` (sin `PKG_OUT`) | **OK, 3m55 s, sin warnings** | **63,375,724 B** | `[pkg] Reserved USM000073.pkg`; cursor `tools/pkg_counter.txt` → `000074`; `[OK] Built /src/USM000073.pkg`. |

Paquete final: `USM000072.pkg`, 19.350.320 B, SHA-256 `7792D9B1FF003C715FB3F9E2C5591D570BF9C6F52D2DF6CD9CCF26909F612D54`. EBOOT desplegado en RPCS3: `e8ac4b84…158663` (19.334.704 B). `check-size` reportó el `.text` real; el gate de H-registers no se disparó (shaders sin cambios).

**Fase 2 — paquete final `USM000073.pkg`:** 19.336.752 B, SHA-256 `1411F8969FB988A0343AC223EF0C402854D0C1B298C0C6CE08E404555A2757C2`; EBOOT `46AEB588B6A05AC795A4E3BCDE200039F1D2BEC19304C2519C0329A2376CEBD4` (19.321.104 B). La limpieza de warnings del lead incluyó: `d3d_decltype_bytes`/`shim_Dev_CreateSurface` sin uso eliminados, cast explícito en `static_vb_base_v`, buffers de path en `fs_loose_loader.c` ampliados, `dsound_spu.c` sign-compare. El `docker build` del Dockerfile pinneado se verificó OK (`docker build -t usm-ps3dev:cg-verify -f tools/docker/Dockerfile tools/docker`, exit 0).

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

**Fase 2 — RPCS3 (P2A/P2B) y cambio a validación solo-hardware:**
- `P2A` (build de integración 1, `EBOOT bdc2d364…d0077b`): exit 0; menú → NEW GAME → perfil → diálogos → gameplay; 7 capturas de 1280×720 en `build/rsx_loop/runs/P2A-perf-20261225-2242/`; sin `FATAL/ERROR/trap/WARN`; `vram=102.2 MB (rt 15.3, tex 53.3, geo 33.5)`, `xdr=201.1 (av=7.9)`, `oom=0`, `ev=0`, `dry:0`; FPS de gameplay 43–51 con el host más descargado que en REV1.
- `P2A` destapó una regresión de instrumentación: `m8`/`m10b` salían vacíos porque el agente nativo dejó `USM_NATIVE_PROF=0` por defecto; el lead lo cambió a `1` para conservar el desglose del profiler que usa el loop de 60 FPS.
- `P2B` (build final `USM000073.pkg`) se lanzó y se **detuvo al ordenar el usuario validar solo en hardware**; NO es una validación completada (el `boot.log`/`usm_diag.txt` se perdieron porque el clon se paró antes de crearlos; solo hay `RPCS3.log` parcial). No se usa como evidencia.

**Límites de la validación:**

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

## 8. Validación en PS3 real (2026-12-26) y regresión abierta

La validación se movió a hardware real por indicación del usuario («validemos solo en hardware»). Consola: `192.168.18.103`, PS3HEN 3.7.1 / firmware 4.93, webMAN MOD 1.47.50d; respondió en cuanto el usuario la encendió.

### 8.1 `USM000073.pkg` (fase 2) — arranca, pero SIN IMAGEN

- Subido por FTP a `/dev_hdd0/packages/USM000073.pkg` (SHA-256 remoto verificado = local `1411F896…2757C2`), instalado con webMAN (`/install.ps3/dev_hdd0/packages/USM000073.pkg`); EBOOT instalado 19.321.136 B (04:34), refresco XMB y lanzado (`/play.ps3?USM000001`).
- **El usuario reporta «hay sonido pero no imagen».**
- `usm_boot.log` (copia en `build/hw_p2_live_boot.log`, 27 heartbeats): `build: timestamp=2026-12-26 04:20:11 UTC` (build nuevo), `RSX Ready: disp=1280x720, rt_pool=15712 KB`, todos los heartbeats `1280x720->1280x720`; hb9–27 a ~59,8–60 fps, `drw=88 tri=176` (menú), `vram=99.9MB (RT=15.3 Tex=51.4 Geo=33.1)`, `xdr=193.4(av=15.6)`, `heap=76.0/80.0 oom=0`, `ev=0`, `dry=0`, `pad=1(p0)`. Sin `FATAL/ERROR/trap/WARN`. Única línea D3D relevante: `CreateDepthStencilSurface 1280x720 fmt=75 -> D3DERR_NOTAVAILABLE` (también sale en RPCS3 P2A, donde sí renderiza).
- El usuario salió con PS/Home a los ~118 s: `home: SYSUTIL_EXIT_GAME received; waiting for guest Present thread to exit cleanly` + `home[1/5]…[4/5]` + `[D3D9-RSX] Render thread shut down cleanly` → la nueva salida limpia con watchdog funciona en hardware.
- Diagnóstico: el juego simula, envía draws (`drw=88`) y presenta a 60 fps, pero la pantalla queda negra. RPCS3 con el mismo binario sí muestra imagen. Como M38 sí se ve en la misma consola, es una regresión específica de hardware de los cambios de fase 1+2.

### 8.2 M38 (`USM000071.pkg`) — sigue siendo la referencia buena en hardware

- Reinstalado desde `/dev_hdd0/packages/USM000071.pkg` (EBOOT 19.335.408 B, 04:42) y lanzado desde el XMB por el usuario.
- `usm_boot.log` (copia `build/hw_after_m38_boot.log`): timestamp `2026-12-24 19:18:03 UTC`; menú 60 fps y **gameplay poblado alcanzado por el usuario**: hb23 `17.3 fps (57.8 ms) drw=603 tri=96177`, `vram=93.2MB (tex=43.8)`, `xdr=202.1(av=6.9)`, `oom=0`, `ev=0`; luego volvió a menú (hb30) y salió con PS/Home a los ~104 s. El usuario confirma que se ve como en builds anteriores. Sin `FATAL/ERROR/trap`.
- Conclusión: consola, TV/cable y M38 están bien; la regresión aparece con los cambios acumulados de fase 1+2.

### 8.3 Bisección en curso — build T1

- Hipótesis a separar: **(a) RSX** (`d3d9_rsx.c/.h`, `debug_hud.c`: dcache flushes, retiro VB/IB, esperas de textura, mips nuevos, AddRef/Release, rechazo de RT/cubos, viewport del overlay) frente a **(b) resto** (`rt.h` con `rc_ff` double + `fpu_port.c`, nativos, Win32/CRT, audio/input, core).
- **T1** = código de fase 2 con `source/shims/d3d9_rsx.c`, `source/shims/d3d9_rsx.h` y `source/overlay/debug_hud.c` restaurados exactamente de `520691b` (M38). Empaquetado en `build/bisect/USM000074.pkg` (build OK, `.text` sin cambios de RSX), subido e instalado en la PS3 a las 04:59 (EBOOT 19.316.592 B); falta que el usuario lo lance desde el XMB y confirme si hay imagen (el `/play.ps3?USM000001` de webMAN dejó de lanzar tras las instalaciones; se lanza desde el icono del XMB).
- Resultado pendiente. Si T1 muestra imagen → aislar dentro de RSX (primero mips nuevos, luego AddRef/Release, luego flushes/retiros); si T1 sigue sin imagen → aislar fuera de RSX (empezar por `rc_ff` double/`fpu_port.c` y luego nativos/Win32).
- Los ficheros de fase 2 están respaldados en `build/phase2_saved/`; el árbol de trabajo contiene de nuevo el código completo de fase 2 (`USM000073`) y T1 es solo una variante de diagnóstico en `build/bisect/`.
- Nota: `build/pkg/USRDIR/EBOOT.BIN` y `usm_ps3.elf/self` quedaron con la última build compilada (T1); las fuentes de fase 2 están restauradas y basta recompilar (`make pkg`) para regenerarlos.

### 8.4 Estado de la consola al cerrar la sesión

- Se reinstaló `USM000071.pkg` (M38) para dejar la PS3 en un estado funcional conocido. `USM000073.pkg` (fase 2) y `USM000074.pkg` (T1) quedan en `/dev_hdd0/packages/` para el siguiente ciclo de validación.
- **El trabajo de la sesión (fase 2) NO está cerrado en hardware**: el código y los paquetes están construidos y documentados, pero la imagen negra de `USM000073` en PS3 real es un bloqueo abierto. Próximo paso: que el usuario lance T1 desde el XMB y reporte si hay imagen, y continuar la bisección según §8.3.

### 8.5 Revisión de logs al cierre de sesión (run de las 05:06, M38 reinstalado)

- El EBOOT instalado en la consola seguía siendo **M38** (`USM000071.pkg`, 19.335.408 B, 05:03); el usuario lanzó M38 de nuevo a las 05:06. **T1 (`USM000074.pkg`) no llegó a probarse** (no hay log con su timestamp).
- `usm_boot.log` de esa ejecución (copia `build/hw_latest_boot.log`; `usm_boot.prev.log` era la prueba M38 anterior de las 04:51): timestamp `2026-12-24 19:18:03 UTC`; menú → **gameplay poblado** en hb24–28: `16.1–18.5 fps (54–62 ms)`, `drw=491–759`, `tri=80.5k–92.7k`, `vram=93.2 MB (tex=43.8)`, `xdr=202.1 (av=6.9 MB)`, `oom=0`, `ev=0`, audio activo (`aud v:7–10/41–42`, `dry=0`), `pad=1(p0)`. Sin `FATAL/ERROR/trap`.
- Después volvió a menú (hb29–31: `123.9 fps`, `drw=40`, `frames` congelado en 2691), el watchdog registró `WATCHDOG STALL (10s)` con `fn=0xfff00440<-0x0041fb70 shim=??3@YAXPAX@Z` y el juego terminó con `crt: exit(0)` + `phase: -> SHUTDOWN (clean shutdown)`. El snapshot final (`build/hw_latest_diag.txt`) da `Reason: SHUTDOWN`, `Uptime 127223 ms`, `XDR avail 6.73 MB`, `Heap peak 77.42/80 MB oom=0`, `VRAM 94.01 MB`, `Staging oom=0`. Es un comportamiento de M38 en el menú de salida (no relacionado con la fase 2); se registra como evidencia.
- Conclusión del cierre: **M38 (`USM000071.pkg`) es la última build conocida buena en hardware** (imagen OK, gameplay 16–18.5 fps en esta pasada, `XDR av=6.9 MB`, `oom=0`, `ev=0`). La regresión de imagen de `USM000073.pkg` en PS3 real sigue **abierta** y la bisección T1 **pendiente de prueba por el usuario**. El código de fase 2 queda commiteado y publicado para continuar desde aquí; el siguiente paso es reinstalar `USM000074.pkg` (T1), lanzarlo desde el XMB y reportar si hay imagen.
