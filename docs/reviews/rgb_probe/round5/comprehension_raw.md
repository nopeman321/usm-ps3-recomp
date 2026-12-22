# EGM Goldfish — RGB-PROBE — Ronda 5 — comprehension

**Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` (135 líneas). **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`; coincide con el pin de esta ronda. **Modo:** REVIEW. **Timeline:** tree=`tree-2a7fb9219982abe7`; task=`egm-review`.

## Paráfrasis

**Qué reporta.** Informe experimental en PS3 real de tres sondas nuevas sobre el FP40 histórico recompilado: P1 devuelve el RGB crudo de T0 y muestra color y superficies claras junto con Venom magenta, planos lavados, negros localizados y artefactos blancos; el muestreo no es uniformemente negro pero no acredita texturas sanas. P2 devuelve `cur.rgb` final antes del ROP y se ve mayormente oscuro con zonas claras, sin que las fotos de cámara sin calibrar prueben su valor ni una anomalía. P3 codifica `t0.a`, `COL0.a` y `cur.a` en R/G/B con A=1 y se ve blanca/lavanda, sin lectura numérica de alfas, por lo que H2 y H3 siguen sin resolver. G0 PASS confirma que `USM000014.pkg` contiene el mismo FPO que P2, lo que deja sin explicar la divergencia con el reporte histórico de 014 visible/sobreexpuesto y no autoriza a atribuir oscuridad intrínseca al FP40; no hay sonda nueva lista.

**Cómo se obtuvo, según el documento.** Se instalaron secuencialmente en la PS3 real tres PKG completos nuevos con confirmación expresa del usuario y banco limpio verificado (sin `telemetry.cfg` residual de E4-C), y se verificó la identidad por SHA-256 del PKG/EBOOT, G0 PASS del FPO embebido y `FP=` del shader cargado. Logs en caliente descargados por FTP documentan heartbeats, estado RUNNING, gameplay poblado y ausencia de overrides del shim; las fotos son de cámara sobre el televisor y los reportes verbales se conservan aparte, sin usarse como medición numérica. La G0 de 014 se hizo descifrando el PKG, extrayendo EBOOT/ELF y comparando el FPO embebido con el standalone de P2.

**Veredicto:** CLEAN.

**Recuento:** Blocker 0 / Major 0 / Nit 0.

**Hallazgos:** ninguno. Los términos que sostienen el argumento —FP40, FPO, standalone, G0, `FP=`, `ucode_off`, shim, ROP, Mode 0, P1–P3, H1/H2/H3 y R1— están definidos o acotados en el documento. La regla de evidencia y las secciones 3–6 distinguen con claridad artefacto/log, foto de cámara, reporte verbal e interpretación, incluidos sus límites; la autosuficiencia es adecuada para un lector nuevo.
