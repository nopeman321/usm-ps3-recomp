#!/usr/bin/env python3
"""Atomic sequential PKG-number allocator used by the USM-PS3 Makefile (TOOL8).

The tracked cursor ``tools/pkg_counter.txt`` holds the next USM package number.
The effective next number is::

    max(cursor, highest USM<6 digits>.pkg in the repo root + 1, 1)

so:
  * a fresh clone keeps counting from the tracked cursor even though ``*.pkg``
    is git-ignored and absent;
  * deleting or archiving local packages never hands a published number out
    again (a number below the cursor or below an existing package is refused);
  * concurrent ``make pkg`` invocations serialize their reservation through an
    exclusive ``mkdir`` lock next to the cursor file, so two builds can never
    pick the same number.

Subcommands (each prints one line; non-zero exit on error):
  peek    ROOT COUNTER          print the next free 6-digit number (read-only)
  reserve ROOT COUNTER          atomically reserve it; print the absolute .pkg path
  advance ROOT COUNTER OUT      after a successful build of OUT, move the cursor past it
  check   ROOT COUNTER OUT      validate an explicit PKG_OUT against the cursor

A reservation advances the cursor before packaging starts, so a build that
fails leaves a gap (the same as a deleted package) but can never hand the same
number to a concurrent build; the cursor is never moved backwards.

``check`` refuses a number below the next free number unless the environment
variable ``USM_ALLOW_PKG_REUSE=1`` is set (documented override for a deliberate
re-package).  It also accepts the number reserved by the parent make through
``USM_PKG_RESERVED``.

Pure standard library; works on Linux (inside Docker, root with /src mounted)
and on Windows for local testing.
"""
from __future__ import annotations

import os
import re
import shutil
import sys
import time
from pathlib import Path

PKG_NAME_RE = re.compile(r"^USM(\d{6})\.pkg$")
CURSOR_RE = re.compile(r"^\d{1,9}$")
LOCK_STALE_S = 120.0
LOCK_TIMEOUT_S = 20.0
LOCK_POLL_S = 0.05
MAX_NUM = 999999


class CursorError(Exception):
    pass


def read_cursor(counter: Path) -> int:
    if not counter.exists():
        return 0
    text = counter.read_text(encoding="utf-8").strip()
    if not CURSOR_RE.match(text):
        raise CursorError(
            f"corrupt package cursor {counter}: expected digits, got {text!r}"
        )
    return int(text)


def write_cursor(counter: Path, value: int) -> None:
    if not 1 <= value <= MAX_NUM:
        raise CursorError(f"package cursor out of range: {value}")
    counter.parent.mkdir(parents=True, exist_ok=True)
    tmp = counter.with_name(f"{counter.name}.tmp.{os.getpid()}")
    tmp.write_text(f"{value:06d}\n", encoding="utf-8")
    os.replace(tmp, counter)


def scan_root(root: Path) -> int:
    """Highest N among existing regular files ROOT/USM<6 digits>.pkg (0 if none)."""
    if not root.is_dir():
        raise CursorError(f"package root is not a directory: {root}")
    highest = 0
    try:
        entries = list(os.scandir(root))
    except OSError as exc:
        raise CursorError(f"cannot list package root {root}: {exc}") from exc
    for entry in entries:
        m = PKG_NAME_RE.match(entry.name)
        if not m:
            continue
        try:
            if not entry.is_file():
                continue
        except OSError:
            continue
        highest = max(highest, int(m.group(1)))
    return highest


def next_free(root: Path, counter: Path) -> int:
    cursor = read_cursor(counter)
    highest = scan_root(root)
    nxt = max(cursor, highest + 1, 1)
    if nxt > MAX_NUM:
        raise CursorError(f"package counter exhausted (next={nxt})")
    return nxt


def pkg_number(out: Path | str) -> int:
    name = Path(out).name
    m = PKG_NAME_RE.match(name)
    if not m:
        raise CursorError(
            f"PKG_OUT must end in USM<6 digits>.pkg (got {name!r})"
        )
    n = int(m.group(1))
    if n < 1:
        raise CursorError(f"PKG_OUT number must be >= 000001 (got {name!r})")
    return n


