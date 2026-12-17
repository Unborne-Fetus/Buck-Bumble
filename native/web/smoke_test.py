#!/usr/bin/env python3
"""Exercise the real WebAssembly game through Chromium, pixels, and keyboard input."""
import argparse
import base64
import functools
import hashlib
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
parser.add_argument('--outpost', action='store_true')
parser.add_argument('--manual-report', action='store_true')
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

def title_pixels(page):
    # The menu's silver selection pulses through green and gold. Its cover-art
    # layout stays constant, so also recognize the real rendered title visually.
    image = Image.open(io.BytesIO(capture_canvas(page))).convert('L').resize((16, 16))
    pixels = list(image.get_flattened_data())
    mean = sum(pixels)/len(pixels)
    fingerprint = sum((value>mean)<<i for i,value in enumerate(pixels))
    reference = 0x3c00fe00ff00ff81ff81ff81ff837f013f01fb81ff81ff01ff007e00000
    return (fingerprint ^ reference).bit_count() <= 12

def selector_pixels(page):
    # The real selector has a distinctive flat gold SELECT MISSION banner.
    # The original silver mission digits are stylized; OCR read 01 as O4/OL.
    frame = Image.open(io.BytesIO(capture_canvas(page))).convert('RGB').resize((640,480))
    region=frame.crop((100,20,540,106))
    mask=Image.new('L',region.size)
    mask.putdata([255 if r>115 and g>105 and b<min(r,g)*.65 else 0 for r,g,b in region.get_flattened_data()])
    pixels=mask.resize((32,8)).get_flattened_data()
    fingerprint=sum((v>62)<<i for i,v in enumerate(pixels))
    reference=0x7e300f3e7ffb3ffe77ff37fe7ffe3ffe7ffe7ffe039e304000000000
    return (fingerprint ^ reference).bit_count()<=28

def outpost_label(page):
    # Original mission 07 label captured at the same internal render scale.
    # This silver-letter mask separates it from all twelve other tested rows
    # and is independent of Tesseract's failure on the short stylized word.
    frame = Image.open(io.BytesIO(capture_canvas(page))).convert('RGB').resize((640,480))
    region=frame.crop((221,276,420,319))
    mask=Image.new('L',region.size)
    mask.putdata([255 if min(p)>145 and p[0]+12>=p[2] else 0 for p in region.get_flattened_data()])
    fingerprint=sum((v>65)<<i for i,v in enumerate(mask.resize((32,8)).get_flattened_data()))
    reference=0x80000093800003fef74002fffe60
    return (fingerprint ^ reference).bit_count()<=10

def outpost_screen(page):
    frame=Image.open(io.BytesIO(capture_canvas(page))).convert('RGB').resize((640,480))
    def distance(rect,reference):
        crop=frame.crop(rect)
        mask=Image.new('L',crop.size)
        mask.putdata([255 if min(p)>143 and max(p)-min(p)<42 else 0 for p in crop.get_flattened_data()])
        actual=sum((v>70)<<i for i,v in enumerate(mask.resize((32,8)).get_flattened_data()))
        return (actual^reference).bit_count()
    values=list(frame.convert('L').resize((16,16)).get_flattened_data())
    mean=sum(values)/len(values)
    layout=sum((v>mean)<<i for i,v in enumerate(values))
    if (layout^0x3803fb83ffe7ffe73f07bf07ff0ffeefffc7fd476e064704018400c62c80000).bit_count()<=26:
        return 'notice'
    if distance((76,94,330,122),0x37a004a05f402ba83fc12b0616411bbe82410a1c002184a000000000)<=24:
        return 'briefing'
    return None

def shock_briefing(page):
    # Match just the silver "Shock Strike" lettering over the moving scenery.
    # The two backdrops can make OCR miss the white text against the clouds.
    frame = Image.open(io.BytesIO(capture_canvas(page))).convert('RGB').resize((640, 480))
    title = frame.crop((226, 93, 374, 124))
    mask = Image.new('L', title.size)
    mask.putdata([255 if min(p) > 186 and max(p)-min(p) < 35 else 0 for p in title.get_flattened_data()])
    actual = sum((v > 70) << i for i,v in enumerate(mask.resize((32, 8)).get_flattened_data()))
    reference = 0x40906376c37de336836dc33ec19b602221012002c000600000000
    return (actual ^ reference).bit_count() <= 14

