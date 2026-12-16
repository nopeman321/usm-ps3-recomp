# EGM Goldfish — Ronda 2: hallazgos brutos

- Target: docs/D_E4_RESULTADO.md corregido tras R1 (139 líneas).
- zoom_out: NO CLEAN solo Nits (0 Blocker, 0 Major, 5 Nit) — limpio en criterios Blocker/Major.
- comprehension: NO CLEAN (0 Blocker, 2 Major, 4 Nit).
- design_critic: NO CLEAN (0 Blocker, 2 Major, 2 Nit).
- codebase_details: NO CLEAN (0 Blocker, 1 Major, 3 Nit).

## zoom_out (5 Nit)
1. Errata «logitud»→«longitud» (línea 13).
2. Línea 6: hashes completos también en manifiestos de runs de control (§8), no solo DB/DA.
3. Fila A «sin telemetry.cfg»: calificar «ausente (banco limpio)»; cfg inicial flags0 retirada.
4. §6 H8/H9: separar — H9 mitigado por G0/hashes; H8 sigue abierto sin captura pareada.
5. C-06/C-07: añadir «frames no sincronizados; corroboración cualitativa».

## comprehension (2 Major, 4 Nit)
- Major F1: definir métricas RPCS3: oscuro=mean(max(R,G,B)<8) (compare.py), media máx. de canal por píxel en ROI, bandas ROI con comparadores exactos, origen ROI y=175..420,x=64..1216 sobre 1280x720, escala /255.
- Major F2: glosar staging (build/pkg pre-pack) vs extraído/instalado (con padding pack()), invariante G0 = ELF descifrado+FPO no contenedor; listar tamaños staging B/C.
- Nit: Mode 0 = pass de escena/mundo en primera mención; anclar PS# al sellado; definir control puente en nomenclatura.
- Nit: §8 advertir manifiestos append-only con campos intermedios superados.
- Nit: erratas logitud/Rgb/concordancia/media máx.

## design_critic (2 Major, 2 Nit)
- Major: §4.1 retry mezcla corridas (prefijo 197 atribuido en PHASE1 a corrida original) — resolver citando bridge_state_log_vs_A_clean_retry.json (prefijo 197, divergencia índice197, 206 cuerpos) y separando por corrida.
- Major: control USM000025 — manifiesto DA control_offline.status dice «no instalado» y falta hash AD37… en ese manifiesto; actualizar manifiesto y citar manifiesto de su run o degradar línea 6.
- Nit: baseline 010 README resume drw485-532 fps4.0-4.4 vs log hb22-32 drw485-613 fps4.0-6.8; alinear a log.
- Nit: logitud→longitud.

## codebase_details (1 Major, 3 Nit)
- Major: §3 límite parser incompleto: además de 1023 B, load_cfg_file rechaza >8192 B entero y precedencia USRDIR→tmp (tmp gana en claves presentes).
- Nit: logitud→longitud.
- Nit: §6 H2 «G0 estableció» confunde identidad/semántica: G0 prueba FPO; «alfa solo T0.a» es análisis del sellado.
- Nit: §5.3 «sin recompilar» impreciso: PKGs reempaquetados, mismo ELF; decir sin cambios código/shader, PKG propio por variante.
- Verificado conforme: shim defaults/alcance/tope24, G0/artefactos, puente RPCS3 (JSON retry confirma 206, prefijo197, divergencia197), logs HW A/B/C, hashes conformes.
