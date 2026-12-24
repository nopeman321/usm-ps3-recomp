# EGM Goldfish — RGB-PROBE — Ronda 3 — zoom_out

- **Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 33 827 B.
- **SHA-256 verificado:** `92A42E9399868B0883F74716244FB492346FE5B19C06503A021B8D9512C78FC6`; coincide con el pin de la ronda.
- **Modo:** REVIEW, solo lectura.
- **Veredicto:** CLEAN
- **Recuento:** Blocker 0 / Major 0 / Nit 0
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review

## Hallazgos

0/0/0 — sin hallazgos en la lente zoom_out.

## Evidencia de la verificación

- **Reconciliación con `USM000014`:** comprobé que `USM000014.pkg` mide 19 334 000 B con SHA-256 `92DC52B6…2DAA` y que `build/diag/probe014.fpo` es byte a byte igual al standalone de P2 (4128 B, SHA-256 `C7F34124…CB73`, 0 bytes distintos). `reconciliation/g0_USM000014.json` (2304 B; SHA-256 `E48F71D4…BF7`) registra `g0: PASS` y el FPO embebido en el ELF descifrado `@0x3e18200` (239 palabras, 4128 B) con el mismo SHA-256. El informe declara que no hay log `hw_014`, califica el contraste histórico como observación no resuelta y no atribuye oscuridad intrínseca al FP40. La conclusión queda acotada al artefacto/build actual.
- **P2/P3:** el texto separa la escritura verificada del shader (`saturate(cur.rgb)` con `A=1`) de la observación cualitativa de la foto; no presenta la oscuridad como medición de `cur.rgb` ni como prueba de anomalía o exención del ROP. P3 queda como pantalla blanca/lavanda cualitativa que no cuantifica `t0.a`, `COL0.a` ni `cur.a`; H2/H3 siguen sin resolver. No se sobreinterpretan las fotos ni la señal verbal del fondo verde.
- **Evidencia y alcance:** las 48 entradas de `hardware_SHA256SUMS.txt` coinciden con los archivos. Los logs guardados muestran `FP=1616/3824/2448 B`, cero líneas `rsx_diag`/`[RSXOVR]`, heartbeats siempre en `RUNNING` (182/54/73) y los recuentos de bloques `ALPHA:` citados (256/247/232); el primer snapshot de P3 es prefijo byte a byte del log de gameplay. Las fotos revisadas concuerdan con las descripciones cualitativas: P1_02/P1_06 con Venom magenta, blancos y cuadros negros; P2_02 con mundo oscuro y cuña de suelo clara; P3_02 blanca/lavanda con telemetría `DRW=615 TRI=89937`.
- **Simplicidad y rumbo:** no se propone arquitectura, abstracción ni build nuevo ejecutado. Las acciones futuras son recomendaciones expresamente no ejecutadas; posponen nuevas sondas de etapas hasta separar la divergencia con 014 y exigen una medición menos dependiente de fotos. El texto no convierte H2/H3/R1 en conclusiones no medidas.