def mission_pause(words):
    # The player's gold reticle can intersect the B/R in "Briefing" behind the
    # transparent menu. Require the distinctive mission-only label while allowing
    # that observed OCR overlap (for example "REVIEW CERI EE FING").
    return re.search(r'\bREVIEW[\sA-Z0-9]{0,18}F[I1]N[G6]|\bRESTART\s+MISSION', words)

def ocr(page):
    capture = capture_canvas(page)
    (args.artifacts/'latest.png').write_bytes(capture)
    rgb = Image.open(io.BytesIO(capture)).convert('RGB').resize((640, 480))
    image = ImageOps.autocontrast(rgb.convert('L').resize((1280, 960))).filter(ImageFilter.SHARPEN)
    # The selected title item is silver over a detailed cover illustration.
    # Isolate that lettering; luminance alone loses it in the background art.
    title_row = rgb.crop((140, 205, 500, 270)).resize((1080, 195))
    silver = Image.new('L', title_row.size)
    silver.putdata([0 if min(pixel)>120 and max(pixel)-min(pixel)<50 else 255 for pixel in title_row.get_flattened_data()])
    # The mission pause menu overlays gold lettering on a moving 3D scene.
    # Color-separate its mission-only item from the sky, terrain, and player.
    pause_row = rgb.crop((140, 150, 500, 198))
    gold = Image.new('L', pause_row.size)
    gold.putdata([0 if r>90 and g>80 and b<min(r,g)*.65 else 255 for r,g,b in pause_row.get_flattened_data()])
    gold = gold.resize((1080, 144))
    words = []
    with tempfile.TemporaryDirectory() as folder:
        for index, source in enumerate((image, image.point(lambda value: 0 if value > 122 else 255), silver, gold)):
            path = Path(folder) / f'ocr-{index}.png'
            source.save(path)
            result = subprocess.run(['tesseract', str(path), 'stdout', '--psm', '7' if index >= 2 else '11'], capture_output=True, text=True, timeout=25, check=True, env={**os.environ, 'OMP_THREAD_LIMIT':'1', 'OMP_NUM_THREADS':'1'})
            words.append(result.stdout.upper())
    text='\n'.join(words)
    (args.artifacts/'latest-ocr.txt').write_text(text)
    (args.artifacts/'latest.png').write_bytes(capture)
    return text

