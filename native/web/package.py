#!/usr/bin/env python3
"""Assemble a self-contained static browser player; never package a cartridge."""
from pathlib import Path
import shutil
import sys

root = Path(__file__).resolve().parents[2]
build = Path(sys.argv[1]).resolve()
output = Path(sys.argv[2]).resolve()
output.mkdir(parents=True, exist_ok=True)
shutil.copytree(root / 'native/site', output, dirs_exist_ok=True)
for suffix in ('js', 'wasm', 'data'):
    shutil.copy2(build / f'buck_web.{suffix}', output)
(output / '.nojekyll').touch()
print(f'Browser player: {output}')
