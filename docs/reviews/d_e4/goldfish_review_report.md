# Goldfish Annotated Review Report — D-E4 Resultado

**Target:** `docs/D_E4_RESULTADO.md` (full file, 140 líneas, SHA-256 `200632C6BB7D5F16518B9E70C2F471EF8CDD21E40ECAED0D4A11FA8C64337BA2`)
**Protocol:** EGM `egm-review-loop`, Goldfish adversariales en contexto fresco, 4 lentes por ronda: `zoom_out`, `comprehension`, `design_critic`, `codebase_details`.
**Estado:** **CONVERGIDO.** Rondas 4 y 5 limpias consecutivas sobre el texto final (0 Blocker, 0 Major en ambas rondas). Los brutos están en `docs/reviews/d_e4/round{1..5}/`.

## Resumen de rondas

| Ronda | Revisores completed | Blocker | Major | Nit | Veredicto | Artefactos |
|---|---|---:|---:|---:|---|---|
| 1 | 4/4 | 1 | 13* | 11 | No clean → corregido | `docs/reviews/d_e4/round1/` |
| 2 | 4/4 | 0 | 5* | 9 | No clean → corregido | `docs/reviews/d_e4/round2/` |
| 3 | 4/4 | 0 | 0 | 4 | **CLEAN** — primera limpia; 3 nits menores aplicados, pendiente confirmación | `docs/reviews/d_e4/round3/` |
| 4 | 4/4 | 0 | 0 | 2 | **CLEAN** — primera limpia sobre texto final; 2 nits de codebase aceptados sin aplicar | `docs/reviews/d_e4/round4/` |
| 5 | 4/4 | 0 | 0 | 0 | **CLEAN** — segunda limpia consecutiva sobre el mismo texto final → **convergido** | `docs/reviews/d_e4/round5/` |

\* Los Major de R1/R2 están conteudados por lente y se solapan entre sí (causalidad verbal B/C, identidad D-A, alcance RSXOVR/R1, definiciones).

## Ronda 1 — resolución

- **Blocker (codebase_details):** `foto_A1_pausa_menu.png` era byte a byte la foto histórica de pausa de la baseline 010, no evidencia nueva de D-A. Corregido: solo A2/A3 son fotos nuevas; A1 reclasificada como referencia histórica en informe y manifiesto DA.
- **Majors recurrentes:** reporte verbal B/C presentado como causalidad → rebajado a «positivo/negativo reportado» y «compatible/sugiere»; D-A mal llamado «binario histórico 010» → «artefacto nuevo con FP40 histórico verificado»; R1 sobreafirmada → «coherente, sin verificación por draw»; «24/24 RSXOVR» → muestra de las primeras 24 llamadas; nomenclatura E4/D-A/D-B/R1/G0 sin definir → bloque *Antecedentes y nomenclatura*; H5/H7/H8/H9 opacos → leyenda §6.
- **Nits:** sufijos SHA-256 `…C57F58`→`…DC5758` y `…FE62`→`…DFEE62`, off-by-one del prefijo (197 bloques índices 0–196), «demostraron»→riesgo visible, exceso de detalle en resumen.

## Ronda 2 — resolución

- **comprehension:** definir métricas (`oscuro`, `media máx.`, bandas ROI, origen); glosar staging vs extraído/instalado y G0=ELF/FPO; definir control puente y Mode 0.
- **design_critic:** prefijo 197 del retry citado explícitamente desde `bridge_state_log_vs_A_clean_retry.json`; manifiesto DA `control_offline` actualizado (025 instalado/verificado) y línea 6 acotada a manifiestos de runs de control.
- **codebase_details:** límite del parser completado (rechazo >8192 B y precedencia USRDIR→tmp); erratas y atribución G0/semántica en H2.
- **zoom_out (solo nits):** «logitud»→«longitud», H8/H9 separados, C-06/C-07 no sincronizados, fila A «ausente (banco limpio)».

## Ronda 3 — limpia

Las 4 lentes CLEAN. Nits menores compartidos aplicados tras la ronda: rango baseline `hb[23..32]`, desambiguación «búfer de subida» en H3 y ruta explícita de la baseline C0 en §8. Por alterar el texto, se exigió confirmación sobre el texto final.

## Rondas 4 y 5 — limpias consecutivas sobre el texto final

- **R4:** las 4 lentes CLEAN sobre SHA-256 `200632C6…`. Codebase dejó 2 nits editoriales (nota «primera mención» en métricas y frase G0/H8 en leyenda §6), aceptados **sin aplicar** para no modificar el texto ya limpio.
- **R5:** las 4 lentes CLEAN con **0 hallazgos** sobre el mismo SHA-256. Convergencia: dos rondas limpias consecutivas sobre el texto final.

## Confirmaciones de convergencia

- Identidades G0/PKG/EBOOT/cfg, métricas RPCS3, logs hardware A/B/C, alcance RSXOVR (muestra 24), límites del parser y trazabilidad fotográfica (A2/A3 nuevas; A1 histórica) verificados por las cuatro lentes en R4–R5.
- Reportes verbales del usuario (B/C hardware, residuales, aceptación del puente) correctamente etiquetados como tales en todo momento; ninguna conclusión los presenta como medición de píxeles.
- Informe sellado y suplemento G0 no modificados; sus hashes conservan los declarados.
