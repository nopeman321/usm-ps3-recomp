# EGM Goldfish — RGB-PROBE — Ronda 4 — comprehension

**Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas. **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`; coincide con el pin de esta ronda. **Timeline:** tree=`tree-2a7fb9219982abe7`; task=`egm-review`. **Modo:** REVIEW.

## Paráfrasis

**Qué reporta.** El informe expone resultados en PS3 real de tres sondas ya construidas sobre el FP40 histórico `full_current`: P1 devuelve el RGB crudo de la textura 0 y muestra superficies claras y coloreadas junto con anomalías serias —Venom magenta, planos lavados, negros localizados y artefactos blancos—, por lo que el muestreo no es uniformemente negro pero no acredita texturas sanas. P2 devuelve `cur.rgb` antes del ROP y se ve mayormente oscuro con algunas zonas claras; las fotos de cámara sin calibrar no prueban el valor del RGB calculado ni una anomalía. P3 codifica `t0.a`, `COL0.a` y `cur.a` en R/G/B con A=1 y se ve blanco/lavanda, pero la cámara no permite leer los alfas: H2 y H3 siguen sin resolver. Además, G0 confirma que `USM000014.pkg` contiene el mismo FPO que P2, sin resolver la divergencia con el reporte histórico de 014 visible/sobreexpuesto; no hay una sonda nueva lista ni se atribuye oscuridad intrínseca al FP40.

**Cómo se obtuvo, según el documento.** Las tres sondas, PKG completos nuevos con confirmación previa del usuario, se instalaron en la PS3 real y se verificaron mediante SHA-256 del PKG y del EBOOT instalado, G0 PASS y el `FP=` cargado; los logs en caliente, descargados por FTP, documentan gameplay poblado, estado `RUNNING`, heartbeats y ausencia de overrides del shim. El banco se limpió de una `telemetry.cfg` residual de E4-C antes de P1 y no se reutilizaron configuraciones. Las fotos son de cámara sobre el televisor y los reportes verbales se transcriben aparte: ninguno se usa como medición numérica. La reconciliación con `USM000014.pkg` se realizó descifrando el PKG, extrayendo EBOOT/ELF y comparando el FPO embebido con el standalone de P2.

**Veredicto:** **CLEAN**.

**Recuento:** Blocker 0 / Major 0 / Nit 0.

**Hallazgos:** ninguno. Los términos que sostienen el argumento —FP40, FPO, standalone, G0, `FP=`, `ucode_off`, shim, ROP, P1–P3, H2/H3/H1/R1— están definidos o suficientemente acotados en el documento. La regla de evidencia y las secciones 3–6 distinguen con claridad artefacto/log, foto de cámara, reporte verbal e interpretación, incluidos sus límites; la autosuficiencia es adecuada para un lector nuevo.
