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
