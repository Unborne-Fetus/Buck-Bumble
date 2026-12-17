#!/usr/bin/env python3
"""Publish an existing, successful main build using a repo-scoped Actions token."""
import base64
import hashlib
import json
import os
from pathlib import Path
import re
import struct
import subprocess
import zipfile


def gh(*args, **kwargs):
    return subprocess.run(['gh', *args], check=True, **kwargs)


def api(path):
    return json.loads(gh('api', path, capture_output=True, text=True).stdout)


def validate_package(archive, asset_sha, outpost_required=False):
    with zipfile.ZipFile(archive) as bundle:
        names = set(bundle.namelist())
        required = {'buck_bumble.exe', 'SDL2.dll', 'dxcompiler.dll', 'dxil.dll',
                    'assets/buck-usa.bba', 'LICENSE', 'README.md'}
        if not required <= names:
            raise ValueError('The native executable, assets, DLLs or notices are missing')
        if outpost_required:
            paving = 'assets/outpost-pack/'
            pack = json.loads(bundle.read(paving + 'rt64.json'))
            hashes = [item['hashes']['rt64'] for item in pack['textures']]
            if hashes != ['4255434b4f555401'] or pack['textures'][0]['path'] != 'paving-ai':
                raise ValueError('Outpost paving must bind only to the isolated floor alias')
            image = bundle.read(paving + 'paving-ai.png')
            if not image.startswith(b"\x89PNG\r\n\x1a\n"):
                raise ValueError('The approved paving image is missing or invalid')
        if any(Path(name).suffix.lower() in {'.z64', '.v64', '.n64', '.rom'} for name in names):
            raise ValueError('A cartridge image cannot be included in the standalone release')
        if hashlib.sha256(bundle.read('assets/buck-usa.bba')).hexdigest() != asset_sha:
            raise ValueError('The native data does not match the built source revision')
        executable = bundle.read('buck_bumble.exe')
        if len(executable) < 64 or executable[:2] != b'MZ':
            raise ValueError('The player is not a Windows executable')
        pe = struct.unpack_from('<I', executable, 0x3C)[0]
        if executable[pe:pe+4] != b'PE\0\0' or struct.unpack_from('<H', executable, pe+4)[0] != 0x8664:
            raise ValueError('The player is not an x64 Windows executable')


def main():
    repo = os.environ['GITHUB_REPOSITORY']
    run_id, tag = os.environ['NATIVE_SOURCE_RUN_ID'], os.environ['NATIVE_RELEASE_TAG']
    if not run_id.isdecimal() or not re.fullmatch(r'native-standalone-[A-Za-z0-9._-]+', tag):
        raise ValueError('Provide a numeric run ID and native-standalone release tag')
    prefix = f'repos/{repo}'
    run = api(f'{prefix}/actions/runs/{run_id}')
    if run['conclusion'] != 'success' or run['head_branch'] != 'main' or run['name'] != 'Build native game code':
        raise ValueError('Publish only a successful native build from main')
    source_sha = run['head_sha']
    artifacts = api(f'{prefix}/actions/runs/{run_id}/artifacts')['artifacts']
    artifact = next(a for a in artifacts if a['name'] == 'Buck-Bumble-Native-Experimental-Windows' and not a['expired'])
    metadata_file = api(f'{prefix}/contents/native/assets/buck-usa.json?ref={source_sha}')
    metadata = json.loads(base64.b64decode(metadata_file['content']))
    output = Path('build/Buck-Bumble-Native-Standalone-Windows.zip')
    output.parent.mkdir(exist_ok=True)
    with output.open('wb') as destination:
        gh('api', f'{prefix}/actions/artifacts/{artifact["id"]}/zip', stdout=destination)
    digest = 'sha256:' + hashlib.sha256(output.read_bytes()).hexdigest()
    if artifact.get('digest') != digest:
        raise ValueError('The downloaded build archive failed its integrity check')
    is_outpost = tag == 'native-standalone-0.3.0-alpha5'
    daylight = tag == 'native-standalone-0.3.0-alpha7'
    validate_package(output, metadata['sha256'], outpost_required=is_outpost or daylight)
    if daylight:
        with zipfile.ZipFile(output) as bundle:
            if b'0.3.0-alpha7' not in bundle.read('buck_bumble.exe'):
                raise ValueError('The Windows player does not contain the Alpha 7 version string')
    notes = output.with_suffix('.md')
    notes.write_text(
        ('**Alpha 7 graphics preview** for Windows x64. This build adds surface lighting, '
         'foliage highlights, fine texture relief and a daylight gradient. Enhanced mode '
         'uses bilinear filtering and requests 2× MSAA on supported GPUs.\n\n'
         'For lower GPU usage, set `BUCK_LOW_RES=1` before launch. For the original '
         '4:3 presentation and artwork, set `BUCK_CLASSIC_DISPLAY=1` and '
         '`BUCK_CLASSIC_ART=1`.\n\n' if daylight else '') +
        ('Approved Outpost paving: original lighting, the new texture and subtler raised stones. Collision is unchanged. Windows prerelease only.\n\n' if is_outpost else '') +
        'Extract the entire ZIP and double-click **buck_bumble.exe**. No ROM file, '
        'ROM selection or terminal command is required. Keep the **assets** folder '
        'and the three DLLs beside the executable.\n\n'
        'Game logic and audio DSP are compiled C/C++; extracted game data is bundled. '
        'The original cartridge image is not included.\n\n'
        'Keyboard: WASD stick, J=A, K=B, Space=Z, Enter=Start, Q/E=L/R, '
        'arrows=C buttons, Esc=close. An SDL controller is also supported.\n\n'
        'Experimental: startup, title and Mission 1 movement were exercised locally. '
        'Windows and Linux headless boot tests use the bundled data without a ROM. '
        'Native progress storage is enabled automatically. Saves are kept under '
        '%LOCALAPPDATA%/BuckBumble/saves/controller1.mpk on Windows. '
        'The original compiled PFS allocation/save/reopen/load integration test passes. '
        'Mission completion, later levels and '
        'Windows windowed gameplay remain unvalidated.\n\n'
        f'Source on main: {source_sha}.\n', encoding='utf-8')
    existing = subprocess.run(['gh', 'release', 'view', tag, '--repo', repo,
        '--json', 'isDraft,targetCommitish'], capture_output=True, text=True)
    if existing.returncode == 0:
        release = json.loads(existing.stdout)
        if not release['isDraft'] or release['targetCommitish'] != source_sha:
            raise ValueError('Use a new tag rather than replacing a published or different build')
        gh('release', 'edit', tag, '--repo', repo, '--notes-file', str(notes))
    else:
        gh('release', 'create', tag, '--repo', repo, '--target', source_sha,
           '--title', ('Windows Alpha 7 — Surface lighting and daylight' if daylight else 'Native standalone Windows alpha'), '--notes-file', str(notes), '--draft', '--prerelease')
    gh('release', 'upload', tag, str(output), '--repo', repo, '--clobber')
    gh('release', 'edit', tag, '--repo', repo, '--draft=false', '--prerelease')
    print(f'Published https://github.com/{repo}/releases/tag/{tag}')


if __name__ == '__main__':
    main()