def key(page, name, hold=80):
    page.locator('#canvas').focus()
    page.keyboard.down(name)
    page.wait_for_timeout(hold)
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
        page.add_init_script('''window.testPad=null;
            Object.defineProperty(navigator,'getGamepads',{configurable:true,value:()=>[window.testPad]});''')
        page.goto(url, wait_until='networkidle')
        assert page.locator('input[type=file]').count() == 0, 'Player unexpectedly requests a cartridge'
        assert page.locator('header,footer,button,select,a,#cover,#toolbar').count() == 0, 'Unexpected web chrome'
        assert page.locator('#status').is_hidden()
        assert page.locator('#canvas').evaluate('(c) => {const r=c.getBoundingClientRect(); return r.x===0 && r.y===0 && r.width===innerWidth && r.height===innerHeight && getComputedStyle(c).objectFit==="contain";}')
        # Assert real drawing starts before any browser interaction.
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
        page.click('#canvas')
        page.wait_for_function('!Module.buckAudio || Module.buckAudio.state === "running"')
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_audio_tasks() >= 4', timeout=30000)
        assert page.locator('#canvas').get_attribute('data-graphics-mode') == 'remaster'
        assert page.evaluate('[Module.canvas.width,Module.canvas.height]') == [640,480]
        assert page.evaluate('crossOriginIsolated') is False, 'Test must cover ordinary static hosting without isolation headers'
        snapshot(page, 'boot')
        title = re.compile(r'ST[AE]RT\s*([14AIL2Z](\s*P|\s+PLAYER))\s*G[AE]ME|LOAD\s+GAME')
        deadline, skips, words = time.monotonic()+180, 0, ''
        last_report=0
        while time.monotonic() < deadline:
            words = ocr(page)
            if title.search(words) or title_pixels(page): break
            if time.monotonic()-last_report>15:
                last_report=time.monotonic()
                print('Awaiting title:', words.replace('\n',' ')[:150], page.evaluate('({lists:Module._buck_web_lists(),audio:Module._buck_web_audio_tasks()})'), flush=True)
            if skips == 0 and re.search(r'RURAL\s+ENGLAND|MICAL\s+SPILL|EVIL\s+HERD|THIS\s+THREAT', words):
                key(page, 'j');skips += 1
                page.wait_for_timeout(1500)
            elif re.search(r'PRESS\s+START|PUSH\s+START', words): key(page, 'Enter')
            page.wait_for_timeout(1000)
        else: raise AssertionError(f'Original title menu was not recognized: {words}')
        snapshot(page, 'title-menu')
        image = Image.open(io.BytesIO(capture_canvas(page))).convert('RGB')
        assert len(image.getcolors(image.width*image.height) or []) >= 24, 'Game canvas lacks real rendered detail'
        if args.outpost:
            def pad(bits):
                page.evaluate('(bits)=>Module._buck_web_input(bits,0,0)',bits)
                page.wait_for_timeout(300)
            for button in (0x100,0x400,0x400,0x100):
                pad(0x2000|button);pad(0x2000)
            pad(0)
            for button in (0x100,0x800,0x400,0x200,0x200,0x800,0x100,0x100):
                pad(button);pad(0)
        key(page, 'j')
        if args.outpost:
            for attempt in range(12):
                if selector_pixels(page): break
                page.wait_for_timeout(500)
            else: raise AssertionError(f'Native mission selector banner not found: {ocr(page)}')
            snapshot(page,'mission-selector')
            for step in range(13):
                assert selector_pixels(page), 'Left Outpost mission selection unexpectedly'
                snapshot(page,f'outpost-selector-step-{step:02}')
                if outpost_label(page): break
                key(page,'w',110)
                page.wait_for_timeout(650)
            else: raise AssertionError('Original Outpost mission label not matched in selector')
            snapshot(page,'outpost-selected')
            key(page,'j')
        if args.outpost:
            for attempt in range(23):
                screen=outpost_screen(page)
                if screen is None and attempt in (3,9,15):
                    text=ocr(page)
                    if re.search(r'RUMBLE',text) and re.search(r'BE\s+USED|REMOVE',text):
                        screen='notice'
                    elif re.search(r'MISSION[^A-Z]{0,12}7',text) and re.search(r'OUTP[O0]ST',text):
                        screen='briefing'
                if screen=='briefing': break
                if screen=='notice':
                    snapshot(page,'controller-pak-notice')
                    key(page,'j',220)
                    page.wait_for_timeout(1600)
                else:
                    page.wait_for_timeout(500)
            else: raise AssertionError(f'Original Outpost briefing header not rendered: {ocr(page)}')
            snapshot(page,'outpost-briefing')
            # Only a real briefing accepts A to enter gameplay. The preceding
            # accessory prompt consumes the same input but does not start play.
            for _ in range(5):
                key(page,'j',220)
                page.wait_for_timeout(3000)
                if outpost_screen(page)!='briefing': break
            else: raise AssertionError('Outpost briefing did not dismiss with A')
        else:
            accessory_notice = False
            for _ in range(30):
                words = ocr(page)
                if re.search(r'SHOCK[\s\W]*STRIKE', words) or shock_briefing(page): break
                if not accessory_notice and re.search(r'RUMBLE|BE\s+USED|REMOVE\s+THE', words):
                    snapshot(page, 'controller-pak-notice')
                    key(page, 'j');accessory_notice = True
                page.wait_for_timeout(700)
            else: raise AssertionError(f'Mission briefing not recognized: {words}')
            snapshot(page, 'shock-strike-briefing')
            key(page, 'j');page.wait_for_timeout(6000)
        # Wait out the black mission transition on software-rendered browsers.
        for _ in range(40):
            frame = Image.open(io.BytesIO(capture_canvas(page))).convert('L')
            if len(set(frame.resize((64, 48)).get_flattened_data())) >= 24:
                break
            page.wait_for_timeout(300)
        else:
            raise AssertionError('No visible mission frame')
        snapshot(page, 'mission-running')
        if not args.outpost:
            page.locator('#canvas').focus()
            page.evaluate('''() => {
                window.inputProbe=[];
                const original=Module._buck_web_input;
                Module._buck_web_input=(...args)=>{ inputProbe.push(args); return original(...args); };
                window.testPad={connected:true,mapping:'standard',axes:[0.5,-0.25,0.05,0.03],
                  buttons:Array.from({length:16},(_,i)=>({pressed:i===6,value:i===6?0.8:0}))};
            }''')
            page.wait_for_function('inputProbe.some(([b,x,y])=>b===0x2000 && x===40 && y===20)', timeout=5000)
            page.evaluate('testPad=null')
            page.wait_for_function('inputProbe.at(-1).every(x=>x===0)', timeout=5000)
            milestones.append('standard virtual gamepad fire and axes; disconnect neutral')

            key(page, 'w', 800);key(page, 'Space', 800)
        for attempt in range(8):
            key(page, 'Enter');page.wait_for_timeout(1000)
            # Read settled pause frames before toggling Start again. A missed
            # OCR frame must not immediately unpause the menu being inspected.
            for _ in range(3):
                words = ocr(page)
                if mission_pause(words): break
                page.wait_for_timeout(500)
            if mission_pause(words): break
            (args.artifacts/f'pause-attempt-{attempt+1}.png').write_bytes(capture_canvas(page))
            print('Awaiting mission pause:', words.replace('\n',' ')[:180], flush=True)
            page.wait_for_timeout(750)
        else: raise AssertionError(f'In-mission pause menu not recognized: {words}')
        snapshot(page, 'mission-pause-menu')
        if not args.outpost:
            # Compare two pairs of paused frames to reject animation and dithering.
            def surface_frame(enabled):
                page.evaluate('(on)=>Module._buck_web_surface_toggle(on)', int(enabled))
                page.wait_for_timeout(1000)
                return Image.open(io.BytesIO(capture_canvas(page))).convert('RGB')
            frames = [surface_frame(on) for on in (True, False, False, True)]
            frames[0].save(args.artifacts/'scene-lit.png')
            frames[1].save(args.artifacts/'scene-original.png')
            def stable_changes(box):
                stable = changed = 0
                for a,b,c,d in zip(*(frame.crop(box).get_flattened_data() for frame in frames)):
                    if a == d and b == c:
                        stable += 1
                        changed += max(abs(x-y) for x,y in zip(a,b)) >= 3
                return stable, changed
            stable, changed = stable_changes((40, 240, 600, 440))
            print(f'Surface shading: {stable=} {changed=}', flush=True)
            assert stable > 20000 and changed > 1000, 'No visible world lighting change'
            # Use only stable pixels which were the uniform cyan background with
            # lighting off. A constant replacement tint must fail this check.
            rows = [[] for _ in range(frames[0].height)]
            for i, (a,b,c,d) in enumerate(zip(*(frame.get_flattened_data() for frame in frames))):
                if (a == d and b == c and 98 <= b[0] <= 106 and
                        152 <= b[1] <= 160 and 155 <= b[2] <= 163 and a != b):
                    rows[i // frames[0].width].append(a[0])
            def red_span(values):
                values.sort()
                return values[9*len(values)//10] - values[len(values)//10]
            sky = [value for row in rows for value in row]
            if len(sky) > 5000:
                span = red_span(sky)
                print(f'Daylight: pixels={len(sky)} red span={span}', flush=True)
                assert span >= 10, 'Daylight collapsed to a flat tint'
            # A vertical gradient alone must fail when the upper sky is visible.
            # Ignore narrow gaps in the scenery and transient explosions.
            spans = [red_span(row) for row in rows[40:200] if len(row) > 120]
            if len(spans) >= 20:
                detailed = sum(span >= 12 for span in spans)
                print(f'Cloud detail: {detailed}/{len(spans)} sky rows', flush=True)
                assert detailed >= 8, 'Daylight lost horizontal variation'
            milestones.append('paired scene shading comparison')
        if args.outpost:
            assert any('approved Outpost relief drawn' in message for message in logs), 'Default web build did not draw the approved Outpost floor'
            def capture_art(on):
                page.evaluate('(enabled)=>Module._buck_web_outpost_toggle(enabled)',int(on))
                page.wait_for_timeout(1000)
                return Image.open(io.BytesIO(capture_canvas(page))).convert('RGB')
            orig=capture_art(False)
            new=capture_art(True)
            again=capture_art(True)
            last=capture_art(False)
            # Keep the overlay comparison below the pulsing menu.
            region=(90, 367, 606, 440)
            stable=changed=0
            for a,b,c,d in zip(orig.crop(region).get_flattened_data(), new.crop(region).get_flattened_data(),
                               again.crop(region).get_flattened_data(), last.crop(region).get_flattened_data()):
                if a==d and b==c: stable+=1;changed+=max(abs(x-y) for x,y in zip(a,b))>=3
            orig.save(args.artifacts/'outpost-stock.png')
            new.save(args.artifacts/'outpost-relief.png')
            assert any('approved Outpost relief drawn' in message for message in logs), 'No approved Outpost floor face was observed'
            assert stable > 9000 and changed > 300, f'No stable Outpost floor improvement: {stable=} {changed=}'

            hud=(410,27,592,77)
            hudStable=hudChanged=0
            for a,b,c,d in zip(orig.crop(hud).get_flattened_data(), new.crop(hud).get_flattened_data(),
                               again.crop(hud).get_flattened_data(), last.crop(hud).get_flattened_data()):
                if a==d and b==c:
                    hudStable+=1
                    hudChanged+=max(abs(x-y) for x,y in zip(a,b))>=3
            assert hudStable>4000 and hudChanged==0, f'Unrelated HUD changed: {hudStable=} {hudChanged=}'
            assert not errors, errors
            status={'hud_control_unchanged':hudStable,'outpost_overlay_verified': True, 'stable_floor_pixels': stable, 'changed_floor_pixels': changed}
            (args.artifacts/'report.json').write_text(json.dumps(status,indent=2)+'\n')
            print(status, flush=True)
            raise SystemExit(0)

        audio = page.evaluate('audioProbe')
        assert audio['frames'] > 32000 and audio['peak'] > .001, f'No non-silent game audio: {audio}'
        page.wait_for_function('window.Module.buckPersistent===true', timeout=5000)
        page.wait_for_timeout(1500)
        saved = page.evaluate('Array.from(Module.FS.readFile("/persist/controller1.mpk"))')
        assert len(saved) == 32768, 'Invalid browser save image'
        if args.manual_report:
            endpoint = 'https://crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site/v1/game-reports/buck-bumble'
            requests = []
            def mock_report(route):
                cors={'Access-Control-Allow-Origin':'*','Access-Control-Allow-Methods':'POST, OPTIONS','Access-Control-Allow-Headers':'authorization,content-type,x-playtest-sha256'}
                request=route.request
                if request.method=='OPTIONS':
                    route.fulfill(status=204,headers=cors)
                    return
                requests.append(request)
                payload=json.loads(request.post_data)
                route.fulfill(status=201,headers=cors,content_type='application/json',body=json.dumps({'id':payload['id'],'sha256':request.headers['x-playtest-sha256']}))
            page.route(endpoint,mock_report)
            assert page.locator('#buck-report').count()==0
            page.locator('#canvas').focus()
            page.keyboard.press('n')
            box=page.locator('#buck-report')
            assert box.is_visible()
            page.wait_for_timeout(200)
            still=page.evaluate('Module._buck_web_lists()')
            box.locator('[name=token]').fill('qa-upload-only-test')
            box.locator('[name=category]').select_option('visuals')
            box.locator('[name=stage]').fill('Shock Strike')
            box.locator('[name=title]').fill('QA pad check')
            box.locator('[name=description]').fill('Unicode café; synthetic QA only.')
            page.wait_for_timeout(400)
            assert page.evaluate('Module._buck_web_lists()')==still
            assert not requests
            box.locator('[type=submit]').click()
            page.wait_for_function('document.querySelector("#buck-report [role=status]").textContent === "Report sent."',timeout=15000)
            assert len(requests)==1
            req=requests[0]; data=json.loads(req.post_data)
            assert req.method=='POST' and req.all_headers()['authorization']=='Bearer qa-upload-only-test'
            assert req.headers['x-playtest-sha256']==hashlib.sha256(req.post_data_buffer).hexdigest()
            assert re.fullmatch(r'[a-f0-9]{32}',data.pop('id'))
            assert re.fullmatch(r'(?:[a-f0-9]{40}|0\\.0\\.0-local)',data.pop('version'))
            assert data=={'format':'marked-game-report-v1','game_id':'buck-bumble','type':'marked_report','platform':'Web','category':'visuals','stage':'Shock Strike','title':'QA pad check','description':'Unicode café; synthetic QA only.'}
            page.keyboard.press('Escape')
            assert box.is_hidden()
            page.wait_for_function('(prev)=>Module._buck_web_lists()>prev',arg=still)
            milestones.append('Manual report: hidden normally; stock paused while typing; one exact mock-signed Web upload; Escape resumed')
        # Verify the actual virtual Controller Pak survives a page reload.
        page.reload(wait_until='networkidle')
        page.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
        restored = page.evaluate('Array.from(Module.FS.readFile("/persist/controller1.mpk"))')
        assert saved == restored, 'Saved Controller Pak changed across browser reload'
        page.close()  # Release the gameplay WebGL context before testing other profiles.
        # Every explicit quality mode must create the intended real drawing
        # buffer and continue producing game display lists on an ordinary origin.
        graphics_modes = {'remaster': [640, 480]}
        for profile, size in (('classic', [640,480]), ('high', [960,720]), ('wide', [960,540]), ('1080p', [1920,1080]), ('ultrawide', [2520,1080])):
            alt = browser.new_page(viewport={'width':1280,'height':900})
            alt.on('pageerror', lambda error: errors.append(str(error)))
            try:
                alt.goto(url + '?graphics=' + profile + ('&art=off' if profile=='1080p' else ''), wait_until='networkidle')
                alt.wait_for_function('window.Module?.buckReady && Module._buck_web_lists() >= 4', timeout=90000)
                assert alt.locator('#canvas').get_attribute('data-graphics-mode') == profile
                assert alt.evaluate('[Module.canvas.width,Module.canvas.height]') == size
                if profile == 'ultrawide':
                    assert alt.locator('#viewport').evaluate('(v)=>v.style.getPropertyValue("--buck-wide-aspect")') == '2520 / 1080'
                alt.wait_for_timeout(500)
                snapshot(alt, 'graphics-' + profile)
                graphics_modes[profile] = size
            finally:
                alt.close()
        assert not errors, f'Browser runtime errors: {errors}'
        report = dict(url=url, milestones=milestones, audio=audio, save_bytes=len(saved), reload_persistence=True, cpu_emulator=False, graphics_modes=graphics_modes, browser_errors=errors)
        (args.artifacts/'report.json').write_text(json.dumps(report, indent=2)+'\n')
        print(json.dumps(report), flush=True)
        browser.close()
finally:
    (args.artifacts/'browser.log').write_text('\n'.join(logs+errors)+'\n')
    if server: server.shutdown()
