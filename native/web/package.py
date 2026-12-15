#!/usr/bin/env python3
"""Assemble a self-contained static browser player; never package a cartridge."""
from pathlib import Path
import os
import re
import shutil
import sys

root = Path(__file__).resolve().parents[2]
build = Path(sys.argv[1]).resolve()
output = Path(sys.argv[2]).resolve()
# Replacing a generated distribution must not retain an older player/runtime.
# Refuse source/build directories before clearing a previous web output.
if root.is_relative_to(output) or build.is_relative_to(output) or output.is_relative_to(root / 'native'):
    raise SystemExit('Choose a distribution directory outside the source and build trees')
for suffix in ('js', 'wasm', 'data'):
    if not (build / f'buck_web.{suffix}').is_file():
        raise SystemExit(f'Missing browser build: buck_web.{suffix}')
if output.exists():
    if any(output.iterdir()) and not (output / '.nojekyll').is_file():
        raise SystemExit('Refusing to replace a directory that is not a generated web distribution')
    shutil.rmtree(output)
output.mkdir(parents=True, exist_ok=True)
shutil.copytree(root / 'native/site', output, dirs_exist_ok=True)
revision = os.environ.get('GITHUB_SHA', '')
if re.fullmatch(r'[0-9a-f]{40}', revision):
    index = output / 'index.html'
    index.write_text(index.read_text(encoding='utf-8').replace('name="buck-version" content="0.0.0-local"', f'name="buck-version" content="{revision}"', 1), encoding='utf-8')
shutil.copy2(root / "native/toolchain/approved-art/outpost-pack/paving-ai.png", output / "outpost-paving.png")
for suffix in ('js', 'wasm', 'data'):
    shutil.copy2(build / f'buck_web.{suffix}', output)
(output / '.nojekyll').touch()
print(f'Browser player: {output}')
