# EGM Goldfish — RGB-PROBE — Ronda 4 — zoom_out

- **Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 34 460 B.
- **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`; coincide con el pin de la ronda.
- **Modo:** REVIEW, solo lectura.
- **Veredicto:** CLEAN
- **Recuento:** Blocker 0 / Major 0 / Nit 0
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review

## Hallazgos

0/0/0 — sin hallazgos en la lente zoom_out.

## Evidencia de la verificación

- **Reconciliación con `USM000014`:** el PKG tiene 19 334 000 B y SHA-256 `92DC52B6…2DAA`; `build/diag/probe014.fpo` (4128 B) coincide byte a byte con el FPO standalone de P2 (`C7F34124…CB73`). `reconciliation/g0_USM000014.json` (2304 B; SHA-256 `E48F71D4…BF7`) registra G0 PASS y el FPO embebido `@0x3e18200` (239 palabras, 4128 B) con ese mismo hash. El informe precisa que no hay log `hw_014`, somete la observación histórica a «si se acepta» y deja la divergencia sin resolver. El G0 acredita igualdad del FPO embebido, no ejecución en runtime; el texto no atribuye oscuridad intrínseca al FP40 ni presenta como listas nuevas sondas de etapas.
- **Acotado de P1/P2/P3:** P1 solo acredita que el muestreo crudo de T0 no es uniformemente negro, sin avalar salud de texturas. P2 distingue la salida verificada `saturate(cur.rgb)` con `A=1` de la observación cualitativa; no afirma haber medido `cur.rgb`, anomalía ni exención del ROP. P3 queda como pantalla blanca/lavanda sin lectura numérica de alfas; H2/H3 siguen sin resolver y R1 solo figura como coherente, no verificado draw a draw. No se extrapola a RPCS3.
- **Evidencia:** las 48 entradas de `hardware_SHA256SUMS.txt` coinciden con los archivos. Los logs muestran `FP=1616/3824/2448 B`, cero líneas `rsx_diag`/`[RSXOVR]`, 182/54/73 heartbeats en `RUNNING` y 256/247/232 bloques `[SHDBG] DRAW#`; el primer snapshot de P3 es prefijo byte a byte del log live. Las fotos revisadas concuerdan con las descripciones (P1 anómala con magenta/blancos; P2 oscura con cuña de suelo clara; P3 blanca/lavanda con `DRW=615 TRI=89937`).
- **Simplicidad y rumbo:** no se propone abstracción ni infraestructura nueva. Las variantes futuras se expresan como condicionales, no ejecutadas, y supeditadas a explicar la divergencia con 014 y sustituir la foto por una medición con readback/referencia y cobertura efectiva del ROP.
