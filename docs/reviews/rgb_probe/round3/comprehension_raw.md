# EGM Goldfish — RGB-PROBE — Ronda 3 — comprehension

**Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md`, 135 líneas. **SHA-256 verificado:** `92A42E9399868B0883F74716244FB492346FE5B19C06503A021B8D9512C78FC6`; coincide con el pin de esta ronda. **Timeline:** tree=`tree-2a7fb9219982abe7`; task=`egm-review`.

## Paráfrasis

**Qué reporta.** El informe da los resultados en PS3 real de tres sondas construidas sobre el FP40 histórico `full_current`: P1 devuelve el RGB crudo de la textura 0 y muestra superficies claras y coloreadas, pero con anomalías graves (Venom magenta por G ausente/bajo, planos lavados posiblemente debidos al fallback blanco 1×1, fondos negros y artefactos blancos); por tanto, el muestreo de T0 no es uniformemente negro, aunque no se acredita salud de las texturas. P2 devuelve `cur.rgb` antes del ROP y se ve mayormente oscuro con algunas zonas claras, pero las fotos de cámara no pareadas y sin calibrar solo permiten afirmar que eso es compatible con un RGB calculado bajo, no medirlo ni demostrar una anomalía o exención del ROP. P3 codifica los tres alfas en R, G y B con A=1 y produce una pantalla blanca/lavanda en menú y gameplay; como la foto es de cámara con exposición y balance de blancos automáticos, no cuantifica los alfas y H2 y H3 quedan sin resolver. Además, G0 confirma que `USM000014.pkg` embebe el mismo FPO que P2 standalone; la divergencia con el antiguo reporte verbal de que 014 se veía visible/sobreexpuesto no se resuelve, y no se atribuye oscuridad intrínseca al FP40 ni se propone todavía una nueva sonda ejecutable.

**Cómo se obtuvo, según el documento.** Las tres sondas ya construidas se instalaron como PKG completos propios en la PS3 real, con autorización del usuario para cada una; se verificaron los SHA-256 del PKG local, de la copia remota y del EBOOT instalado, y los G0 de las sondas constan PASS. Los logs se descargaron por FTP en caliente y acreditan `FP=`, gameplay poblado, estado RUNNING y ausencia de overrides del shim; el `telemetry.cfg` residual de E4-C se archivó y retiró antes de P1. Las fotos son imágenes de cámara sobre el televisor, no framebuffer, y los reportes verbales se transcriben literalmente y se mantienen separados de lo verificado en artefactos. La reconciliación con `USM000014.pkg` se hizo mediante descifrado y extracción del EBOOT/ELF y comparación del FPO embebido con el standalone de P2.

**Veredicto:** CLEAN — sin Blocker ni Major; quedan tres Nits editoriales no bloqueantes.

**Recuento:** Blocker 0 / Major 0 / Nit 3.

## Hallazgos

1. **Severidad:** Nit
   - **Affected Scope:** «Antecedentes y nomenclatura», línea 16 («paleta PC»).
   - **Discrepancy & Rationale:** «paleta PC» es uno de los tres defaults con los que se afirma que el composite Mode 3 es neutro para los canales visibles, pero el informe no lo define ni enlaza su definición. Un lector nuevo no puede saber si designa un espacio de color, una curva de tono, un modo de gradación o un ajuste propio del shim; la conclusión se entiende, pero la premisa que la sustenta no queda autocontenida.
   - **Arreglo sugerido:** añadir una glosa breve —por ejemplo, que es la gradación original de PC, sin el boost de consola— o enlazar la definición del default.

2. **Severidad:** Nit
   - **Affected Scope:** §2.1, línea 38 («las cuatro entradas esperadas»).
   - **Discrepancy & Rationale:** se afirma haber comprobado que el PKG contiene cuatro entradas esperadas sin enumerarlas. El lector nuevo no sabe a qué cuatro entradas se refiere ni puede seguir esa comprobación usando solo el informe; no afecta a la conclusión de identidad, que se apoya en los hashes.
   - **Arreglo sugerido:** enumerarlas (por ejemplo, `ICON0.PNG`, `PARAM.SFO`, `USRDIR` y `USRDIR/EBOOT.BIN`) o remitir al `g0.json` correspondiente.

3. **Severidad:** Nit
   - **Affected Scope:** §4.3, línea 98 («P3 entrega al framebuffer R=t0.a…»).
   - **Discrepancy & Rationale:** la expresión puede leerse como escritura final en el framebuffer, cuando el resto del informe establece que la salida del shader aún atraviesa el ROP y el composite Mode 3, que no fueron neutralizados. Un lector nuevo podría sobreestimar lo que P3 demuestra; más adelante el propio informe aclara que no hubo readback ni medición del framebuffer.
   - **Arreglo sugerido:** sustituir por «P3 escribe como salida del fragment shader, antes del ROP, R=…, G=…, B=…, con A=1».
