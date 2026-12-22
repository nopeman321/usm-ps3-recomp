# Goldfish Annotated Review Report — RGB-PROBE Resultado

**Target:** [docs/RGB_PROBE_RESULTADO.md](../../RGB_PROBE_RESULTADO.md) (135 líneas, 34 460 B, SHA-256 `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`).
**Protocol:** EGM `egm-review-loop`, Goldfish adversariales en contexto fresco, 4 lentes por ronda: `zoom_out`, `comprehension`, `design_critic`, `codebase_details`.
**Estado:** **CONVERGIDO.** Rondas 4 y 5 limpias consecutivas sobre el mismo texto final (0 Blocker / 0 Major en las cuatro lentes de ambas rondas). Brutos por ronda en `docs/reviews/rgb_probe/round{1..5}/`.

## Resumen de rondas

| Ronda | Revisores completados | Blocker | Major | Nit | Veredicto | Artefactos |
|---|---:|---:|---:|---:|---|---|
| 1 | 4/4 | 0 | 8 (solapados) | 12 | NO CLEAN → correcciones mayores | `round1/` |
| 2 | 4/4 | 1* | 4* | 4 | NO CLEAN → G0 014 + correcciones | `round2/` |
| 3 | 4/4** | 0 | 2 | 6 | NO CLEAN → alinear manifiestos/README | `round3/` |
| 4 | 4/4 | 0 | 0 | 3 | **CLEAN** — primera limpia sobre texto final | `round4/` |
| 5 | 4/4 | 0 | 0 | 2 | **CLEAN** — segunda limpia consecutiva sobre el mismo SHA → **convergido** | `round5/` |

\* R2: el Blocker fue de **pin de ronda**, no de contenido: el prompt del orquestador transcribió erróneamente un carácter del SHA-256 pin; el archivo real no cambió (mtime 17:03:11Z anterior a la ronda). design_critic lo detectó correctamente; la ronda no se contó como limpia y el pin se corrigió en R3.  
\** R3: el primer lanzamiento de las 4 lentes falló con `AMBIGUOUS_DELIVERY` sin dejar informe; se reintentó una vez y los cuatro informes válidos son los del reintento.

## Ronda 1 — hallazgos y resolución

Brutos: [consolidado](round1/goldfish_r1_raw_findings.md) y archivos por lente. Recuento bruto 0B/8M/12N (con solapamientos).

- **ROP no era «defaults»:** el shim conserva el estado D3D original de cada draw; `A=1` no neutraliza depth/stencil/color-mask/factores no usuales. Se eliminó «ROP en defaults», se explicó el mecanismo de overrides y se acotó P2 a observación cualitativa compatible con `cur.rgb` bajo, no medición ni prueba de anomalía/exención del ROP.
- **P3 no se podía leer como medición cromática:** foto de cámara con autoexposición/AWB/moiré; no cuantifica alfas. H2/H3 quedan sin resolver; se explicó que Stage 3 y posteriores solo cambian RGB y que `cur.a` es el alfa final antes del ROP. Fondo verde inicial solo verbal, sin foto ni ruta Mode 0 comprobada.
- **P1 magenta/blancos:** se reclasifican como anomalías (magenta = patrón G ausente/bajo ya advertido en el sellado; planos lavados pueden ser fallback blanco). P1 solo acredita que el muestreo crudo de T0 no es negro uniforme, no salud de texturas.
- **Siguiente prueba no está lista:** se retiró la propuesta como experimento discriminante; se pide readback numérico o umbral/referencia, ROP controlado/registrado con cobertura y variantes separadas con predicciones previas.
- **USM000014:** se descubrió que `probe014.fpo`/`.asm` son byte a byte iguales a P2 standalone. En R1 se dejó condicionado; en R2 se ejecutó G0 directo: **PASS**, el PKG histórico 014 embebe el mismo FPO `C7F34124…CB73`. Si se acepta el reporte histórico de 014 visible/sobreexpuesto, un mismo FP40 se comportó distinto entre builds; la divergencia se atribuye al resto de ejecutable/estado/entradas/escena o a la validez del reporte, no a una oscuridad intrínseca del FP40. Resultado en `reconciliation/g0_USM000014.json`.
- **Autosuficiencia:** glosario FP40/FPO/standalone/G0/FP/`ucode_off`/shim/ROP/H1/H2/H3/R1; explicación de claves de override y marcas `rsx_diag`/`RSXOVR`; rama «P2 oscuro + P1 normal» atribuida al README/manifiesto del run; hashes ELF etiquetados; composite Mode 3 neutro por defecto declarado.

## Ronda 2 — hallazgos y resolución

Brutos: [consolidado](round2/goldfish_r2_raw_findings.md). zoom_out y comprehension CLEAN; design_critic 1B/2M/2N; codebase_details 0B/2M/2N.

