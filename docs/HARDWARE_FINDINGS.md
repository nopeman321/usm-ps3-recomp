# USM PS3 — hallazgos de hardware para la oscuridad 3D

Fecha: 2026-12-14. Hardware de prueba: PS3 real en `192.168.18.103` (PS3HEN + webMAN MOD).
Este documento continúa [DARKNESS_INVESTIGATION.md](DARKNESS_INVESTIGATION.md). Las pruebas de rendering se hicieron **solo en hardware real**; RPCS3 no se usa como criterio de validación.

## Estado del hito

- Se instrumentó [d3d9_rsx.c](../source/shims/d3d9_rsx.c) con telemetría temporal (`USM_SHADER_DBG`): creación de VS/PS con huella FNV-1a del bytecode, estado resuelto de cada pipeline de draw, y muestreo de los primeros vértices crudos.
- El log real permitió mapear 106 handles de VS y 112 de PS a los shaders de `USM.exe` (63 VS / 55 PS; el juego crea instancias repetidas y variantes).
- Se descartó que el fallo fuese solo del compilador: `cgcomp -f` directo produjo microcódigo FP distinto (hash `dc2fd9ef…`, 7 vs 6 en cabecera) y siguió negro en hardware.
- Se corrigió el VS para no aplicar escala FOV ni offset de píxel a VS programables en espacio clip (`wvp_base == -1`). El `.vpo` nuevo cumple BRA=0 y ARL=0.
- Se reescribió Mode 0 del FS como código straight-line con máscaras `step()` y muestreo incondicional (los samplers deshabilitados tienen textura blanca de respaldo). El binario FP pasó de 280 a 243 microinstrucciones. Véase [usm_fshader.fcg](../source/shaders/usm_fshader.fcg).
- Se comprobó en la PS3 real que el HUD y la sonda de canales escriben color en pantalla.

## Evidencia de hardware

### Pipelines reales durante el juego

Los draws del mundo usan principalmente:

