# EGM Goldfish — Doc G0, Ronda 2: hallazgos brutos (primera limpia)

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, texto tras correcciones R1; hash previo `85C7C96F…`).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0r2-zoomout`) | completed — **CLEAN** | 0 | 0 | 2 |
| comprehension (`egm-g0r2-comprehension`) | completed — **CLEAN** | 0 | 0 | 5 |
| design_critic (`egm-g0r2-critic`) | completed — **CLEAN** | 0 | 0 | 3 |
| codebase_details (`egm-g0r2-codebase`) | completed — **CLEAN** | 0 | 0 | 2 |
| **Total** | 4/4 completed | **0** | **0** | **12** |

**Resultado R2-G0: LIMPIA. Primera de las dos limpias consecutivas para este documento.**

## Nits aplicados tras R2 (editoriales, sin cambiar conclusiones/gates/números)

- **§2 scetool (los 4 revisores):** equivalencia definida (0.3.1 + `data/` intacta + cwd escribible; env `PS3` = carpeta con los ficheros); fallo Monochrome precisado a etapa de escritura post-descifrado con invocaciones/salidas exactas y causa no aislada; generalización "cualquier copia" acotada.
- **§3 `size`:** definida como longitud derivada (`ucode_off + count×16`), no campo de cabecera; añadido paso 0 (§1): verificar SHA-256 del `.pkg` contra la tabla antes de descifrar.
- **Procedencia 010 separada por citas (critic Nit3 + codebase Nit1):** §3.2 = preexistencia; caracterización ARB = §1/§2.2; ruta `make_010.log` documenta el pipeline de 010 con salida a `build/shaders/usm_fshader.fpo{,.asm}` (no a `full_current.*`); enlace directo fcg→asm por el header de `full_current.asm`.
- **Implicación 2 estado por componente (zoom Nit + comprehension Nit4):** FP40 verificado ✓, referencia independiente ✓, estado de fuente ✓ (evidencia citada), shim diagnóstico ✗, puente ✗; D-A sigue no construido.
- **Glosario (comprehension Nit3):** `shim` definido inline; términos delegados mapeados a su sección exacta; `aᵥ`/normalización ya presente.
- **Encabezado (comprehension Nit5):** "R7+R8+R9 limpias" precisado: R7+R8 según el anexo sellado; R9 registrada en `docs/reviews/rsx_shader_texture/round9/`.
- **Anecdota scetool recortada en lo factual:** se conservaron invocaciones/salidas exactas de los intentos registrados (Monochrome in-place con salidas `%TEMP%\g0tool2\eboot_current.elf` y `-s FALSE` `%TEMP%\g0_a.elf`; predeterminado OK con `%TEMP%\g0_b.elf`).

## Confirmado en R2 (sin Blockers/Majors)

Alcance solo 021/010 con 022 pendiente explícito; igualdad byte a byte y aritmética de tamaños; contrato de parseo y guarda de tipo; clave/modo/IV y caja negra; scetool cwd/`data` (config.h:53,55); estado 010 baseline hecha / 021 pareada pendiente; glosario Mode/Stage; hashes de paquetes/FPO/EBOOT/ELF y offsets en disco.

**Siguiente paso:** R3-G0 sobre este texto corregido; si también es limpia, convergencia del suplemento (dos limpias consecutivas). Las correcciones post-R2 son editoriales y no cambian gates, atribuciones ni números.