- **B-01 pin:** errata de transcripción del orquestador; archivo real estable en `9BA2C491…FDFEEC…DBCF412`; se corrigió el pin en R3 y no se cuenta R2 como clean.
- **P2 como medición:** aun aceptando la cámara sin calibrar, varias frases decían «P2 mide RGB» / «la oscuridad está en cur.rgb». Reformulado como observación cualitativa de pantalla al escribir `saturate(cur.rgb)` antes del ROP, compatible con RGB calculado bajo sin acreditarlo numéricamente; H2/R1 no fingen medición.
- **Identidad de 014:** se ejecutó G0 directo sobre `USM000014.pkg` (script `tools/rsx_loop/g0_verify.py`, scetool 0.3.1, ELF temporal verificado): **PASS**, FPO embebido `@0x3e18200`, 239 palabras, 4128 B, SHA-256 `C7F34124…CB73`, igual a P2 standalone. EBOOT de 014 19318384 B y ELF 65566112 B (distintos de P2) → el FPO coincide, el resto del ejecutable no.
- **ROP sí tiene muestras:** los logs traen `[SHDBG] DRAW#` con `ALPHA:`/blend/z/atest/cmask (256/247/232 bloques en P1/P2/P3) limitados a primeras claves; se corrigió «no se registró» por muestras sin cobertura exhaustiva ni correlación draw-píxel.
- **`COL0.a` no afecta al RGB de Stage 0:** eliminada la cláusula; `i.col0.a` solo alimenta `cur.a`/etapas de alfa; el RGB de Stage 0 usa `i.col0.rgb`, `t0.rgb` y uniforms. H2 vía blend/test queda fuera de la salida RGB de P2 y sin medición de alfas.
- **Telemetría en fotos:** P1 y P2_01/P2_04 sí muestran barra; solo P2_02 está recortada. El cruce con heartbeats solo acredita actividad, no canales.

## Ronda 3 — hallazgos y resolución

Brutos: [consolidado](round3/goldfish_r3_raw_findings.md). zoom_out, comprehension y design_critic CLEAN (comprehension 3 Nits); codebase_details NO CLEAN 0B/2M/3N por contradicciones en documentos de evidencia enlazados.

- **Manifiesto de hardware:** se actualizó la limitación ROP para reconocer las muestras `[SHDBG]` limitadas sin cobertura/correlación draw-píxel, y `summary.P2` pasó a observación cualitativa compatible con RGB bajo, sin afirmar anomalía/exención del ROP.
- **README/manifiesto de construcción:** corregidos «ROP en defaults» y «A=1 independientemente del alpha test/blend»; los textos originales se conservan en campos `*_build_snapshot` (`status`, `not_done`, `telemetry_cfg`). El README marca sus hipótesis de diseño como previas, no resultados.
- **Encabezado del informe:** aclara que shader/shim no se tocaron durante las pruebas y que el manifiesto de construcción se actualizó después con snapshots preservados.
- **Nits de comprensión:** glosada «paleta PC»; enumeradas las cuatro entradas del PKG; P3 descrito como salida del fragment shader antes del ROP/composite, no escritura final de framebuffer.
- Se recalcularon hashes del objetivo, `hardware_manifest.json` y `hardware_SHA256SUMS.txt` (48 entradas).

## Rondas 4 y 5 — limpias consecutivas sobre el texto final

- **R4:** pin `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31` verificado por los cuatro revisores. zoom_out CLEAN 0/0/0; comprehension CLEAN 0/0/0; design_critic CLEAN 0/0/1; codebase_details CLEAN 0/0/2. Brutos en `round4/`.
- **R5:** pin idéntico `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31` verificado; zoom_out CLEAN 0/0/0; comprehension CLEAN 0/0/0; design_critic CLEAN 0/0/1; codebase_details CLEAN 0/0/1. Brutos en `round5/`.
- **Sin cambios en el target entre R4 y R5.** Los nits de R4/R5 son editoriales y se **aceptan sin aplicar** para preservar el texto final revisado: `manifest.json` conserva `next_step` con el plan pre-ejecución sin renombrar a snapshot (el estado activo `status`/`not_done`/`telemetry_cfg` y el addendum sí están actualizados); README dice «manifiesto de construcción y de hardware» al mencionar campos `*_build_snapshot` (solo el de construcción los tiene); el consolidado EGM no existía hasta cerrar la ronda 5 y se crea con este informe.
- **Convergencia:** dos rondas limpias consecutivas (R4, R5) sobre el mismo SHA-256 final. No se editó el objetivo después de R4. Se alcanza la convergencia en la ronda 5 del tope del protocolo.

## Evidencia primaria de la revisión

- Informe final: [docs/RGB_PROBE_RESULTADO.md](../../RGB_PROBE_RESULTADO.md) — SHA-256 `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`.
- Evidencia hardware: `build/rsx_loop/runs/RGB-probe-20261216-124638/` — [hardware_manifest.json](../../../build/rsx_loop/runs/RGB-probe-20261216-124638/hardware_manifest.json) (`8B1FDFB5…1082F`), [manifest.json](../../../build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json) (`951453AB…C64460`), `hardware_SHA256SUMS.txt` (48 entradas) y `reconciliation/g0_USM000014.json` (`E48F71D4…BF7`).
- Brutos por ronda: `round1/…round5/` con hallazgos individuales y consolidado por ronda.
