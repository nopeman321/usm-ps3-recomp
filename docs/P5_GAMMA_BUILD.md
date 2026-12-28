# P5 — Candidato correctivo de gamma de pantalla (compilado, pendiente de prueba)

- **Fecha:** 2026-12-19 (UTC; noche del 2026-12-18 en America/Guayaquil).
- **Estado:** **PKG compilado, probado en RPCS3 aislado e instalado/probado después en la PS3 real.** Resultado hardware: mejora clara de suelo/personajes, pero quedan cielo/fondo oscuros, cinemática inicial no visible, artefactos/sombras y ~7–8 fps. No es aún la versión final correcta.
- **Motivo:** P4 `RGB_CHAIN_T25` mostró de forma consistente rojo dominante (`100`) en superficies de mundo: `COL0` supera 0.25 pero tras Stage 0 el pico cae por debajo de 0.25. La captura/visualización usaba gamma del composite `1.0`, mostrando valores lineales bajos/medios como casi negros en un TV sRGB.
- **Cambio único de esta variante:** en `source/shims/d3d9_rsx.c` (composite final Mode 3), `g_cfg_gamma` pasa de `1.0f` a **`0.4545f`** (≈1/2.2, transferencia de pantalla sRGB). No se toca la matemática de Stages, VS, ROP, ni los defines diagnósticos (todos 0). El build no lleva `telemetry.cfg` embebida ni overrides.
- **Caveat de interpretación:** es una corrección de exposición/transferencia de pantalla basada en la evidencia observacional de P4, no una prueba aún de que el aspecto sea el esperado ni una medición calibrada de color. La prueba en hardware (y el juicio visual del usuario) es la siguiente compuerta; si el resultado es demasiado claro, otro value de gamma/exposición requeriría nueva variante.

## Artefacto

- **PKG:** `USM000032.pkg` — 19 334 768 B, SHA-256 `654E4EF6FD2BB833908CBEBA6EDF690A68AA0243BDECBBB07E4B460E9A1A9B9F`, finalizado (`type 0x80000001`).
- **Entradas del PKG:** `ICON0.PNG`, `PARAM.SFO`, `USRDIR`, `USRDIR/EBOOT.BIN` (**sin** `telemetry.cfg`).
- **EBOOT a esperar tras instalar:** 19 319 152 B, SHA-256 `74DC2B75037F7CECF294CE4C1AF1C9FAD653BB69768E4BDC4077494825A9898D` (extraído del PKG); staging 19 319 136 B, SHA `B88F99B5…663A` (prefijo del extraído + 16 B padding).
- **FPO embebido:** 257 palabras, 4416 B, `ucode_off=0x130`, SHA-256 `229E67889C4D4B2DAA93C50F81749EF307118BAC99EC430D6003DB835994F75A` = control histórico zero-probe; G0 **PASS** (`g0_P5.json`).
- **ELF descifrado:** 65 566 120 B, SHA-256 `A83D846108EA5CF76B4206AE244A3743E29A21EAD35BCC8F8014D403672BF242`.
- **Build:** una invocación aislada `docker ... make -j1 pkg PKG_OUT=/src/USM000032.pkg`, exit 0, timestamp `2026-12-19 05:40:21 UTC`, `.text=63 385 876 B` (límite 70 MiB), log `build_USM000032.log` (12 216 B).
- **Fuente del shim:** hash `55269C674A928964C2CD12CA099E6C391807EC20F0A8A43E2CFA3855CF2F1148` (325 792 B); backup previo en `src_before/d3d9_rsx.c` (`8E183350…E880`).
- **Run:** `build/rsx_loop/runs/GAMMA-fix-20261219-0035/` — `manifest.json`, `SHA256SUMS.txt`, `g0_P5.json`, `build_USM000032.log`, `P5_GAMMA/` con artefactos.

## Prueba pendiente (requiere confirmación)

1. Salir a XMB y confirmar HEN activo; subir `USM000032.pkg` por FTP, instalar por webMAN y refrescar XMB.
2. Verificar EBOOT instalado contra `74DC2B75…898D` y **borrar/verificar ausencia** del `telemetry.cfg` residual de P4 en `/dev_hdd0/game/USM000001/USRDIR/` (webMAN no borra archivos ajenos al PKG nuevo); comprobar ausencia en `/tmp`.
3. Lanzar en banco limpio, entrar a gameplay poblado, fotografiar y reportar si el mundo se ve con color/brileo correctos, demasiado claro o aún oscuro. El log debe mostrar FP=4112 B (=257×16) y **no** `rsx_diag`/`[RSXOVR]`.

