# P4 `RGB_CHAIN_T25` — Resultado observacional en PS3 real

- **Fecha:** 2026-12-19 (UTC; noche del 2026-12-18 en America/Guayaquil).
- **Carácter:** ejecución de la primera sonda del plan [RGB_CHAIN_PLAN.md](RGB_CHAIN_PLAN.md), tras resolver G-014 ([G014_CONTROL_RESULTADO.md](G014_CONTROL_RESULTADO.md)) y con confirmación expresa del usuario para instalar y probar `USM000031.pkg`. No modifica documentos sellados. Evidencia primaria en `build/rsx_loop/runs/RGB-chain-20261218-stage2/P4_RGB_CHAIN/hardware/`.

## Identidad y activación

- **PKG:** `USM000031.pkg`, 19 335 120 B, SHA-256 `870DFA8BD5625B70E71A7D985E6D370CED5535B127E19F9B9AD5AE271D3884A2`; copia remota en `/dev_hdd0/packages/` idéntica.
- **EBOOT instalado (descargado por FTP):** 19 319 280 B, SHA-256 `AA2068FACF33C20D6E6C3D686FDEB127598707032126A071F99E59C92FD6AD1A`, igual al EBOOT extraído del PKG/G0. La descarga se interrumpió una vez durante un reinicio de HEN; tras reactivarlo el usuario, se rehízo y coincidió.
- **Cfg instalada:** `USRDIR/telemetry.cfg` 150 B, SHA-256 `84AAF168E211DA5A69B3A8CC59F83210C01DC0A9FB544CEEC996BDDC645E3348`, igual a la embebida en el PKG. Sin `usm_telemetry.cfg`/`telemetry.cfg` en `/tmp`.
- **Log en caliente:** `P4_RGB_CHAIN/hardware/usm_boot_P4_live.log`, 397 086 B, SHA-256 `A07B6C232EB4A8A620D7C300E12507D907154973DF80E53D519A96127A9BDA42`.
  - `build: timestamp=2026-12-18 08:37:12 UTC` (coincide con el build de P4).
  - `FP=4496 B (static 1 slot)` = 281×16, coherente con el FPO embebido `2CCD08EC…2856` (281 palabras).
  - `rsx_diag: alpha_test_off=1 blend_off=1` y **24** líneas `[RSXOVR]` con `mode0=1 atestOff=1 blendOff=1 effAlphaTestEn=0 effBlendEn=0`: overrides activos en Mode 0. **256** bloques `[SHDBG] DRAW#`, **256** líneas `ALPHA:`; `cmask` muestreado: 192×`0x7`, 63×`0xf`, 1×`0x0` (muestra de primeras claves, no cobertura de todos los draws).

## Ejecución

- **52 heartbeats**, todos `ph=RUNNING`. Primera entrada poblada: `hb[22] f=1008 2.3 fps drw=1077 tri=137839`; después `hb[23..27] drw=566 tri=90126` (~7.4–7.7 fps), meseta variable `drw≈536–825 tri≈85k–103k`; `hb[38..49] drw=823 tri=103489` (~7.9 fps; incluye la pausa de la foto 04); al final `hb[50..52] drw=40 tri=80`.
- El log termina con `WATCHDOG STALL (10s): ... shim=CloseHandle`, seguido de `crt: exit(0)` y `phase: -> SHUTDOWN (clean shutdown)`; `usm_diag_P4_live.txt` (7 258 B, SHA-256 `E9797F40360EC4E07DBF4E4556DD6E0E3F8FDF61F52AB1EAD7312AB3EFADA859`) se capturó ya en SHUTDOWN (`frames=2106`, `fps=29.95`, `draws=40`). No hubo crash; el cierre no fue instantáneo y se registra el stall.
- **Fotos nuevas del usuario (4; 1599×899, fotos de móvil, no framebuffer):**
  - `foto_P4_01.png` — 1 144 357 B, SHA-256 `790C1FDEFF76EF2016156D809CA49C745D81EF8FFE99F8E5EED57BB243DFC03F`. Banner `COMBAT!` y HUD; telemetría `DRW=566 TRI=90126` (coincide con `hb[23..27]`).
  - `foto_P4_02.png` — 1 414 574 B, SHA-256 `0F902DE4B947F856F23A937F255108AB1417EE343FF31D46DA6A5F3F62131C75`. Combate con Spider-Man/veneno y HUD; telemetría de gameplay poblado.
  - `foto_P4_03.png` — 1 434 957 B, SHA-256 `7DF91DE5A5F0778C8E3AA144FDBF14779C837275F38764EFE2EA3844BA4B8822`. Combate con varios personajes, HUD y emblema de araña; telemetría `DRW=769 TRI=102942`.
  - `foto_P4_04.png` — 1 029 424 B, SHA-256 `12636E282D141A21C24038BDB26EB2250527533FBBC00D6DE4133AD02BF0C0FE`. Pantalla `GAME PAUSED`; telemetría `DRW=823 TRI=103489` (coincide con `hb[38..49]`). No se usa como mundo.

