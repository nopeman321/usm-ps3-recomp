[English](README.md) | [Español](README.es.md) | **Português (Brasil)**

# USM-PS3 Recomp

Recompilação estática de **Ultimate Spider-Man (PS3)** para PSL1GHT / PS3HEN.

Projeto experimental que traduz o executável original para C PPC64 big-endian e o executa no PS3 por meio de shims de Win32/D3D9→RSX, áudio, input e filesystem, com um loop de otimização focado em desempenho em hardware real.

> Não são incluídos binários do jogo original nem PKGs com conteúdo proprietário. Para compilar e executar, você precisa dos seus próprios arquivos originais do jogo.

## Estado atual

- Código mais recente: **M38 (`520691b`) mais as correções da revisão e do backlog de 2026-12-25/26** (ver `git log`), empacotado como `USM000073.pkg` (não versionado no git). Relatório completo: [Revisão de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md).
- **PS3 real (2026-12-26):** `USM000073.pkg` inicia com áudio e registra 60 fps em 1280x720 (`XDR av=15.6 MB`, `oom=0`, `ev=0`, sem traps), **mas não mostra imagem no hardware real**. O pacote M38 anterior (`USM000071.pkg`) exibe corretamente e chegou a gameplay populado (~17 fps, `XDR av=6.9 MB`). Falta testar no hardware a build de biseção T1 (RSX do M38 + restante da fase 2, `build/bisect/USM000074.pkg`); ver relatório §8.
- **RPCS3:** a build intermediária da fase 2 `P2A` passou menu → perfil → gameplay com 7 capturas; a execução final `P2B` foi interrompida quando a validação passou a ser apenas em hardware real (relatório §6).
- **Objetivo ativo:** corrigir a regressão de imagem no hardware e depois alcançar 60 FPS estáveis em gameplay populado a **720p no PS3 real**, respeitando os hard gates.

## Hard gates do PS3

