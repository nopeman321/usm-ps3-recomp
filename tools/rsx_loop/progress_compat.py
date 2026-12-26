"""Minimal fallback for the optional author-side ``progress`` helper.

The E4 scripts try ``from progress import Progress`` first (the author's local
helper, if present on PYTHONPATH); on any other machine this small class keeps
them runnable by printing plain progress lines. It implements the subset the
scripts use: ``Progress(total=, label=, unit=)``, ``update(note=...)`` and
``close()``.
"""
from __future__ import annotations


class Progress:
    def __init__(self, total: int | None = None, label: str = "", unit: str = "it") -> None:
        self.total = total
        self.label = label
        self.unit = unit
        self.done = 0
        if self.label:
            print(f"[{self.label}] start (0/{self.total})", flush=True)

    def update(self, n: int = 1, note: str = "") -> None:
        self.done += n
        if self.label:
            suffix = f" {note}" if note else ""
            print(f"[{self.label}] {self.done}/{self.total}{suffix}", flush=True)

    def close(self) -> None:
        if self.label:
            print(f"[{self.label}] done ({self.done}/{self.total})", flush=True)
