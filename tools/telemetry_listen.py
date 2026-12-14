#!/usr/bin/env python3
"""Live LAN UDP telemetry & log receiver for USM-PS3 on real PS3HEN hardware.

Usage:
    python tools/telemetry_listen.py [--port 9999] [--out ps3_live_telemetry.log]

Enable UDP streaming on PS3 by placing a file named `telemetry.cfg` in either:
    /dev_hdd0/game/USM000001/USRDIR/telemetry.cfg
    /dev_hdd0/tmp/usm_telemetry.cfg
with:
    udp=1
    udp_ip=255.255.255.255   # or your PC's LAN IP (e.g. 192.168.18.10)
    udp_port=9999
"""
import argparse
import datetime
import socket
import sys


def main() -> int:
    parser = argparse.ArgumentParser(description="USM-PS3 Live UDP Telemetry Listener")
    parser.add_argument("--bind", default="0.0.0.0", help="Local bind IP (default: 0.0.0.0)")
    parser.add_argument("--port", type=int, default=9999, help="UDP port (default: 9999)")
    parser.add_argument("--out", default="", help="Optional output log file path")
    args = parser.parse_args()

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    sock.setsockopt(socket.SOL_SOCKET, socket.SO_BROADCAST, 1)
    sock.bind((args.bind, args.port))

    fp = open(args.out, "a", encoding="utf-8", buffering=1) if args.out else None
    print(f"[USM-TELEM] Listening on UDP {args.bind}:{args.port} (Ctrl+C to stop)...", flush=True)

    try:
        while True:
            data, addr = sock.recvfrom(4096)
            text = data.decode("utf-8", errors="replace").rstrip("\r\n")
            ts = datetime.datetime.now().strftime("%H:%M:%S.%f")[:-3]
            line = f"[{ts} {addr[0]}] {text}"
            print(line, flush=True)
            if fp:
                fp.write(line + "\n")
    except KeyboardInterrupt:
        print("\n[USM-TELEM] Stopped.", flush=True)
    finally:
        if fp:
            fp.close()
        sock.close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
