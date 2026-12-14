FROM ghcr.io/altps3/ps3dev:latest
RUN set -eux; \
    (apt-get update && apt-get install -y --no-install-recommends curl ca-certificates) || true; \
    curl -fsSL -o /tmp/cg.tgz https://developer.download.nvidia.com/cg/Cg_3.1/Cg-3.1_April2012_x86_64.tgz; \
    mkdir -p /tmp/cg && tar -xzf /tmp/cg.tgz -C /tmp/cg; \
    cp /tmp/cg/usr/lib64/libCg*.so /usr/lib/x86_64-linux-gnu/; \
    cp /tmp/cg/usr/bin/cgc /usr/local/bin/ || true; \
    ldconfig; \
    rm -rf /tmp/cg /tmp/cg.tgz
