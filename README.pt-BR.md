[English](README.md) | [Español](README.es.md) | **Português (Brasil)**

# USM-PS3 Recomp

Recompilação estática de **Ultimate Spider-Man (PS3)** para PSL1GHT / PS3HEN.

Projeto experimental que traduz o executável original para C PPC64 big-endian e o executa no PS3 por meio de shims de Win32/D3D9→RSX, áudio, input e filesystem, com um loop de otimização focado em desempenho em hardware real.

> Não são incluídos binários do jogo original nem PKGs com conteúdo proprietário. Para compilar e executar, você precisa dos seus próprios arquivos originais do jogo.

## Estado atual

- Código mais recente: **M38 (`520691b`) mais as correções da revisão de código de 2026-12-25**, empacotado como `USM000072.pkg` (não versionado no git). Relatório completo: [Revisão de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md).
- **RPCS3 (validação pós-correções, `REV1`):** inicia até o menu e entra em gameplay populado em `1280x720 → 1280x720`, `oom=0`, `ev=0`; os logs e capturas da execução estão em `build/rsx_loop/runs/`. Os FPS de uma execução em host compartilhado não são comparáveis se outro emulador estiver usando a CPU.
- **PS3 real (M36–M38):** saída `1280x720`, `rt_pool=15,712 KB`, XDR disponível **6.7–6.9 MB** (medição de `M34`), `oom=0`, `ev=0`. M36–M38 corrigiu os artefatos de coerência geometria/texturas que só apareciam no hardware (anel de geometria de 32 MB, flushes de dcache PPC, retirada de VRAM com fence de GPU); o gameplay populado continuava em ~18–23 FPS no M34 e é o principal gargalo a atacar.
- **Objetivo ativo:** 60 FPS estáveis em gameplay populado a **720p em PS3 real**, respeitando os hard gates.

## Hard gates do PS3

- `.text ≤ 73,400,320 B` (70 MiB)
- XDR disponível `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 sem registradores H
- Paridade visual em 1280x720 interno
- Não modificar `source/recomp/recomp.h` (força rebuild completo)

## Compilar

Requisitos: Docker com a imagem `usm-ps3dev:cg`, arquivos originais do jogo preparados fora do git.

```powershell
# nproc dentro do contêiner = todas as threads do host (12 aqui)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'
```

O número do pacote é um contador sequencial de 6 dígitos. Sem `PKG_OUT`, o `Makefile` escolhe o próximo número livre (`USM000072.pkg` foi o último build no momento da revisão; o próximo é `USM000073.pkg`). Se você passar `PKG_OUT`, use um número novo. Não envie `.pkg`, `.elf`, `.self` nem `build/` ao repositório. Todo build recompila `main.o` para que o timestamp UTC do boot log fique atual, e `check-size` falha de forma fechada se não conseguir medir `.text`.

### Compilação rápida (PPU e shaders)

- **Build PSL1GHT:** use `-j$(nproc)` (12 threads neste host; o `Makefile` já aplica por padrão quando nenhum `-j` é passado). Rebuild completo medido neste host: ~4 min 17 s com `-j12` (195 TUs em `source/recomp`, ~192 MB de C) contra ~6–7 min com `-j4`; builds incrementais levam ~55 s (dominados por link/empacotamento). `build/shaders/*.fpo/.vpo` e seus headers são preservados entre builds; `cgc`/`cgcomp` só são executados se o `.fcg`/`.vcg` mudar ou `build/` for apagado.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` semeia automaticamente o cache do novo EBOOT com os `.obj.gz` de PPU e `shaders_cache/` dos dois builds anteriores (hardlinks por hash de bloco). No teste M35→M35+1 byte em `.rodata`, 616/616 módulos foram reutilizados e 0 blocos foram compilados: a fase de compilação PPU do RPCS3 (~10–12 min a frio) desaparece; carregar 616 módulos leva ~8 s e o boot até o menu leva ~25 s. Não exige mudar hábitos de benchmark.
- Não exige flags extras: se `deploy_artifacts()` não encontrar `build/usm_ps3.stripped.elf`, ele simplesmente ignora a semeadura sem bloquear a execução.

## Benchmark RPCS3

```powershell
python tools/rsx_loop/perf_benchmark.py M39 1200
```

## Documentação

- [Revisão de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md): achados completos, correções aplicadas e backlog priorizado (em espanhol).
- [Handoff do loop 60 FPS](docs/handoff_dsh_60fps_loop.md): regras de hardware, resultados por marco, medições de RPCS3/PS3 e plano da próxima rodada.
- [Design da recompilação](docs/designs/usm-ps3-recomp.md)
- [Descobertas de hardware](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Apoie o projeto

Se este projeto for útil para você, pode apoiar seu desenvolvimento aqui: https://paypal.me/nopeman321
