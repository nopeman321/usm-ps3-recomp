# EGM Goldfish — RGB-PROBE — Ronda 3: hallazgos brutos y resolución

- **Target:** `docs/RGB_PROBE_RESULTADO.md` (135 líneas, 33 827 B, SHA-256 `92A42E9399868B0883F74716244FB492346FE5B19C06503A021B8D9512C78FC6`).
- **Incidencia de transporte:** el primer lanzamiento de las cuatro lentes falló con `AMBIGUOUS_DELIVERY` y no dejó informe; conforme a la regla de revisores fallidos se reintentó una vez. Los informes válidos son los del reintento.
- 4 revisores frescos, solo lectura. Ronda **NO CLEAN**: zoom_out CLEAN 0/0/0; comprehension CLEAN 0/0/3; design_critic CLEAN 0/0/0; codebase_details NO CLEAN 0B/2M/3N.
- Brutos: [zoom_out_raw.md](zoom_out_raw.md), [comprehension_raw.md](comprehension_raw.md), [design_critic_raw.md](design_critic_raw.md), [codebase_details_raw.md](codebase_details_raw.md). El pin de esta ronda sí coincidió con el SHA-256 real.

## Hallazgos y resolución en ronda 4

- **codebase Major 1:** `hardware_manifest.json` mantenía «ROP no ... registrado por draw», contradiciendo al informe y a los logs con `[SHDBG] DRAW#` (256/247/232 bloques). **Resuelto:** alineada la limitación: hay muestras limitadas a las primeras claves (tope 256), no neutralización ni cobertura/correlación draw-píxel.
- **codebase Major 2:** `summary.P2` del manifiesto presentaba `cur.rgb` oscuro como valor establecido. **Resuelto:** ahora dice que P2 se ve oscura cualitativamente al escribir `saturate(cur.rgb)` con A=1, compatible con RGB calculado bajo o con sombreado/fog/material legítimos; sin acreditar valor ni anomalía/exención del ROP.
- **codebase Nit 1:** README/manifest aún decían «ROP en defaults» / «independientemente del alpha test/blend». **Resuelto:** README corregido (estado D3D original por draw; A=1 favorece tests/blends usuales pero no neutraliza ROP); campos activos `telemetry_cfg` corregidos y el texto original preservado en `telemetry_cfg_build_snapshot`.
- **codebase Nit 2:** el informe decía no modificar el manifiesto de construcción original cuando sí se le añadió estado. **Resuelto:** encabezado precisa que shader/shim no se tocaron durante pruebas y que el manifiesto se actualizó después con snapshots preservados; §7 lo detalla.
- **comprehension Nits:** glosada «paleta PC»; enumeradas las cuatro entradas del PKG (`ICON0.PNG`, `PARAM.SFO`, `USRDIR`, `USRDIR/EBOOT.BIN`); P3 aclarado como salida del fragment shader antes del ROP/composite, no escritura final de framebuffer.
- **Enlace al informe EGM:** el consolidado se genera al cerrar; sigue pendiente durante las rondas.
- Tras estos cambios se recalcularon hashes de manifiestos/informe y la deduplicación de evidencia; el pin corregido se usa en ronda 4.
