# EGM Goldfish — Doc G0, Ronda 5: hallazgos brutos (no limpia por 1 Major de puntero)

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, SHA-256 previo `6478C128…`; copia previa a fixes R5).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0r5-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-g0r5-comprehension`) | completed — **CLEAN** | 0 | 0 | 4 |
| design_critic (`egm-g0r5-critic`) | completed — **CLEAN** | 0 | 0 | 0 |
| codebase_details (`egm-g0r5-codebase`) | completed — NOT CLEAN | 0 | 1 | 1 |
| **Total** | 4/4 completed | **0** | **1** | **5** |

**Resultado R5-G0: NO CLEAN por 1 Major de puntero de glosario. Corregido; ronda 6 obligatoria para dos limpias consecutivas sobre el texto final.**

## Major (único)

- **codebase_details — L6 puntero de `FP40` incorrecto:** el suplemento agrupaba `FP40` en «§6.0–§6.2», pero el sellado lo **define** en la tabla de notación de §3.1 (`RSX_SHADER_TEXTURE_REPORT.md:92`); en §6.0–§6.2 solo se usa. Nit asociado: `ARB` igual (§3.1, no §3.2). → **Corregido:** `FP40`/`ARB` movidos al grupo §3.1 en L6.

## Nits aplicados junto con el Major

- **comprehension:** punteros de glosario (`FP40`/`ARB` → §3.1; reconciliación de la referencia 010 añadida en Procedencia); equivalencia scetool acotada a la instancia registrada con imperativo de verificar `ELF written`/existencia del fichero (nunca fiarse del exit code); ✓ de fuente calificado «para el standalone byte-idéntico»; encabezado con hash completo del sellado y remisión a `goldfish_review_report.md` + artefacto R9.
- **Resultado:** texto corregido SHA-256 `34DE4D96AD50269AA0809BDE884741037BE2E7D4BDC689920059A7D9BE7A783C`, sin enlaces rotos.

## Confirmado en R5 (sin otros hallazgos)

Igualdad byte a byte y aritmética 021/010; alcance 022 pendiente; independencia de 010 por trío preexistente + igualdad; contrato de parseo y guarda de tipo como paso 0b; clave/modo/IV y caja negra acotada; scetool cwd/`data`/`PS3` con fallo no aislado declarado; staging como solo-método; estado D-A por componente; baseline 010 hecha / pareada 021 pendiente; hashes de paquetes/FPO/EBOOT/ELF recomputados en disco.

**Siguiente paso:** R6-G0 sobre este texto (`34DE4D96…`) sin tocarlo entre medias salvo nits; si R6 y R7 salen limpias, convergencia pura del suplemento.
