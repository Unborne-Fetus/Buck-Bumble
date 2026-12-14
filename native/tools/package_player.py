#!/usr/bin/env python3
"""Package the native player, its runtime DLLs, and dependency notices."""
import argparse
from pathlib import Path
import shutil

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--build', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    build, output = args.build.resolve(), args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    executable = next((build / name for name in ['buck_bumble.exe', 'Release/buck_bumble.exe', 'buck_bumble'] if (build / name).is_file()), None)
    if not executable:
        parser.error('Build the native player before packaging it.')
    shutil.copy2(executable, output / executable.name)
    assets = executable.parent / 'assets/buck-usa.bba'
    if not assets.is_file():
        parser.error('The native asset pack is missing; rebuild the player before packaging it.')
    (output / 'assets').mkdir(exist_ok=True)
    shutil.copy2(assets, output / 'assets/buck-usa.bba')
    outpost = assets.parent / 'outpost-pack'
    for name in ('paving-ai.png', 'rt64.json'):
        if not (outpost / name).is_file():
            parser.error(f'Missing approved Outpost asset: {name}')
    shutil.copytree(outpost, output / 'assets/outpost-pack', dirs_exist_ok=True)
    if executable.suffix == '.exe':
        for name in ['SDL2.dll', 'dxcompiler.dll', 'dxil.dll']:
            source = executable.parent / name
            if not source.is_file():
                parser.error(f'Missing native runtime dependency: {source}')
            shutil.copy2(source, output / name)
    for source in [ROOT / 'README.md', ROOT / 'LICENSE', ROOT / 'native/VALIDATION.md', ROOT / 'native/THIRD_PARTY_NOTICES.md']:
        shutil.copy2(source, output / source.name)
    notices = output / 'licenses'
    notices.mkdir(exist_ok=True)
    shutil.copy2(ROOT / 'native/third_party/N64Recomp.LICENSE', notices / 'N64Recomp.LICENSE')
    for dependency in ['buck_runtime-src', 'buck_rt64-src']:
        checkout = build / '_deps' / dependency
        if not checkout.is_dir():
            continue
        for source in checkout.rglob('*'):
            if '.git' in source.parts or not source.is_file():
                continue
            if not source.name.upper().startswith(('LICENSE', 'COPYING', 'NOTICE', 'COPYRIGHT')) or source.stat().st_size > 2_000_000:
                continue
            destination = notices / dependency / source.relative_to(checkout)
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(source, destination)
    print(f'Native package written to {output}; extracted assets are bundled and no ROM is required.')


if __name__ == '__main__':
    main()
