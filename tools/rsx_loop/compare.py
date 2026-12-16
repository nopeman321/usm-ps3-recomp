"""Comparación reproducible de capturas contra las referencias congeladas."""

from __future__ import annotations

import argparse
import json
from pathlib import Path

import numpy as np
from PIL import Image, ImageChops


def _rgb(path: Path) -> np.ndarray:
    return np.asarray(Image.open(path).convert("RGB"), dtype=np.float32)


def _ssim_gray(a: np.ndarray, b: np.ndarray) -> float:
    """SSIM global sobre luminancia 8 bits con ventana gaussiana separable."""
    wa = 0.2126 * a[..., 0] + 0.7152 * a[..., 1] + 0.0722 * a[..., 2]
    wb = 0.2126 * b[..., 0] + 0.7152 * b[..., 1] + 0.0722 * b[..., 2]
    if wa.shape != wb.shape:
        raise ValueError(f"Dimensiones distintas: {wa.shape} vs {wb.shape}")

    def blur(x: np.ndarray) -> np.ndarray:
        # Ventana 8x8 con borde reflejado, implementada con suma acumulada 2D.
        r = 4
        pad = np.pad(x, ((r, r), (r, r)), mode="reflect")
        ii = np.pad(pad, ((1, 0), (1, 0))).cumsum(0, dtype=np.float64).cumsum(1)
        k = 2 * r
        return (ii[k:, k:] - ii[:-k, k:] - ii[k:, :-k] + ii[:-k, :-k]) / (k * k)

    c1, c2 = (0.01 * 255) ** 2, (0.03 * 255) ** 2
    mu_a, mu_b = blur(wa), blur(wb)
    va = np.maximum(blur(wa * wa) - mu_a * mu_a, 0.0)
    vb = np.maximum(blur(wb * wb) - mu_b * mu_b, 0.0)
    cov = blur(wa * wb) - mu_a * mu_b
    score = ((2 * mu_a * mu_b + c1) * (2 * cov + c2)) / (
        (mu_a * mu_a + mu_b * mu_b + c1) * (va + vb + c2)
    )
    return float(score.mean())


def compare(reference: Path, candidate: Path, diff_out: Path | None = None) -> dict:
    ref = _rgb(reference)
    cand = _rgb(candidate)
    if ref.shape != cand.shape:
        raise ValueError(f"Tamaño de candidato {cand.shape} != referencia {ref.shape}")
    delta = cand - ref
    abs_delta = np.abs(delta)
    mse = float(np.mean(delta * delta))
    result = {
        "reference": str(reference),
        "candidate": str(candidate),
        "pixels": int(ref.shape[0] * ref.shape[1]),
        "mae_rgb_0_255": float(abs_delta.mean()),
        "mae_per_channel": [float(x) for x in abs_delta.mean((0, 1))],
        "rmse": mse**0.5,
        "psnr_db": float("inf") if mse == 0 else float(10 * np.log10(255**2 / mse)),
        "ssim_luma": _ssim_gray(ref, cand),
        "max_abs_error": float(abs_delta.max()),
        "dark_pixels_reference": float(np.mean(np.max(ref, axis=2) < 8)),
        "dark_pixels_candidate": float(np.mean(np.max(cand, axis=2) < 8)),
    }
    if diff_out:
        amplified = np.clip(abs_delta * 8.0, 0, 255).astype(np.uint8)
        diff_out.parent.mkdir(parents=True, exist_ok=True)
        Image.fromarray(amplified, "RGB").save(diff_out)
        result["diff_amplified_x8"] = str(diff_out)
    return result


def main() -> int:
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("reference", type=Path)
    p.add_argument("candidate", type=Path)
    p.add_argument("--diff", type=Path)
    p.add_argument("--json-out", type=Path)
    args = p.parse_args()
    result = compare(args.reference, args.candidate, args.diff)
    text = json.dumps(result, ensure_ascii=False, indent=2)
    if args.json_out:
        args.json_out.parent.mkdir(parents=True, exist_ok=True)
        args.json_out.write_text(text + "\n", encoding="utf-8")
    print(text)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