## Verificación RPCS3 aislada (2026-12-19)

- **Clon privado:** `build/rsx_loop/rpcs3_lab`; EBOOT desplegado `74DC2B75…898D`, **sin** `telemetry.cfg` (se archivó y retiró la cfg residual E4-A del clon). Perfil `fast`; la caché PPU fría del EBOOT nuevo tardó ~29 min en compilarse; un primer intento de conducción agotó su espera de 240 s sin afectar al proceso. El segundo intento condujo el juego por menú → NEW GAME → COMBAT → gameplay y terminó en 75.8 s.
- **Log RPCS3:** `build/rsx_loop/runs/P5-gamma-rpcs3-20261219-0055/variant_P5/usm_boot.log` (350 386 B, SHA-256 `536C3F5A…CA51`): `build timestamp=2026-12-19 05:40:21 UTC`, `FP=4112 B` (=257×16), **0** `rsx_diag`, **0** `[RSXOVR]`, 233 bloques `[SHDBG]`, 26 heartbeats `RUNNING`, máximo poblado `hb[17] drw=1050 tri=138015`, último `hb[26] drw=609 tri=89923`. Sin cfg ni overrides.
- **Capturas nuevas (6 PNG 1280×720 de ventana RPCS3, no fotos de móvil):** `P5-00-menu`, `P5-01-profile`, `P5-02-combat-dialog`, `P5-03-gameplay`, `P5-04-gameplay-later`, `P5-05-gameplay-steady` en `variant_P5/captures/`.
- **Resultado visual:** las capturas muestran la escena nocturna del campo con color y detalle claramente visibles (césped verde oscuro, edificios con ventanas, cielo morado, árboles, HUD/diálogos con colores correctos). Ya no domina el mundo casi negro de P2/P4 ni los grandes polígonos oscuros de la baseline RPCS3. En el área activa excluyendo HUD/diálogo, la fracción descriptiva de píxeles con luminancia <0.05 bajó de ~56 % en la captura RPCS3 D-B A-02 a ~13–15 % en P5-02..04; mediana ~0.036 → ~0.17–0.18. Es una comparación orientativa (el baseline D-B usaba el WIP C0, no es control pareado).
- **Límite:** la escena sigue siendo nocturna y de tonos apagados; no hay referencia autoritativa de color. Gamma 0.4545 es una corrección de exposición sRGB razonable y produce una imagen jugable y coloreada, no una garantía de fidelidad exacta al original. La validación en PS3 real sigue pendiente de confirmación; P4 sigue instalado en la consola.
- **Evidencia RPCS3:** `build/rsx_loop/runs/P5-gamma-rpcs3-20261219-0055/rpcs3_manifest.json`, `SHA256SUMS.txt` y `variant_P5/`.

## Resultado en la PS3 real (2026-12-22)

- **Instalación:** tras `sube` + `instala, es la rule`, se instaló `USM000032.pkg` por webMAN (HTTP 200) y refresh XMB (HTTP 200). **EBOOT instalado** descargado por FTP: 19 319 152 B, SHA-256 `74DC2B75037F7CECF294CE4C1AF1C9FAD653BB69768E4BDC4077494825A9898D` = extraído del PKG. Se archivó y **eliminó** el `telemetry.cfg` residual de P4 (`84AAF168…3348`); ausencia verificada en `USRDIR` y `/tmp` (550).
- **Log en caliente final:** `P5_GAMMA/hardware/usm_boot_P5_live.log` — 467 872 B, SHA-256 `D0B195354767EF21DAF4B49AF47B98E34B3546778722EB72A09F9D2E3E1196D1`. `FP=4112 B` (257×16), **0** `rsx_diag`, **0** `[RSXOVR]`, 262 heartbeats `RUNNING`, máximo `1077/137839`, último `726/86927` a 8.2 fps. `usm_diag_P5_live.txt` en RUNNING.
- **Fotos nuevas del usuario (4; 1280×576, móvil, no framebuffer):** `foto_P5_01.png` … `foto_P5_04.png`, SHA-256 en `P5_GAMMA/hardware/hardware_manifest.json`. Muestran el campo de juego con césped verde/azul, personajes morados y con ropa azul/amarilla, HUD y diálogos visibles; cielo/edificios oscuros y zonas claras/blancas/manchas oscuras que interfieren.
- **Reporte verbal literal del usuario:** «no se ve la cinematica inicial, cielo y fondo oscur, el suelo y las texturas de personajes se ven bien, 7fps es deficiente, aun hay artefactos o sombras que interfieren, estoy en caliente, ya envio fotos».
- **Valoración:** P5 confirma que la corrección de gamma mejora de forma visible el suelo y los personajes, pero **no resuelve** la cinemática inicial ausente, el cielo/fondo oscuro, los artefactos/sombras ni el rendimiento de ~7–8 fps. El log confirma el rendimiento (~7.5–8.2 fps, frame ~120–134 ms; PPU típico <1 ms y picos aislados ~70–80 ms, con `flip_waits`/`stalls` altos). Se requiere otra iteración para esos problemas.
- **Evidencia hardware:** `build/rsx_loop/runs/GAMMA-fix-20261219-0035/P5_GAMMA/hardware/hardware_manifest.json`, `SHA256SUMS.txt`, log, diag, EBOOT instalado, cfg residual archivada y 4 fotos.

