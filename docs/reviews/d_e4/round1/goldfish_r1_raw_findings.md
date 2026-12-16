# EGM Goldfish — Ronda 1: hallazgos brutos

- Target: docs/D_E4_RESULTADO.md (129 líneas, SHA-256 383591e5ec7d16142bddfa8f9873ed97991ff98663ad343e5cc70538140c4aae)
- 4 revisores frescos, solo lectura. Ronda NO CLEAN.
- Recuento consolidado: 1 Blocker, 13 Major (con solapamientos), 11 Nit.

## zoom_out — NO CLEAN (0 Blocker, 4 Major, 3 Nit)
- Major: dos SHA-256 abreviados no corresponden: variant_A/usm_boot.log…C57F58 debe ser …DC5758; A2-04-banner-start.png…FE62 debe ser …DFEE62.
- Major: atribución causal a partir de reporte verbal no cuantificado (§5.3 L100-101, §6 L114); reformular como hipótesis/impresión preliminar.
- Major: «R1 reforzada» y «H1/H2 no explican» sobreestiman E4; R1 solo coherente/no contradicha, H1/H2 no explican por sí solos.
- Major: «24/24 [RSXOVR]» omite que el log solo cubre las primeras 24 llamadas con override activo (tope del código); el resto se deduce del código/config.
- Nit: off-by-one prefijo idéntico: 197 bloques índices 0–196, primera divergencia índice 197; 206/256 cuerpos idénticos totales.
- Nit: «Los residuales demostraron H9» contradictorio; cambiar a riesgo visible/motivó reglas.
- Nit: resumen con demasiado detalle de hashes/build; añadir E4/R1(antes H6) y contexto.

## comprehension — NO CLEAN (0 Blocker, 4 Major, 4 Nit)
- Major: faltan definiciones de marco mínimo: E4, D-A/D-B, pista A/B, C0/WIP, 010/021, FP40/FPO/G0; aclarar que A/B/C sobre D-B y sobre D-A no son el mismo binario ni extrapolables.
- Major: matriz §6 opaca: H5/H7/H8/H9 sin correspondencia clara; faltan T0.a, COL0.a, PS#47/#22, A1R5G5B5, locks parciales; ambigüedad H1/H2 «válidas en WIP».
- Major: contradicción L108 «D-A es el binario histórico 010»; D-A es artefacto nuevo con FPO histórico de 010, no binario original.
- Major: síntesis causal de hardware presenta como establecido lo que solo es reporte verbal; también L79 atribuye al agente lo que reportó el usuario.
- Nit: off-by-one prefijo idéntico (197 bloques 0–196; primera divergencia índice 197).
- Nit: dos sufijos SHA-256 erróneos (EB473A15…DC5758; C9179A2E…DFEE62).
- Nit: «shots únicos» sugiere capturas que B/C no tienen; decir observaciones verbales únicas sin constancia de correspondencia de frame/cámara.
- Nit: «negro remanente» en hardware sobrepasa lo reportado («oscuro»); usar «oscuridad remanente».

## design_critic — HALLAZGOS / NO CLEAN (0 Blocker, 2 Major, 4 Nit)
- Major: el reporte verbal se endurece a causalidad establecida en §5.3 L100-101, §6 L107/109-111/114; calificar B/C como positivo/negativo reportado y mecanismos como hipótesis compatible pendiente de cuantificar.
- Major: D-A identificado erróneamente como binario histórico 010 en fila H1; es artefacto nuevo con FP40 histórico verificado (misma semántica que 010, no WIP).
- Nit: H2 no es propiedad semántica válida en diseño WIP; H1 defecto WIP, H2 semántica original no ejecutada en WIP.
- Nit: dos SHA-256 abreviados mal transcritos (DC5758; DFEE62).
- Nit: MAE20.993/SSIM0.5767 no identifica frame: es A2-04-banner-start vs fast-c0-populated-05, estados distintos.
- Nit: PASS puente A hardware debe etiquetarse observacional/cualitativo: log+reporte+ fotos no pareadas, sin MAE/SSIM hardware.

## codebase_details — NO CLEAN (1 Blocker, 3 Major, 4 Nit)
- **Blocker:** foto_A1_pausa_menu.png (SHA-256 225fcda1…35147, 828756 B, mtime 2026-12-15 22:01:27) es idéntica en hash, tamaño y mtime a build/diag/hw_010_baseline/foto_pausa_menu.png, foto histórica de baseline 010 previa a construir D-A (USM000024 2026-12-16 01:55). No es evidencia nueva de pantalla de menú de D-A. Solo A2 (42880134…037BC, mtime 2026-12-16 05:34:03) y A3 (A289EF72…9E30D, mtime 05:34:11) son fotos nuevas. Corregir informe L15/L87/L96/L119 y manifiesto; PASS A queda por A2/A3+log+reporte verbal.
- Major: sobreafirmación causal B hardware (L100/109/114) a partir de reporte verbal único sin fotos/ROI/cegado.
- Major: contradicción L108 D-A como binario histórico 010.
- Major (reproducibilidad, runs no afectados): tools/telemetry.cfg.example 1630 B supera buffer de load_cfg_file (char buf[1024], to_read<=1023); claves rsx_diag en offsets 1234/1327 no se leen. cfg_B 162 B y cfg_C 182 B sí caben y logs muestran flags activos. Documentar límite o reordenar ejemplo.
- Nit: dos abreviaturas SHA erróneas (DC5758; DFEE62).
- Nit: nota staging D-A «no reconstruible» incorrecta: staging 40256886…BBE2 es prefijo de 19319136 B del EBOOT extraído 138F8E10…DDB2; igual para B/C.
- Nit: vault ya no está sucio: reglas trackeadas en commits 0bd9e64/4ebcb5d; quitar afirmación de estado git.
- Nit: inventario §8 no cubre hw_B_installed_EBOOT.BIN / hw_C_installed_EBOOT.BIN.
- Observaciones primarias: manifiesto DA campo redundante B.eboot_staging.sha256 contiene hash de C; corregir. PHASE1_REPORT frase 16.4/17.75: B mean_max_channel=17.75, mean_rgb R=16.36; usar cifra correcta. Reportes verbales solo constan en registro del usuario.
