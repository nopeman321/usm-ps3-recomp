[English](README.md) | [Español](README.es.md) | **Português (Brasil)**

# USM-PS3 Recomp

Recompilação estática de **Ultimate Spider-Man (PS3)** para PSL1GHT / PS3HEN.

Projeto experimental que traduz o executável original para C PPC64 big-endian e o executa no PS3 por meio de shims de Win32/D3D9→RSX, áudio, input e filesystem, com um loop de otimização focado em desempenho em hardware real.

> Não são incluídos binários do jogo original nem PKGs com conteúdo proprietário. Para compilar e executar, você precisa dos seus próprios arquivos originais do jogo.

## Estado atual

- Último commit de código: **M34** (`47248d7`), empacotado como `USM000067.pkg` (não versionado no git).
- **RPCS3:** verificado em `1280x720 → 1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`; menu ~60 FPS e gameplay populado ~46–49 FPS no host de testes.
- **PS3 real (M34, 720p):** saída forçada `1280x720`, `rt_pool=15,712 KB`, XDR disponível **6.7–6.9 MB**, `oom=0`, `ev=0`; ~18–23 FPS em gameplay populado (contra 18–20 FPS do M28 em 1080p com XDR de 0.9 MB). O gargalo principal no hardware agora é o envio RSX (`rt_draw≈20 ms`, 416 stalls).
- **Objetivo ativo:** 60 FPS estáveis em gameplay populado a **720p no PS3 real**, respeitando os hard gates.
- M29+ força saída `1280x720`, reduz `rt_pool` para ~15.7 MB e recupera XDR (94 MB de arena); validado no PS3 real com o M34 (ver handoff).

## Hard gates do PS3

- `.text ≤ 73,400,320 B` (70 MiB)
- XDR disponível `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 sem registradores H
- Paridade visual em 1280x720 interno
- Não modificar `source/recomp/recomp.h` (força rebuild completo)

## Compilar

Requisitos: Docker com a imagem `usm-ps3dev:cg`, arquivos do jogo original preparados fora do git.

```powershell
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c "make -j4 pkg PKG_OUT=/src/USM000068.pkg"
```

O número do pacote é sequencial de 6 dígitos. Não envie `.pkg`, `.elf`, `.self` nem `build/` para o repositório.

## Benchmark RPCS3

```powershell
python tools/rsx_loop/perf_benchmark.py M35 1200
```

## Documentação

- [Handoff do loop 60 FPS](docs/handoff_dsh_60fps_loop.md): regras de hardware, resultados por marco, medições de RPCS3/PS3 e plano da próxima rodada.
- [Design da recompilação](docs/designs/usm-ps3-recomp.md)
- [Descobertas de hardware](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Apoie o projeto

Se este projeto for útil para você, você pode apoiar o seu desenvolvimento aqui: https://paypal.me/nopeman321
