#!/usr/bin/env python3
"""Exercise the real WebAssembly game through Chromium, pixels, and keyboard input."""
import argparse
import base64
import functools
import http.server
import io
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile
import threading
import time
from PIL import Image, ImageOps, ImageFilter
from playwright.sync_api import sync_playwright

parser = argparse.ArgumentParser()
parser.add_argument('--directory', type=Path)
parser.add_argument('--url')
parser.add_argument('--artifacts', type=Path, default=Path('test-results/web'))
parser.add_argument('--chromium')
args = parser.parse_args()
args.artifacts.mkdir(parents=True, exist_ok=True)
server = None
if args.url:
    url = args.url
else:
    assert args.directory, '--directory or --url is required'
    class Handler(http.server.SimpleHTTPRequestHandler):
        def log_message(self, *_): pass
    server = http.server.ThreadingHTTPServer(('127.0.0.1', 0), functools.partial(Handler, directory=str(args.directory.resolve())))
    threading.Thread(target=server.serve_forever, daemon=True).start()
    url = f'http://127.0.0.1:{server.server_port}/'
logs, errors, milestones = [], [], []

def capture_canvas(page):
    # Read the actual preserved WebGL drawing surface, independent of CSS layout.
    data = page.evaluate('document.querySelector("#canvas").toDataURL("image/png")')
    return base64.b64decode(data.split(',', 1)[1])

def ocr(page):
    capture = capture_canvas(page)
    (args.artifacts/'latest.png').write_bytes(capture)
    image = ImageOps.autocontrast(Image.open(io.BytesIO(capture)).convert('L').resize((1280, 960))).filter(ImageFilter.SHARPEN)
    words = []
    with tempfile.TemporaryDirectory() as folder:
        for index, source in enumerate((image, image.point(lambda value: 0 if value > 122 else 255))):
            path = Path(folder) / f'ocr-{index}.png'
            source.save(path)
            result = subprocess.run(['tesseract', str(path), 'stdout', '--psm', '11'], capture_output=True, text=True, timeout=25, check=True, env={**os.environ, 'OMP_THREAD_LIMIT':'1', 'OMP_NUM_THREADS':'1'})
            words.append(result.stdout.upper())
    text='\n'.join(words)
    (args.artifacts/'latest-ocr.txt').write_text(text)
    (args.artifacts/'latest.png').write_bytes(capture)
    return text

def key(page, name):
    page.locator('#canvas').focus()
    page.keyboard.down(name)
    page.wait_for_timeout(600)
    page.keyboard.up(name)

def snapshot(page, name):
    (args.artifacts / f'{name}.png').write_bytes(capture_canvas(page))
    milestones.append(name)
    print('BROWSER MILESTONE:', name, flush=True)

