# G-014 — Resultado del control histórico `USM000014.pkg` en PS3 real

- **Fecha:** 2026-12-18 (America/Guayaquil).
- **Carácter:** control experimental solicitado por el usuario («resolvamos») para cerrar la compuerta G-014 del plan [RGB_CHAIN_PLAN.md](RGB_CHAIN_PLAN.md) antes de ejecutar P4 (`USM000031.pkg`). No modifica documentos sellados ni el informe convergido `RGB_PROBE_RESULTADO.md`.
- **Pregunta:** con el PKG histórico completo reinstalado en banco limpio, ¿se reproduce el reporte antiguo de `USM000014` como mundo visible pero sobreexpuesto, siendo su FPO y VS idénticos a los de P2?

## Ejecución e identidad

- **PKG local/subido:** `USM000014.pkg`, 19 334 000 B, SHA-256 `92DC52B67F0F1F65D97A006DD0B78AE7C4B947A72C60BEBBADD9E3ED86AA2DAA`; la copia descargada de `/dev_hdd0/packages/` coincide.
- **Instalación:** FTP anónimo + `GET /install.ps3/dev_hdd0/packages/USM000014.pkg` (HTTP 200) + `refresh.ps3?xmb` (HTTP 200). **EBOOT instalado descargado por FTP:** 19 318 384 B, SHA-256 `5E3BA79846E82804FA05B8C0DE696718835A7EA236C3C3E4EEC8390359350592`, igual al `eboot_extracted_sha256` de `g0_USM000014.json` (G0 PASS). Sin `telemetry.cfg` en `USRDIR` ni en `/tmp` antes/después.
- **Ejecución:** usuario confirmó acceso a gameplay y adjuntó dos fotos nuevas. El log en caliente fue descargado durante la corrida.

## Evidencia objetiva (log y diagnóstico)

- **Log:** `build/rsx_loop/runs/G014-control-20261218-1750/usm_boot_G014_live.log` — 324 037 B, SHA-256 `9F06C985025F9FA2F524A5C4D4220352898671F5B9733E43AD0CFA89F1F64C0D`.
- Encabezado: `build: timestamp=2026-12-14 20:38:06 UTC` (coherente con `make_014.log`); `Shaders loaded ... FP=3824 B (static 1 slot)` = 239 palabras×16, igual al FPO embebido `C7F34124…CB73`; sin `rsx_diag:` ni `[RSXOVR]` (build histórico, sin overrides). El shim antiguo no emite líneas `ALPHA:` por draw; sí 256 bloques `[SHDBG] DRAW#`.
- **43 heartbeats**, todos `ph=RUNNING`. Primera entrada poblada: `hb[18] f=780 5.1 fps drw=1077 tri=137839` (mismo patrón que P2). Después `drw=566 tri=90126`, `drw=586 tri=91041` en `hb[30]`, y desde `hb[32]` hasta `hb[43]` `drw=624 tri=89852` a ~7.2 fps.
- `usm_diag_G014_live.txt` (7 914 B, SHA-256 `EC862A65E8DA589EBEEA0ADEFB0B45DC50620AF3D51FAF4F02AC840504449F4E`): `Phase RUNNING`, `frames=1661`, `fps=7.17`, `draws=624`, `tris=89852`, `tex_evict=0`, `tex_fail=0`.

## Evidencia visual aportada por el usuario

- `foto_G014_01.png` — 557 197 B, SHA-256 `30023C31A1760771B35A53E54AFBFE66637C9179D5B57B2821D7A384457F649C` (1280×720, foto de móvil, no framebuffer).
- `foto_G014_02.png` — 584 267 B, SHA-256 `4491326B45C4138EECA0DA2A89E03975A2FEFDC2C52E64BF39478AF9CEB0EC88` (1280×720).
- Ambas muestran el juego en gameplay con HUD/overlay de tutorial: **el mundo se ve mayormente oscuro/negro**, con edificios en azul/púrpura muy oscuro y una cuña o zona de suelo amarillo claro a la izquierda; no se ve el mundo completo brillante ni la imagen global sobreexpuesta que describía el reporte histórico de 014. La foto 02 muestra en su telemetría `DRW=586 TRI=91041`, que coincide con `hb[30]`; la 01 queda dentro de la meseta poblada.

## Veredicto

**G-014 no reproduce el brillo histórico; la compuerta se resuelve por la rama «no reproduce».** Con el PKG `USM000014.pkg` completo reinstalado y EBOOT verificado, el mismo FPO+VS de P2 produjo una salida visualmente equivalente a la oscuridad de P2 en esta PS3 y este banco. Por tanto el reporte antiguo de 014 «visible/sobreexpuesto» (sin log `hw_014` archivado) no puede usarse como evidencia vigente; no hay contradicción reproducible que bloquee P4. P4 sigue requiriendo confirmación expresa aparte para instalarse/probarse. Este control no mide alfas ni reabre H2/H3.
- **Evidencia del run:** `build/rsx_loop/runs/G014-control-20261218-1750/` (`manifest.json`, log, diag, EBOOT instalado, PKG subido, fotos).
