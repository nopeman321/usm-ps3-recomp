# EGM Goldfish — Doc G0, Ronda 6: hallazgos brutos (primera limpia sobre texto corregido)

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, SHA-256 `34DE4D96AD50269AA0809BDE884741037BE2E7D4BDC689920059A7D9BE7A783C`; texto tras fixes de R5).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0r6-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-g0r6-comprehension`) | completed — **CLEAN** | 0 | 0 | 2 |
| design_critic (`egm-g0r6-critic`) | completed — **CLEAN** | 0 | 0 | 0 |
| codebase_details (`egm-g0r6-codebase`) | completed — **CLEAN** | 0 | 0 | 1 |
| **Total** | 4/4 completed | **0** | **0** | **3** |

**Resultado R6-G0: LIMPIA. Primera limpia sobre el texto corregido tras R5; falta R7 limpia sin tocar el texto para la segunda consecutiva pura.**

## Nits (aceptados SIN aplicar antes de R7)

- **comprehension:** equivalencia scetool «suficiente» más fuerte que la evidencia (acotar a la instancia registrada exitosa); paréntesis extra en la definición de `QADigest` en L6 (tipográfico).
- **codebase_details:** cita `config.h:53,55` incompleta para `vsh_curves` (`:57`); extender a `:53,55,57` en edición futura.

## Confirmado en R6 (sin Blockers/Majors)

Hashes/tamaños/offsets de PKG/EBOOT/ELF/FPO recomputados; clave retail y modo CTR verificados en contenedor con re-descifrado independiente y caja negra byte a byte; contrato FileHeader campo a campo vs `pkg.py`; scetool cwd/`data`/`PS3` (apunta a `data/` misma), exe duplicados byte-idénticos, ref_webman Cygwin sin DLLs; procedencia `full_current` (timestamps, header asm, make_010 salida distinta, hashes .fcg/.asm); alcance 022 honesto; glosario con `FP40`/`ARB` en §3.1 (`:92`) correctamente apuntados; estado baseline 010 hecha / pareada 021 pendiente / D-A no construido.

**Siguiente paso:** R7-G0 sobre este mismo byte sin cambios; si limpia, convergencia pura del suplemento.
