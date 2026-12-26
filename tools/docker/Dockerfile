# syntax=docker/dockerfile:1
# Reproducible build image for USM-PS3 (Docker `usm-ps3dev:cg`).
#
# Base pinned on 2026-12-25 to the OCI index digest that
# ghcr.io/altps3/ps3dev:latest resolved to (linux/amd64 manifest
# sha256:f31323e3944c8f01b347c82e63cd86d7554fcd3f1023b0f933183ff28a143391):
ARG PS3DEV_BASE=ghcr.io/altps3/ps3dev@sha256:e08605540c7e13ca09f36dbd03604821c0db221819eeebb34206ff32555f6109
FROM ${PS3DEV_BASE}

ARG CG_URL=https://developer.download.nvidia.com/cg/Cg_3.1/Cg-3.1_April2012_x86_64.tgz
# SHA-256 of the NVIDIA Cg 3.1 (April 2012) x86_64 tarball, 24,829,131 bytes,
# computed from CG_URL on 2026-12-25. The download fails closed if it changes.
ARG CG_TARBALL_SHA256=e8ff01e6cc38d1b3fd56a083f5860737dbd2f319a39037528fb1a74a89ae9878

RUN set -eux; \
    apt-get update; \
    apt-get install -y --no-install-recommends curl ca-certificates; \
    rm -rf /var/lib/apt/lists/* /var/cache/apt/archives/*.deb; \
    curl -fsSL --retry 3 --retry-delay 2 -o /tmp/cg.tgz "${CG_URL}"; \
    echo "${CG_TARBALL_SHA256}  /tmp/cg.tgz" | sha256sum -c -; \
    mkdir -p /tmp/cg; \
    tar -xzf /tmp/cg.tgz -C /tmp/cg; \
    cp /tmp/cg/usr/lib64/libCg*.so /usr/lib/x86_64-linux-gnu/; \
    cp /tmp/cg/usr/bin/cgc /usr/local/bin/cgc; \
    chmod 0755 /usr/local/bin/cgc; \
    rm -rf /tmp/cg /tmp/cg.tgz; \
    ldconfig; \
    command -v cgc cgcomp ppu-gcc ppu-as ppu-strip bin2s; \
    cgc --version; \
    printf 'void main(uniform float4 c : COLOR0, out float4 o : COLOR0) { o = c; }\n' > /tmp/cg_smoke.cg; \
    cgc -profile fp40 /tmp/cg_smoke.cg -o /tmp/cg_smoke.asm; \
    cgcomp -f -a /tmp/cg_smoke.asm /tmp/cg_smoke.fpo; \
    test -s /tmp/cg_smoke.fpo; \
    rm -f /tmp/cg_smoke.cg /tmp/cg_smoke.asm /tmp/cg_smoke.fpo
