# EGM Goldfish — RGB-PROBE — Ronda 2 — zoom_out

- **Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 31 677 B.
- **SHA-256 verificado:** `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFFEC196B9977E4F376DBCF412` (coincide con el hash de la ronda).
- **Veredicto:** CLEAN
- **Recuento:** Blocker 0 / Major 0 / Nit 0
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review

## Hallazgos

0/0/0 — sin hallazgos en la lente zoom_out.

## Comprobaciones que sostienen el veredicto

- **Reconciliación con `USM000014`:** suficientes y honesta para el alcance declarado. Verifiqué la igualdad byte a byte entre `build/diag/probe014.fpo` y el FPO standalone de P2 (`C7F34124025AA88069C922CCE4E068ACA83BA732E14A8F3EFE764736DAE6CB73`, 4128 B), entre `build/diag/probe014.asm` y el `.asm` de P2 (`E5888591A4EC82786BBF41417D6B0C52B8ED052090F9BAA3E839F70B72536016`) y la existencia de `USM000014.pkg` (`92DC52B67F0F1F65D97A006DD0B78AE7C4B947A72C60BEBBADD9E3ED86AA2DAA`, 19 334 000 B). El informe declara que esa igualdad no prueba que el PKG 014 embebiera el FPO, que no hay log `hw_014` ni G0 de 014 archivados, que la contradicción sigue abierta y que las conclusiones se acotan al artefacto/build actuales; no atribuye oscuridad intrínseca al FP40 ni declara listo otro experimento de stages.
- **Evidencia de ejecución:** las 47 entradas de `hardware_SHA256SUMS.txt` coinciden con los archivos; los logs contienen `FP=1616/3824/2448 B` y 0 líneas `rsx_diag`/`[RSXOVR]`; los heartbeats poblados y el prefijo byte a byte del primer snapshot de P3 coinciden con lo afirmado. Las fotos respaldan las descripciones cualitativas (P1 anómala con magenta/blancos, P2 mundo mayormente oscuro con cuña clara, P3 blanca/lavanda con la telemetría indicada) y el informe no las emplea como medición numérica.
- **Alcance y sencillez:** el problema raíz (oscuridad RGB remanente dentro de Mode 0) queda acotado, las hipótesis H2/H3/R1 no se sobreinterpretan y las acciones futuras se presentan expresamente como recomendaciones no listas ni construidas. No hay propuesta de abstracción, infraestructura ni variante nueva que implementar.
