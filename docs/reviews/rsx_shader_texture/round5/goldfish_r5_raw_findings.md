# EGM Goldfish — Ronda 5 (cap): hallazgos brutos por revisor

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 309 líneas al revisar; copia previa a correcciones post-r5).
- **Incidencia de revisor:** `egm-r5-codebase` falló con `AMBIGUOUS_DELIVERY` antes de terminar. Se reintentó una vez con `egm-r5-codebase-retry`, que completó. Estado final: 4/4 completed.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r5-zoomout`) | completed — CLEAN | 0 | 0 | 4 |
| comprehension (`egm-r5-comprehension`) | completed — CLEAN | 0 | 0 | 5 |
| design_critic (`egm-r5-critic`) | completed — NOT CLEAN | 0 | 3 | 2 |
| codebase_details (`egm-r5-codebase-retry`) | completed — NOT CLEAN | 0 | 2 | 1 |
| **Total** | 4/4 completed | **0** | **5** | **12** |

**Resultado ronda 5 (última del cap): NO CLEAN. No hay dos rondas clean consecutivas → no convergido; cap alcanzado.**

## zoom_out — CLEAN, 4 Nits
- **N-01:** ramas de `COL0.a` bajo usan "translucidez legítima H2/H1"; aclarar que es entrada legítima esperada (H2 original/limpio; en C0 atribuido se ignora y H1 predice opacidad); medir bajo `COL0.a` no muestra atenuación H2 ejecutada en WIP.
- **N-02:** mediciones de entrada deben nombrar artefacto G0-registrado con `ALPHA_CHANNELS=1`; I1 solo señala necesidad de medir sin forzar; `T0.a` baja en RPCS3 no prueba expansión RSX; sonda sintética H3 se interpreta en PS3 real.
- **N-03:** distinguir G0 pass de FPO embebido vs FPO reconstruido con hash esperado; si solo reconstruido, identidad binaria C0 no verificada, atribuir a D-B con puente al baseline C0.
- **N-04:** editorial opcional mover recetas byte-level a anexo (no bloquea).
- **Context note:** vault aún decía incondicional "C0/021 ejecuta As=T0.a" y H2 "no aplica en C0" sin caveat G0; sincronizado por el Elephant y commiteado (`090f3e7`).

## comprehension — CLEAN, 5 Nits
- **Nit1:** matiz H1/H2 en bajo `COL0.a` (mismo que ZO N-01).
- **Nit2:** AP10 debe ser ejemplar no exhaustivo: "p. ej., PS#47/#22 color_mode=2"; PS#1/#2 y VS crudos siguen otras ecuaciones.
- **Nit3:** sobrecarga notación H1 hipótesis vs registro H1; referencias adelantadas G0/H1/R1/E4; shorthands TM/format/color_mode/cm/creg/uses_c1; distinguir "hipótesis H1" vs registro `H1`.
- **Nit4:** variante (d) marcar alcance solo PS#47/#22 factor material/vértice; no restaura PS#1/#2 ni aplica PS#12/#14.
- **Nit5:** G0 para 010 no nombra referencia independiente; sin ella G0 inconcluso, 010 solo observacional, D-A no disponible.

## design_critic — NOT CLEAN, 3 Majors, 2 Nits
- **M1 Major — §6.0 C0 recovery:** dice reconstruir C0 desde `HEAD` restaurando defines `USM_FIX_*`; `HEAD` no contiene código/defines FIX ni cola resample. Fuente C0 real en `build/rsx_loop/iterations/I1/before/usm_fshader.fcg` (SHA `C173BBDE…`, coincide manifest before) y FPO `53AF20D5…` 4176 B/242; o revertir `C0-to-I1.patch`. HEAD solo base de reconstrucción (b).
- **M2 Major — raw-alpha VS omitía `f315cd60`×PS#47:** 10 primeras apariciones (`DRAW#93979,93982,95265,96786,97828,281473,281474,285335,285336,285339`), 9 blend activo (`SRC_ALPHA/INV_SRC_ALPHA`×7, `SRC_ALPHA/ONE`×2), 1 blend off cmask0x0, `mat=(1,1,1,1)`; original VS#8 `mov oD0,v2`, `As=(ATTR3.a/255)*T0.a`; crudos 255×7,1×1,63×1,95×1; original raw63 ~24.7 % T0.a vs C0 full T0.a. Total raw-alpha VS 26→**36** first appearances (de 154 PS#47 keys). `a25adc4c`×PS#47 (4) no es contraejemplo: original `mul oD0,v2,c4`, raw255, mat1.
- **M3 Major — alpha crudo de `5a186d79` mal leído:** es **0×3, 255×20**; los dos con color `(200,200,200,255)` son opacos (200 es RGB, alfa 255). No hay alfa crudo 200.
- **N1 E4 row B negativo:** "el test no era la causa" no se sigue estrictamente con blend intacto; decir "el test por sí solo no explica la oscuridad; C decide".
- **N2 G0 microcode-only fallback:** full-blob hash match es pass; microcódigo solo aceptable si no puede extraerse cabecera y nunca prevalece sobre mismatch completo/header.

## codebase_details (retry) — NOT CLEAN, 2 Majors, 1 Nit
- **CD-R5-01 Major — offsets G0 erróneos:** conteo BE `u32` en **`0x08`** (0xF0=240 / 0xF2=242), `ucode_off` BE `u32` en **`0x14`** (0x130); `0x0C`/`0x18` daban 0x24=36 y 0x40=64. Invariante `file_size == ucode_off + count×16`. Magic `46 50 00 00` en 0x00 correcto.
- **CD-R5-02 Major — mismo error alfa 200:** 0×3, 255×20; `(200,200,200,255)` opaco, 200 RGB.
- **CD-R5-03 Nit — estado árbol:** nota de limitaciones omitía `goldfish_review_report.md` modificado, `docs/RSX_SHADER_TEXTURE_REPORT.md` y `docs/reviews/` sin trackear; hacer lista no exhaustiva o añadirlos.

### Confirmado consistente por codebase
Hashes/tamaños/flags/hashes FPO y PKG, referencias de línea shader/shim, 256 DRAW, 84/52/41/32/17/15, distribuciones b22f6b28/2e81a53d/1e53fa70, formatos T0-T3, métricas, capturas/estado I1, vault existe y enlaces.

## Resolución del Elephant tras ronda 5 (sin re-revisión)

Se aplicaron al informe las correcciones factuales M1/M2/M3/CD-R5-01/CD-R5-02 y los matices N1/N2 (G0), ZO N-01/N-02/N-03, AP10 ejemplar, variante (d), referencia 010 y nota de árbol. **No hubo ronda 6 por cap=5**; estas correcciones quedan pendientes de verificación independiente. Pregunta al usuario: aceptar y proceder con el informe tal como queda en cap, autorizar ronda 6 más allá del cap, o devolver a redacción.