## Lectura de los códigos

El usuario confirmó mediante la opción «Ya estoy en gameplay y adjunté fotos»; no añadió texto descriptivo libre. Las fotos se revisaron visualmente y con muestreo descriptivo de regiones (no calibrado).

- **Rojo dominante en amplias superficies del mundo:** en las fotos 01–03 el fondo/escenario y planos de mundo aparecen como rojo intenso saturado; en regiones interiores amplias los canales de cámara son aproximadamente `R alto, G y B bajos` (p. ej. medias cualitativas ≈ `(240,45,10)` frente a zonas blanquecinas ≈ `(185,200,225)`). Eso corresponde al código P4 **`100`**: `COL0` peak >0.25, tras Stage 0 peak ≤0.25 y final peak ≤0.25. Es decir, **el primer cruce por debajo de T ocurre en Stage 0** para esos fragmentos visibles.
- **Zonas blanquecinas/crema:** hay áreas amplias claras (incluidas zonas de suelo/planos y muchas zonas de HUD/banner/UI que también son Mode 0 y no se usan para el mundo). Donde son geometría de mundo atribuible, el código sería **`111`** (los tres puntos >0.25): no acredita que el RGB sea correcto ni descarta oscurecimiento, solo que T=0.25 no lo captura ahí.
- **Contornos/zonas negras:** se descartan como **`000` no interpretable** (pueden ser fragmentos con bits 000, rechazo de profundidad/stencil, máscara o ausencia de cobertura P4).
- No se observa un patrón dominante amarillo/verde/azul en superficies de mundo atribuibles; los tonos amarillos/violetas pequeños cerca de efectos/HUD no se interpretan.

## Veredicto y límites

**Lectura observacional:** P4 muestra color masivo —predominantemente **rojo (`100`)**— en las superficies de mundo visibles del gameplay poblado de este build, lo que sitúa el **primer cruce por debajo del umbral 0.25 en Stage 0** para esos fragmentos: `COL0` aún supera T, pero la salida de Stage 0 ya no. Esto desplaza el foco desde «toda la cadena Mode 0» a la primera etapa (modulación/máscara con la textura 0 o el valor de `f_stg0`); no identifica todavía la operación exacta ni si es un valor legítimo de iluminación/albedo.

**Cautela obligatoria:** las fotos son de móvil, sin carta de referencia de color ni ajuste manual documentado, y no son framebuffer; conforme al plan, sin referencia/ajuste manual no constituyen una asignación calibrada de bits. El contraste rojo intenso frente a zonas blancas/neutras en la misma toma hace la lectura cualitativa `100` muy sugerente, pero **no es una medición numérica** y no se usa para afirmar cobertura total ni alfas H2/H3. Tampoco se ha hecho aún la comprobación de referencia que permitiría elevar este resultado a veredicto formal de bits. El siguiente paso, si se quiere confirmar, sería una captura con referencia/ajuste manual o una sonda dirigida dentro de Stage 0 (p. ej. separar `cur.rgb*T0`, `f_stg0.y`, `f_stg0.x/z`).

Los SHA-256 de las fotos, log, diag, manifiesto y demás evidencia están en `P4_RGB_CHAIN/hardware/hardware_manifest.json` y `SHA256SUMS.txt`.
