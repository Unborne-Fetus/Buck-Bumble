#!/usr/bin/env python3
"""Restore the original startup sprite sheet without changing the logo geometry."""
from pathlib import Path
import io
import subprocess
from PIL import Image, ImageFilter

ROOT = Path(__file__).resolve().parents[1]
source = ROOT / "assets/startup_logos.png"
original = Image.open(source).convert("RGB")
smooth = original.resize((original.width * 4, original.height * 4), Image.Resampling.LANCZOS)
edge_image = subprocess.check_output([
    "ffmpeg", "-nostdin", "-hide_banner", "-loglevel", "error",
    "-threads", "1", "-filter_threads", "1", "-i", str(source),
    "-vf", "format=rgba,xbr=n=4", "-frames:v", "1", "-f", "image2pipe",
    "-vcodec", "png", "-",
])
edges = Image.open(io.BytesIO(edge_image)).convert("RGB")
# Strong treatment for the flat logos, conservative treatment for Buck's textured art.
for region, amount in [
    ((0, 0, 1280, 304), .60),
    ((0, 304, 1280, 890), .28),
    ((1400, 0, 2460, 1010), .68),
]:
    smooth.paste(Image.blend(smooth.crop(region), edges.crop(region), amount), region)
smooth = smooth.filter(ImageFilter.UnsharpMask(radius=1.4, percent=42, threshold=3))
# The original four credits lines are drawn as live type rather than magnified pixels.
smooth.paste((0, 0, 0), (0, 890, 1280, 1080))
smooth.save(ROOT / "assets/startup_logos_restored.webp", quality=95, method=6)
