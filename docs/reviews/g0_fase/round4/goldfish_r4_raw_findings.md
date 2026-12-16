# EGM Goldfish — Doc G0, Ronda 4: hallazgos brutos (primera limpia sobre texto corregido)

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, SHA-256 `6478C12865D433F9BE9DAA3F291D704BCF72337C9B724C0F8A082D3AB236BA45`, 12 856 B+; texto con nits de R2 aplicados).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0r4-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-g0r4-comprehension`) | completed — **CLEAN** | 0 | 0 | 3 |
| design_critic (`egm-g0r4-critic`) | completed — **CLEAN** | 0 | 0 | 0 |
| codebase_details (`egm-g0r4-codebase`) | completed — **CLEAN** | 0 | 0 | 1 |
| **Total** | 4/4 completed | **0** | **0** | **4** |

**Resultado R4-G0: LIMPIA. Primera limpia sobre el texto corregido tras R2; falta R5 limpia sin tocar el texto para la segunda consecutiva pura.**

## Nits (aceptados SIN aplicar antes de R5, para preservar el texto revisado)

- **comprehension Nit1:** equivalencia scetool "suficiente" más fuerte que la evidencia (fallo de escritura no aislado); describirla como configuración registrada exitosa o documentar rutas de fallo. Mitigado por la instancia exacta prescrita.
- **comprehension Nit2:** contrato de parseo no dice explícitamente `plaintext[nameOff:nameOff+nameLen]` ni el match ASCII exacto de la entrada.
- **comprehension Nit3:** ✓ «estado de fuente preservado» comprime el caveat de procedencia (enlace a 010 por cronología + igualdad, no por `make_010.log`); etiquetar «preserved for the byte-identical standalone».
- **codebase_details Nit1:** L6 agrupa `FP40` en §6.0–§6.2 pero se **define** en §3.1 del sellado (tabla de notación :92); mover `FP40` al grupo §3.1 o anotar definición allí y uso en §6.0–§6.2.

## Confirmado en R4 (sin Blockers/Majors)

Hashes/tamaños/offsets de PKG/EBOOT/ELF/FPO recomputados; clave retail y modo CTR verificados en contenedor; re-descifrado independiente reproduce EBOOTs y caja negra; contrato FileHeader campo a campo; scetool cwd/`data`/`PS3` (apunta a `data/` misma), exe duplicados byte-idénticos, ref_webman Cygwin sin DLLs; procedencia `full_current` (timestamps, header asm, make_010 con salida distinta); alcance 022 honesto (EBOOT de 022 `EBBCA309…` 19 318 640 B ≠ staging `D861CB78…`, sin confusión); estado baseline 010 hecha / pareada 021 pendiente / D-A no construido.

**Siguiente paso:** R5-G0 sobre este mismo texto (sin cambios); si limpia, convergencia pura por dos limpias consecutivas sobre el mismo byte.
