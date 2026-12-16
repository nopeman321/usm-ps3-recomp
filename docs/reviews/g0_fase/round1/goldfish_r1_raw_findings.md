# EGM Goldfish — Doc G0, Ronda 1: hallazgos brutos

- **Target:** `docs/G0_FASE_RESULTADO.md` (full file, 53 líneas al revisar; copia previa a correcciones).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-g0-zoomout`) | completed — **CLEAN** | 0 | 0 | 4 |
| comprehension (`egm-g0-comprehension`) | completed — NOT CLEAN | 0 | 3 | 3 |
| design_critic (`egm-g0-critic`) | completed — NOT CLEAN | 0 | 2 | 2 |
| codebase_details (`egm-g0-codebase`) | completed — NOT CLEAN | 1 | 2 | 2 |
| **Total** | 4/4 completed | **1** | **7** | **11** |

**Resultado R1-G0: NO CLEAN. Corregido; ronda 2 obligatoria.**

## Blocker

- **codebase_details — hash 021 inválido (63 hex):** la tabla imprimía `…962EEF5B93D…26556C` (63 caracteres); el correcto es `…962EEEF5B93D…26556C` (64). Sin la E, la re-derivación parece FAIL. → **Corregido** (insertada la E; verificado len=64).

## Majors

- **L52 obsoleta (zoom Nit, comprehension M1, critic Major2, codebase Major):** decía que la baseline poblada de 010 sigue pendiente, pero `build/diag/hw_010_baseline/` (2026-12-15 ~21:47, PKG `7F9C2806…` idéntico, `FP=4112 B`, gameplay poblado, fotos) ya la documenta y la usa como referencia puente D-A. → **Corregido:** L52 escindida (010 hecha + enlazada; pareada 021 y construcción/puente D-A/D-B/D-CLEAN pendientes) y nota en Implicación 2.
- **§2 scetool no reproducible / dicotomía falsa (codebase Major; zoom Nit; comprehension N3):** el mecanismo real es `./data` relativo al cwd (`config.h:53,55`, salvo env `PS3`); los exe de Monochrome y "Proyecto predeterminado" son byte-idénticos (259 584 B) — la variable discriminante es cwd/invocación, no la ruta. → **Corregido:** §2 reescrita con precondición cwd+`data/`, sin dicotomía por ruta; Limitaciones con precondición general.
- **Contrato de parseo incompleto (comprehension M2; critic Nit1):** FileHeaders sin anchos/offsets/base, sin `itemCount`/terminación, sin guarda de tipo (`0x80000001` vs libre), rutas del contenedor no citadas. → **Corregido:** párrafo de contrato completo (offsets BE, base absoluta `[plaintext]`, extracción `fileSize` con padding, guarda de tipo, rutas `/usr/local/ps3dev/bin/pkg.py` y `package_finalize`).
- **Alcance 022 ausente (comprehension M3; zoom Nit):** §6.0 pedía registrar también 022; el doc no lo marcaba pendiente y la validación de staging podía leerse como su G0. → **Corregido:** línea de alcance explícita (022 no cubierto, validación de staging = solo método).
- **Independencia/procedencia de 010 y condición de fuente D-A (critic Major1; comprehension N2/N3; zoom Nit):** no se citaba de dónde viene `full_current.*` ni la condición "se preserva su estado de fuente" de §6.2. → **Corregido:** párrafo de procedencia (artefacto preexistente 2026-12-14 14:39 documentado en el sellado §3.2, ruta `make_010.log`, no derivado del PKG en esta fase) e Implicación 2 con "estado de fuente preservado" + "D-A sigue no construido ni puenteado".

## Nits aplicados

- Vista previa de validación acotada a validación por etapas (critic Nit2): caja negra valida clave/modo/IV en juguete; build actual valida scetool+escaneo; end-to-end en históricos = la tabla.
- Nota `unpack` calificada: sobre copia parcheada del finalizado falla por stream incorrecto sobre datos AES; sobre `free.pkg` genuino vuelca bien (codebase Nit).
- Inventario de artefactos de validación: `%TEMP%\g0_b.elf` + EBOOT vigente con SHA completos; caja negra `g0out/free.pkg`+`fin.pkg` con hashes (codebase Nit).
- Glosario mínimo del suplemento (PKG free/finalizado, KLicensee=IV almacenado, SELF/NPDRM vía scetool, C0/H1/FP40/E4 → sellado, "contenedor" desambiguado) (comprehension N1).
- Alineación "(VS#8/#35/#36)" ya estaba en el sellado; en este doc no aplica cambio adicional.

## Confirmado sin hallazgos (sustancia G0)

Hashes/tamaños/offsets/clave/modo/IV, blobs 021 (242/4176) y 010 (257/4416) byte-idénticos a standalones, método scetool+escaneo, no-superposición con el sellado salvo la L52 corregida.