## USM000080 — Prueba de `ZMinMax` / `ViewportClip` / `NO_ZTEST` / `NO_ATEST` (2026-12-28)

- **Contexto:** con `USM000079.pkg` en PS3 real, `GREEN_CLEAR=1` convirtió los triángulos/cuadriláteros morados del cielo y el suelo en verde brillante (`0xFF00FF00`), confirmando que son **huecos de geometría** (no texturas dañadas). Ya descartados: carreras CPU↔GPU (`IDLE_EACH_DRAW=1`), `geo_ring`/caché VB (`FORCE_RING=1`), skinning (`SKIP_SKIN=1`), texturas (`WHITE_TEX=1`) y culling por sí solo (`NO_CULL=1`).
- **Hipótesis principal:** `usm_vshader.vcg:119` remapea `z` de D3D a GL (`z*2-w`) y el shim nunca llamaba a `rsxSetZMinMaxControl`. En el RSX real, el estado por defecto (`cullNearFar=1`, `zClamp=0`) puede descartar primitivas enteras que cruzan near/far (cielo/suelo). Hipótesis secundarias: rechazo por depth test o alpha test.
- **Claves nuevas en `/dev_hdd0/tmp/usm_dbg.ini`:**
  - `ZMINMAX=0|1|2|3` (por defecto `1`): `0` = legacy sin llamar, `1` = `rsxSetZMinMaxControl(FALSE, TRUE, FALSE)` + `DepthBounds=FALSE`, `2` = `(FALSE, FALSE, FALSE)`, `3` = `(TRUE, FALSE, FALSE)`.
  - `VPCLIP=1`: llama además a `rsxSetViewportClip(0, 4096, 4096)`.
  - `NO_ZTEST=1`: desactiva `rsxSetDepthTestEnable` (sin tocar `z_write`).
  - `NO_ATEST=1`: desactiva `rsxSetAlphaTestEnable`.
- **Matriz de pruebas (todas con `GREEN_CLEAR=1` salvo la final):**
  1. `GREEN_CLEAR=1, ZMINMAX=1` → si desaparecen los huecos verdes, confirmar con control `ZMINMAX=0` y luego validar `ZMINMAX=1` sin `GREEN_CLEAR`.
  2. Si persisten: `ZMINMAX=2` → `ZMINMAX=1, VPCLIP=1` → `NO_ZTEST=1` → `NO_ATEST=1`.

### Resultado PS3 real (2026-12-28)

- **Prueba 1 (`GREEN_CLEAR=1, ZMINMAX=1`):** reporte literal del usuario: «1. ya no aparecen 2. ya no se ven, se ven pequeñas líneas o la niebla en verde, 3. menus y personajes normales». Confirmado visualmente en las fotos adjuntas.
- **Causa raíz confirmada:** el estado `ZMinMaxControl` por defecto del RSX real (`cullNearFar=1`, `zClamp=0`) descartaba primitivas que cruzan los planos near/far (huecos del cielo y el suelo).
- **Corrección por defecto:** `rsxSetZMinMaxControl(g_ctx, GCM_FALSE, GCM_TRUE, GCM_FALSE)` + `rsxSetDepthBoundsTestEnable(g_ctx, GCM_FALSE)` (`ZMINMAX=1`, ya por defecto en `d3d9_rsx.c`).
- **Control `ZMINMAX=0`:** omitido por redundante (`USM000079.pkg` sin la llamada equivale al modo `0` y ya reproducía los huecos con `GREEN_CLEAR=1`).
- **Log verificado:** `usm_boot_80_zminmax1_green.log` (`503,089 B`): `[DBGCFG] flags=0x20 ... green_clear=1 ... zminmax=1`.
- **Aspecto final (`ZMINMAX=1`, sin `GREEN_CLEAR`):** usuario: «cielo y piso correctos». Bug de triángulos morados/negros **resuelto** en `USM000080.pkg`.