try:
    with sync_playwright() as playwright:
        launch = dict(headless=True, args=['--no-sandbox', '--enable-unsafe-swiftshader', '--use-angle=swiftshader', '--autoplay-policy=no-user-gesture-required'])
        if args.chromium: launch['executable_path'] = args.chromium
        browser = playwright.chromium.launch(**launch)
        page = browser.new_page(viewport={'width': 1280, 'height': 1080})
        page.on('console', lambda message: logs.append(f'{message.type}: {message.text}'))
        page.on('pageerror', lambda error: errors.append(str(error)))
        page.add_init_script('''window.audioProbe={frames:0,peak:0};const realStart=AudioBufferSourceNode.prototype.start;AudioBufferSourceNode.prototype.start=function(...args){if(this.buffer){const data=this.buffer.getChannelData(0);audioProbe.frames+=data.length;for(let i=0;i<data.length;i+=16)audioProbe.peak=Math.max(audioProbe.peak,Math.abs(data[i]));}return realStart.apply(this,args);};''')
        page.goto(url, wait_until='networkidle')
        assert page.locator('input[type=file]').count() == 0, 'Player unexpectedly requests a cartridge'
        page.click('#play')
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_audio_tasks() >= 4', timeout=30000)
        assert page.evaluate('crossOriginIsolated') is False, 'Test must cover ordinary static hosting without isolation headers'
        snapshot(page, 'boot')
        title = re.compile(r'START\s*([1IL2Z](\s*P|\s+PLAYER))\s*GAME|LOAD\s+GAME')
        deadline, skips, words = time.monotonic()+600, 0, ''
        last_report=0
        while time.monotonic() < deadline:
            words = ocr(page)
            if title.search(words): break
            if time.monotonic()-last_report>15:
                last_report=time.monotonic()
                print('Awaiting title:', words.replace('\n',' ')[:150], page.evaluate('({lists:Module._buck_web_lists(),audio:Module._buck_web_audio_tasks()})'), flush=True)
            if skips < 2 and re.search(r'MICAL\s+SPILL|EVIL\s+HERD|THIS\s+THREAT', words):
                key(page, 'Enter' if skips == 0 else 'j');skips += 1
                page.wait_for_timeout(1500)
            elif re.search(r'PRESS\s+START|PUSH\s+START', words): key(page, 'Enter')
            page.wait_for_timeout(1000)
        else: raise AssertionError(f'Original title menu was not recognized: {words}')
        snapshot(page, 'title-menu')
        image = Image.open(io.BytesIO(capture_canvas(page))).convert('RGB')
        assert len(image.getcolors(image.width*image.height) or []) >= 24, 'Game canvas lacks real rendered detail'
        key(page, 'j')
        for _ in range(30):
            words = ocr(page)
            if re.search(r'SHOCK[\s\W]*STRIKE', words): break
            page.wait_for_timeout(700)
        else: raise AssertionError(f'Mission briefing not recognized: {words}')
        snapshot(page, 'shock-strike-briefing')
        key(page, 'j');page.wait_for_timeout(6000)
        snapshot(page, 'mission-running')
        key(page, 'w');key(page, 'Space')
        for _ in range(8):
            key(page, 'Enter');page.wait_for_timeout(1000)
            words = ocr(page)
            if re.search(r'REVIEW\s+BRIEFING|RESTART\s+MISSION', words): break
            page.wait_for_timeout(750)
        else: raise AssertionError(f'In-mission pause menu not recognized: {words}')
        snapshot(page, 'mission-pause-menu')
        audio = page.evaluate('audioProbe')
        assert audio['frames'] > 32000 and audio['peak'] > .001, f'No non-silent game audio: {audio}'
        page.wait_for_function('window.Module.buckPersistent===true', timeout=5000)
        page.wait_for_timeout(1500)
        saved = page.evaluate('Array.from(Module.FS.readFile("/persist/controller1.mpk"))')
        assert len(saved) == 32768, 'Invalid browser save image'
        # Pause the host independently of the original in-game pause menu.
        page.click('#pause');page.wait_for_timeout(200)
        lists = page.evaluate('Module._buck_web_lists()')
        page.wait_for_timeout(500)
        assert page.evaluate('Module._buck_web_lists()') == lists, 'Host pause did not pause game threads'
        page.click('#pause');page.wait_for_timeout(500)
        assert page.evaluate('Module._buck_web_lists()') > lists, 'Host resume did not resume game threads'
        # Verify the actual virtual Controller Pak survives a page reload.
        page.reload(wait_until='networkidle');page.click('#play')
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
        restored = page.evaluate('Array.from(Module.FS.readFile("/persist/controller1.mpk"))')
        assert saved == restored, 'Saved Controller Pak changed across browser reload'
        assert not errors, f'Browser runtime errors: {errors}'
        report = dict(url=url, milestones=milestones, audio=audio, save_bytes=len(saved), reload_persistence=True, cpu_emulator=False, browser_errors=errors)
        (args.artifacts/'report.json').write_text(json.dumps(report, indent=2)+'\n')
        print(json.dumps(report), flush=True)
        browser.close()
finally:
    (args.artifacts/'browser.log').write_text('\n'.join(logs+errors)+'\n')
    if server: server.shutdown()
