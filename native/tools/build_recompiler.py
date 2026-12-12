#!/usr/bin/env python3
"""Build the exact static recompiler used for the checked-in native C."""
import argparse
import json
from pathlib import Path
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, default=ROOT / '.cache/native-toolchain/N64Recomp')
    parser.add_argument('--jobs', type=int, default=2)
    options = parser.parse_args()
    pin = json.loads((ROOT / 'native/toolchain.lock.json').read_text())['recompiler']
    source = options.source.resolve()
    fresh = not source.exists()
    if fresh:
        source.parent.mkdir(parents=True, exist_ok=True)
        subprocess.run(['git', 'clone', '--no-checkout', pin['repository'], str(source)], check=True)
    actual = subprocess.check_output(['git', '-C', str(source), 'rev-parse', 'HEAD'], text=True).strip()
    if fresh:
        subprocess.run(['git', '-C', str(source), 'checkout', '--detach', pin['revision']], check=True)
    elif actual != pin['revision']:
        dirty = subprocess.check_output(['git', '-C', str(source), 'status', '--porcelain'], text=True).strip()
        if dirty:
            parser.error(f'{source} has edits; choose a clean dependency checkout.')
        subprocess.run(['git', '-C', str(source), 'checkout', '--detach', pin['revision']], check=True)
    subprocess.run(['git', '-C', str(source), 'submodule', 'update', '--init', '--recursive'], check=True)
    patch = ROOT / 'native/toolchain/n64recomp-contreset.patch'
    already_applied = subprocess.run(['git', '-C', str(source), 'apply', '--reverse', '--check', str(patch)], capture_output=True).returncode == 0
    if not already_applied:
        subprocess.run(['git', '-C', str(source), 'apply', '--check', str(patch)], check=True)
        subprocess.run(['git', '-C', str(source), 'apply', str(patch)], check=True)
    cmake = shutil.which('cmake')
    if not cmake:
        parser.error('CMake is required; activate the native toolchain virtual environment.')
    build = source / 'build'
    configure = [cmake, '-S', str(source), '-B', str(build), '-DCMAKE_BUILD_TYPE=Release']
    if not (build / 'CMakeCache.txt').exists() and shutil.which('ninja'):
        configure += ['-G', 'Ninja']
    subprocess.run(configure, check=True)
    subprocess.run([cmake, '--build', str(build), '--target', 'N64RecompCLI', 'RSPRecomp', '--config', 'Release', '-j', str(options.jobs)], check=True)
    print(f'Static recompiler built from {pin["revision"]}: {build}')


if __name__ == '__main__':
    main()