- `.text ≤ 73,400,320 B` (70 MiB)
- XDR disponível `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 sem registradores H
- Paridade visual em 1280x720 interno
- Não modificar `source/recomp/recomp.h` (força rebuild completo)

## Compilar

Requisitos: Docker com a imagem `usm-ps3dev:cg` (construída a partir de `tools/docker/Dockerfile`, cuja imagem base e tarball do NVIDIA Cg 3.1 estão fixados por digest / SHA-256), arquivos originais do jogo preparados fora do git.

```powershell
# nproc dentro do contêiner = todas as threads do host (12 aqui)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'
```

O número do pacote é um contador sequencial de 6 dígitos (`USM<NNNNNN>.pkg`, +1 por build). `tools/pkg_counter.txt` (versionado no git) é o cursor do próximo número; o próximo número efetivo é `max(cursor, maior USM<NNNNNN>.pkg local + 1)`, assim um clone limpo continua a partir do cursor e apagar pacotes locais nunca reutiliza um número publicado. `make pkg` sem `PKG_OUT` reserva o próximo número de forma atômica sob um lock (builds concorrentes recebem números diferentes) e o constrói; um build que falha deixa um buraco em vez de reutilizar seu número reservado. `PKG_OUT` é validado: deve ser um caminho `USM<NNNNNN>.pkg` cujo número não seja menor que o próximo livre (`USM000073.pkg` é o último pacote completo da fase 2; `USM000074.pkg` foi uma build de bisseção guardada em `build/bisect/`; o cursor rastreado é `000075`, então o próximo número livre é `USM000075.pkg`); para reempacotar deliberadamente um número existente defina `USM_ALLOW_PKG_REUSE=1`. Todo build bem-sucedido avança `tools/pkg_counter.txt`, então faça commit desse arquivo junto com o build ao qual pertence. Não envie `.pkg`, `.elf`, `.self` nem `build/` ao repositório. Todo build recompila `main.o` para que o timestamp UTC do boot log fique atual, e `check-size` falha de forma fechada se não conseguir medir `.text`.

### Compilação rápida (PPU e shaders)

- **Build PSL1GHT:** use `-j$(nproc)` (12 threads neste host; o `Makefile` já aplica por padrão quando nenhum `-j` é passado). Rebuild completo medido neste host: ~4 min 17 s com `-j12` (195 TUs em `source/recomp`, ~192 MB de C) contra ~6–7 min com `-j4`; builds incrementais levam ~55 s (dominados por link/empacotamento). `build/shaders/*.fpo/.vpo` e seus headers são preservados entre builds; `cgc`/`cgcomp` só são executados se o `.fcg`/`.vcg` mudar ou `build/` for apagado.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` semeia automaticamente o cache do novo EBOOT com os `.obj.gz` de PPU e `shaders_cache/` dos dois builds anteriores (hardlinks por hash de bloco). No teste M35→M35+1 byte em `.rodata`, 616/616 módulos foram reutilizados e 0 blocos foram compilados: a fase de compilação PPU do RPCS3 (~10–12 min a frio) desaparece; carregar 616 módulos leva ~8 s e o boot até o menu leva ~25 s. A semeadura de cache é opcional e não bloqueante, mas `EBOOT.BIN`/`PARAM.SFO` implantados são obrigatórios e verificados por hash.
- Não exige flags extras: se `deploy_artifacts()` não encontrar `build/usm_ps3.stripped.elf`, ele ignora a semeadura (com um aviso) sem bloquear a execução.

## Benchmark RPCS3

Pré-requisitos do host para o benchmark, as ferramentas E4 e de verificação (não são necessários para compilar o pacote):

- **Python 3.11+** no Windows com `python -m pip install -r tools/requirements.txt` (`psutil` e `Pillow` para o harness de clonagem/captura, `cryptography` para `g0_verify.py`; `capstone` apenas para regenerar o C levantado com `tools/lifter/recomp.py`). Dentro do Docker, `make pkg` só precisa da biblioteca padrão do `python3` do contêiner para o contador de pacotes.
- **RPCS3** build Windows x64 `0.0.44-20769-33afa21f` como origem do clone; defina `USM_RPCS3_SRC` com sua pasta (o caminho do autor continua sendo o padrão). `tools/rpcs3_harness/deploy_and_run.ps1` lê `USM_REPO_ROOT`, `USM_RPCS3_ROOT` e `USM_GAME_FILES` e só encerra o processo que ele mesmo iniciou.
- **Arquivos originais do jogo de PC** (`USM.exe` + `data\`) em uma pasta; defina `USM_GAME_FILES` apontando para ela.
- **scetool** para `tools/rsx_loop/g0_verify.py`: defina `USM_SCETOOL` com `scetool.exe` (ou passe `--scetool`). `g0_verify.py --expect-fpo-sha <sha256>` é obrigatório para um `PASS`; sem ele o resultado é `UNVERIFIED`, e se não houver nenhum candidato FP00 é uma falha salvo que se passe `--allow-unverified-fpo`.
- O helper opcional `progress` do autor não é necessário: os scripts E4 usam como fallback a pequena impressão de progresso integrada em `tools/rsx_loop/progress_compat.py`.

```powershell
python tools/rsx_loop/perf_benchmark.py M39 1200
```

`deploy_artifacts()` verifica e faz hash do `EBOOT.BIN`/`PARAM.SFO` implantados, grava o manifesto de artefatos implantados no clone e o registra em `<run>/manifest.json`; `launch()` recusa um `EBOOT.BIN` que não corresponda a esse manifesto. O benchmark e `e4_drive_variant.py` param apenas seu clone privado e coletam os logs em `try/finally` em qualquer caminho de saída (sucesso, timeout, exceção ou Ctrl-C).

## Documentação

- [Revisão de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md): achados completos, correções aplicadas e backlog priorizado (em espanhol).
- [Handoff do loop 60 FPS](docs/handoff_dsh_60fps_loop.md): regras de hardware, resultados por marco, medições de RPCS3/PS3 e plano da próxima rodada.
- [Design da recompilação](docs/designs/usm-ps3-recomp.md)
- [Descobertas de hardware](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Créditos e licença

- Projeto original e proprietário do repositório: [nopeman321](https://github.com/nopeman321/usm-ps3-recomp).
- Lifter de recompilação estática adaptado de [boomannotjeff/usm_vita](https://github.com/boomannotjeff/usm_vita); agradecimentos também a [the-deshpande/usm_switch](https://github.com/the-deshpande/usm_switch) e seus autores pela pesquisa do pipeline de recompilação.
- Licença [MIT](LICENSE); veja [NOTICE](NOTICE) para a atribuição, o estado de licença dos upstreams verificado em 2026-12-25 (nenhum dos dois repositórios upstream declarava licença) e as ferramentas de terceiros que não são redistribuídas aqui.

## Apoie o projeto

Se este projeto for útil para você, pode apoiar seu desenvolvimento aqui: https://paypal.me/nopeman321