class Lock:
    """Exclusive lock via mkdir (atomic on local POSIX and Windows filesystems)."""

    def __init__(self, path: Path) -> None:
        self.path = path
        self.acquired = False

    def __enter__(self) -> "Lock":
        deadline = time.monotonic() + LOCK_TIMEOUT_S
        self.path.parent.mkdir(parents=True, exist_ok=True)
        while True:
            try:
                os.mkdir(self.path)
                self.acquired = True
                break
            except FileExistsError:
                # Break a lock abandoned by a crashed build (critical sections
                # are a few file reads/writes, far below LOCK_STALE_S).
                try:
                    age = time.time() - self.path.stat().st_mtime
                    if age > LOCK_STALE_S:
                        shutil.rmtree(self.path, ignore_errors=True)
                        continue
                except OSError:
                    pass
                if time.monotonic() >= deadline:
                    raise CursorError(
                        f"timed out waiting for package-counter lock {self.path}; "
                        "remove it only if no build is running"
                    )
                time.sleep(LOCK_POLL_S)
            except OSError as exc:
                raise CursorError(f"cannot create lock {self.path}: {exc}") from exc
        try:
            (self.path / "owner").write_text(
                f"pid={os.getpid()}\n", encoding="utf-8"
            )
        except OSError:
            pass
        return self

    def __exit__(self, *_exc: object) -> None:
        if self.acquired:
            shutil.rmtree(self.path, ignore_errors=True)
            self.acquired = False


def lock_for(counter: Path) -> Lock:
    return Lock(counter.with_name(counter.name + ".lock"))


def cmd_peek(root: Path, counter: Path) -> int:
    print(f"{next_free(root, counter):06d}")
    return 0


def cmd_reserve(root: Path, counter: Path) -> int:
    with lock_for(counter):
        n = next_free(root, counter)
        # Cursor moves to n+1 immediately so any concurrent build sees the
        # reservation. The cursor never moves backwards: a failed build leaves
        # a gap, never a duplicate number.
        write_cursor(counter, n + 1)
    print(str((root / f"USM{n:06d}.pkg").resolve()))
    return 0


def cmd_advance(root: Path, counter: Path, out: str) -> int:
    n = pkg_number(out)
    with lock_for(counter):
        cursor = read_cursor(counter)
        highest = scan_root(root)
        new = max(cursor, highest + 1, n + 1, 1)
        if new != cursor:
            write_cursor(counter, new)
        print(f"{new:06d}")
    return 0


def cmd_check(root: Path, counter: Path, out: str) -> int:
    n = pkg_number(out)
    nxt = next_free(root, counter)
    reserved = os.environ.get("USM_PKG_RESERVED", "").strip()
    allow_reuse = os.environ.get("USM_ALLOW_PKG_REUSE", "").strip() not in ("", "0", "false", "False")
    if n >= nxt or (reserved and int(reserved) == n) or allow_reuse:
        print(f"OK {out}")
        return 0
    raise CursorError(
        f"PKG_OUT number {n:06d} is below the next free package number "
        f"{nxt:06d}; refusing to reuse it (set USM_ALLOW_PKG_REUSE=1 only "
        f"for a deliberate re-package)"
    )


USAGE = (
    "usage: pkg_counter.py {peek|reserve|advance|check} ROOT COUNTER [OUT]"
)


def main(argv: list[str]) -> int:
    if len(argv) < 4:
        print(USAGE, file=sys.stderr)
        return 64
    cmd = argv[1]
    root = Path(argv[2])
    counter = Path(argv[3])
    try:
        if cmd == "peek" and len(argv) == 4:
            return cmd_peek(root, counter)
        if cmd == "reserve" and len(argv) == 4:
            return cmd_reserve(root, counter)
        if cmd in ("advance", "check") and len(argv) == 5:
            if cmd == "advance":
                return cmd_advance(root, counter, argv[4])
            return cmd_check(root, counter, argv[4])
        print(USAGE, file=sys.stderr)
        return 64
    except CursorError as exc:
        print(f"ERROR: {exc}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
