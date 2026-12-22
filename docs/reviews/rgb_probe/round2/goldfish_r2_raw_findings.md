# EGM Goldfish — RGB-PROBE — Ronda 2: hallazgos brutos y resolución

- **Target:** `docs/RGB_PROBE_RESULTADO.md` (135 líneas, 31 677 B, SHA-256 real `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFEEC196B9977E4F376DBCF412`).
- 4 revisores frescos, solo lectura. Ronda **NO CLEAN** (no puede contarse como limpia).
- Recuento por lente: zoom_out CLEAN 0/0/0; comprehension CLEAN 0/0/0; design_critic NO CLEAN 1 Blocker / 2 Major / 2 Nit; codebase_details NO CLEAN 0 Blocker / 2 Major / 2 Nit.
- Brutos: [zoom_out_raw.md](zoom_out_raw.md), [comprehension_raw.md](comprehension_raw.md), [design_critic_raw.md](design_critic_raw.md), [codebase_details_raw.md](codebase_details_raw.md).

## Incidencia de pin de ronda

El prompt de la ronda 2 transcribió una errata en el SHA-256 pin (posición 41: `F` en vez de `E`). El archivo real no cambió durante la ronda: su SHA-256 siempre fue `9BA2C491…FDFEEC…DBCF412` y su mtime 2026-12-17T17:03:11Z es anterior al lanzamiento. design_critic detectó la discrepancia y la marcó Blocker B-01 correctamente (identidad del Target). La errata fue del orquestador, no de una edición concurrente. La ronda 2 no se cuenta como limpia; se corrige el pin en la ronda 3 y se resuelven además los hallazgos sustantivos.

## Hallazgos y resolución en ronda 3

- **design M-01 (P2 presentado como medición):** aunque se aceptaba que la foto no estaba calibrada, varias frases decían «la oscuridad observada está en cur.rgb», «P2 mide RGB». **Resuelto:** se reformula como observación cualitativa: P2 escribe `saturate(cur.rgb)` antes del ROP y la pantalla se ve mayormente oscura, compatible con RGB calculado bajo, sin acreditarlo numéricamente; se retiran «mide»/atribuciones causales y H2/R1 no fingen medición.
- **design M-02 (identidad de 014):** la igualdad del FPO preservado no probaba que el PKG 014 lo embebiera y se usaba condicionalmente. **Resuelto:** se ejecutó G0 directo sobre `USM000014.pkg` con `tools/rsx_loop/g0_verify.py`/scetool: **PASS**, FPO embebido `@0x3e18200` 239 palabras/4128 B/SHA-256 `C7F34124…CB73`, igual a P2 standalone; EBOOT 19318384 B, ELF 65566112 B. Resultado archivado en `reconciliation/g0_USM000014.json`. El informe ahora afirma la identidad con evidencia y acota la divergencia histórica a explicar (resto de build/estado/reporte).
- **codebase Major 1 (ROP sí tiene muestras):** los logs sí traen `[SHDBG]` con `ALPHA:`/`z/zw` etc. (P1 256, P2 247, P3 232 bloques); lo que falta es cobertura/correlación con píxeles. **Resuelto:** se corrige «no se registró» por muestras limitadas a primeras claves, con tope 256 y sin cobertura draw-píxel.
- **codebase Major 2 / design N-01 (`COL0.a` no afecta RGB de Stage0):** el mecanismo citado no existe en el shader. **Resuelto:** eliminada la cláusula; se explica que `i.col0.a` solo alimenta `cur.a` y fases de alfa, mientras el RGB de Stage0 usa `i.col0.rgb`, `t0.rgb` y uniforms; H2 vía blend/test queda fuera de la salida RGB de P2 y sin medición de alfas.
- **Nits N-02 (telemetría en fotos):** P1 y P2_01/P2_04 sí conservan barra de telemetría; solo P2_02 está recortada. **Resuelto:** limitación corregida y se aclara que el cruce con heartbeats solo acredita actividad, no canales.
- **Enlace al informe EGM:** el consolidado se genera al cerrar; los revisores lo vieron ausente, previsto como pendiente hasta cierre.