| VS (FNV) | PS (FNV) | role observado |
|---|---|---|
| `e6141b58` | `1e745f38` (PS #47 `tex t0; mul r0,t0,v0`) | geometría rígida texturizada; 98 draws únicos registrados, `u_mat` con colores válidos |
| `b71b2f86` | `b2dccc6d` (PS #22) | geometría rígida con alfa; 20 draws |
| `b22f6b28` | `1e745f38` | otra variante rígida; 30 draws |
| `1e3fa70`/`1e53fa70` | `1f0b54c9`, `c7896af9` | personajes skinned iluminados; Stage1 mode 6/8 |
| `2e81a53d` | `36e1d799` | personajes skinned con `mul_x2` |
| `2f17d34`/`2cf17d34` y `a66f23d5` | `80239f83` y `ed8c30fb` | agua/reflejos multicapa |

Todos los draws del juego van a la RT `id=5` (1280x720); el composite final (Mode 3) y la presentación funcionan.

### Datos de entrada verificados en PS3

- Vértices crudos del mundo: colores D3DCOLOR no nulos (p. ej. `RGBA=255,255,255,255`, `225,225,225,255`, `172,170,210,255`), normales unitarias, UVs presentes.
- `u_mat` (constante `c4` del VS) con valores válidos como `(0.514,0.427,0.69,1)`, `(0.204,0.455,0.404,1)`, `(0.294,0.212,0.114,1)`.
- Texturas DXT1/DXT3/DXT5 y A8R8G8B8 con VRAM asignada; sin `tex_fail` ni evictions.
- `u_stage0=(0,1,0,2)` y `u_ps_ctrl=(0,0,0,0)` para los pipelines rígidos; el FS recibe el mismo PS #47 que usa el HUD.

### Sonda de canales (R=color de vértice, G=textura, B=azul fijo)

Paquete de diagnóstico: `build/USM_probeB.pkg` (generado con `USM_PROBE_MODE0`; no forma parte del código de producción).

En la PS3 real, la sonda mostró la geometría del mundo claramente dibujada en blanco/magenta en la escena de juego (personajes, calles y edificios), además de HUD/menú. Por tanto:

1. El VS entrega color a los píxeles del mundo (canal R no nulo).
2. Las texturas DXT se muestrean y llegan al FS (canal G no nulo).
3. El FS escribe en el render target y el composite muestra esos píxeles.

Capturas de referencia del hito: [menú con sonda](evidence/probe_channels_menu.png), [escena con sonda](evidence/probe_channels_gameplay.png), [HUD normal durante el candidato branchless](evidence/candidate_c_hud.png).

## Hipótesis descartadas / vivo

- **Descartado**: HUD roto o composite final; ambos funcionan.
- **Descartado**: vértices negros o texturas ausentes como causa única; la sonda los hace visibles.
- **Descartado**: cambiar solo `cgcomp -f` directo no resolvió.
- **Vivo**: el shader completo (aún con Mode 0 branchless) devuelve RGB negro/nulo para los draws del mundo. Como la sonda solo usa `col0.r`, `t0.g` y una constante, la diferencia debe estar en la ruta que usa los uniforms empaquetados por el VS (`f_stg0`, `f_tmask`, `f_stg1`, `f_pc0`) o en una operación concreta del microcódigo FP40 (`step` se materializa en registros H; el binario directo tiene 243 instrucciones y el de `cgc`+`-a` 238).
- **Siguiente prueba**: sonda dentro de la escena 3D que muestre por canales los valores reales en GPU de `f_tmask.x`, `f_stg0.y`, `f_stg0.x`, el producto `col0*t0` y las distintas etapas; y restaurar la ruta `cgc → cgcomp -f -a` para aislar compilador frente a lógica.

## Requisitos nuevos del usuario

- Las pruebas de este juego se hacen en hardware real.
- Para las próximas versiones: **blindar el botón Home/PS y la salida al XMB** (evitar salidas accidentales durante las pruebas). Pendiente de implementar; no está incluido en este hito.
- El enlace externo `vectra-storage-ps3` del mensaje del usuario debe ignorarse.

## Continuacion 14-12-2026 (tarde): sondas incrementales reales

- `USM000009` (pipeline completo `usm_gt` via `cgcomp -f` directo) y `USM000010` (mismo pipeline via `cgc -> ASM -> cgcomp -f -a`, ARB auditoria 211 instr/0 H): el usuario confirma **sigue negro**.
- `USM000011`: sonda de banderas crudas `R=usm_gt(f_stg0.y,.5) G=usm_gt(f_tmask.x,.5) B=usm_gt(f_stg0.w,.5)`, alpha 1. Usuario: **blanco/gris claro en todo**. Confirma que `u_stage0.y`, `u_tex_mask.x`, `u_stage0.w` llegan a la GPU con valores >0.5 en los draws del mundo.
- `USM000012`: solo aritmetica real de Stage 0 RGB, alpha forzado a 1.0. Fotos del usuario: mundo visible a color (menu, ciudad, personajes), aspecto sobreexpuesto/garish; textos y fuente superpuestos/corruptos por alpha forzado y etapas posteriores ausentes. Usuario: "mejor que las anteriores, peor que 08". Conclusion: la aritmetica Stage 0 y los uniforms x/y/z funcionan en hardware; el fallo que anula el color esta en Stage 1/2/3, alpha o extras.
- Auditoria estatica (`build/diag/hfree.asm`, simulador ARB del subagente): la rama Mode 0 es semanticamente correcta; para draws tipicos del mundo devuelve el color de Stage 0 intacto hasta la salida. El encabezado de `build/diag/full_current.fpo` (257 instr, 12 regs, ucode completo) esta dentro de limites razonables. Por tanto el fallo apunta a la traduccion cgcomp->microcodigo o a entradas runtime no probadas, no a la logica Cg/ARB.
- `USM000012` salida Home: el log real muestra `SYSUTIL_EXIT_GAME` recibido a los 262158 ms, audio/input detenidos a los 262175 ms y snapshot SHUTDOWN con mixer active=0/pad inited=0; luego la consola quedo colgada (HTTP/FTP inaccesibles) y el usuario tuvo que reiniciar. La ruta que hacia dsound_spu_shutdown+dinput_ds3_shutdown+sysUtilUnregisterCallback+telemetry_shutdown+sysProcessExit NO sirve en esta PS3HEN.
- `USM000013` (compilado 15:13): sonda RGB de cadena completa Stage 0/1/2/3 con alpha forzado a 1.0 sin specular/cel/webs/fog; 174 instr ARB, 0 refs H, 209 microinstr. Ademas cambia la salida Home a la ruta compatible con el CRT del juego: `telemetry_shutdown(); sysProcessExit(0);` inmediato, sin teardown adicional. Subida FTP OK (19333808 bytes); la instalacion HTTP dio answer vacio a los 75 s y la consola dejo de responder HTTP/FTP. Pendiente de que el usuario la reinicie y confirme instalacion/prueba.
- Herramientas utiles: `tools/telemetry.cfg.example` ahora `home_guard=0` por defecto (opt-in solo diagnostico). La configuracion `home_guard=1` bloqueaba Home y contradecia el requisito del usuario.

## USM000017: salida Home limpia verificada en hardware (14-12-2026)

- `USM000016` demostro que llamar a `sysProcessExit(0)` desde el hilo logico (`Device::Present`) con audio/pad/RSX aun vivos tambien cuelga la consola. El log `build/diag/hw_016/usm_boot.log` muestra al hilo `[0022]` entrando en la salida CRT-compatible y `phase: -> SHUTDOWN`; el snapshot confirma mixer `active=1`, pad `inited=1`, `usm_rsx_render` RUN.
- `USM000017` cambia la salida a: `Device::Present` ya no bloquea durante `SYSUTIL_MENU_OPEN` (el overlay de PS/Home sigue mostrandose y el juego sigue presentando frames); al recibir `SYSUTIL_EXIT_GAME`, el hilo logico ejecuta el teardown por etapas y luego `sysProcessExit(0)` sin `telemetry_shutdown`:
  1. `dsound_spu_shutdown()` (para mixer, cierra puerto de audio y `audioQuit`).
  2. `dinput_ds3_shutdown()` (`ioPadEnd`, libera mutex del pad).
  3. `d3d9_rsx_shutdown()` (CMD_SHUTDOWN, une el hilo render; log `[D3D9-RSX] Render thread shut down cleanly`).
  4. `sysProcessExit(0)` directo.
- Resultado real reportado por el usuario y confirmado en `build/diag/hw_017/usm_boot.log`: PS/Home mostro el menu de la consola y "Salir del juego" volvio limpio al XMB. Marcas del log: `home: SYSUTIL_EXIT_GAME received; main yields...` 14938 ms, `home[1/5]` 14940, `home[2/5]` 14954, `home[3/5]` 14955, `Render thread shut down cleanly` 14955, `home[4/5]` 14955. La consola respondio HTTP/FTP inmediatamente despues.
- Herramientas de volcado: webMAN responde a `GET /dump.ps3?lv2` con `Dumped: /dev_hdd0/dump_lv2.bin` (8,388,608 bytes); descargado a `build/diag/lv2_dump/dump_lv2.bin` (SHA-256 E6AAA424E3D4BD47F1BA3BB3D2DDC86BFF3D7CF652E202C1EDB8BB28667D7248). Es memoria LV2 del kernel en XMB sano; no contiene el proceso USM. `/dump.ps3?mem`, `?vsh`, `?rsx`, `?lv1`, `?getmem.ps3mapi` disponibles. La accion `dump_lv2` de xai_plugin solo aparece registrada en `/dev_hdd0/tmp/hfw_settings.log`; no dejo archivo legible por FTP.
- Pendiente de rendering: `USM000016` sonda de canales alfa (R=t0.a, G=alpha vertice, B=alpha Stage0, salida opaca). Usuario: "blanco donde van las letras y un poco de verde, predominante blanco" (sin foto clara de la escena 3D). `USM000017` lleva la misma sonda; aun no se ha analizado con logs `ALPHA:`/`TSS0:` descargados de esa ejecucion.
