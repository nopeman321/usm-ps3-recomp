# EGM Goldfish — Doc G0, Ronda 7: hallazgos brutos (segunda limpia consecutiva pura)

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, SHA-256 `34DE4D96AD50269AA0809BDE884741037BE2E7D4BDC689920059A7D9BE7A783C`; mismo byte que la ronda 6, sin cambios entre rondas).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0r7-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-g0r7-comprehension`) | completed — **CLEAN** | 0 | 0 | 1 |
| design_critic (`egm-g0r7-critic`) | completed — **CLEAN** | 0 | 0 | 3 |
| codebase_details (`egm-g0r7-codebase`) | completed — **CLEAN** | 0 | 0 | 2 |
| **Total** | 4/4 completed | **0** | **0** | **6** |

**Resultado R7-G0: LIMPIA. R6 limpia + R7 limpia sobre el mismo byte = convergencia pura del suplemento G0.**

## Nits (aceptados SIN aplicar, para preservar byte a byte el texto revisado limpio en R6+R7)

- **comprehension (1):** L6 `SELF/NPDRM` reza «contenedor ejecutable de PS3 que descifra `scetool`» — la dirección gramatical invierte sujeto; relectura posible por §2. Fix futuro: «descifrable por `scetool`».
- **design_critic (3):** digest de imagen del contenedor no registrado (solo tag `usm-ps3dev:cg`; mitigado por relectura del símbolo + paso 0); «suficiente en esta máquina» scetool más amplio que la evidencia (mitigado por instancia exacta + imperativo de verificación); ✓ de fuente de 010 descansa en header asm←fcg + compañerismo sin log asm→fpo independiente (identidad la sostiene la igualdad SHA).
- **codebase_details (2):** cita `config.h:53,55` omite `CONFIG_VSH_CURVES_PATH` (`:57`) aunque la frase exige `vsh_curves`; nombre de fichero desnudo `goldfish_review_report.md` en L3 ambiguo entre tres artefactos (el referente correcto es la raíz del repo).

Ningún nit altera conclusiones, gates, hashes ni procedimientos; aplicarlos requeriría una nueva ronda de confirmación y queda registrado para una futura edición del suplemento.

## Confirmado en R7 (sin Blockers/Majors)

Hashes/tamaños/offsets PKG/EBOOT/ELF/FPO recomputados; clave retail y modo CTR verificados en contenedor con re-descifrado independiente de ambos PKG y de la caja negra (`free` SHA-1 == `fin` AES byte a byte); contrato FileHeader campo a campo vs `pkg.py`; scetool cwd/`data`/`PS3` (apunta a `data/` misma, `keys.cpp`), exe duplicados byte-idénticos, ref_webman Cygwin sin DLLs, imperativo de salida verificado; procedencia `full_current` (timestamps, header asm, make_010 salida distinta, hashes .fcg/.asm); glosario con punteros correctos (`FP40`/`ARB` en §3.1:92); alcance 022 pendiente honesto; baseline 010 hecha / pareada 021 pendiente / D-A no construido.

**Decisión del Elephant:** no aplicar los 6 nits. El texto entregado es byte a byte el revisado limpio en R6+R7 (`34DE4D96…`). Loop del suplemento cerrado por convergencia pura.
