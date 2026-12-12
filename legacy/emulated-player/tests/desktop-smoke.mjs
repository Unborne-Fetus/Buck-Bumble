import assert from 'node:assert/strict';
import { mkdtemp, rm } from 'node:fs/promises';
import os from 'node:os';
import path from 'node:path';
import { _electron } from 'playwright';

const profile = await mkdtemp(path.join(os.tmpdir(), 'buck-desktop-test-'));
let app;
try {
  const flags = process.platform === 'linux' ? ['--no-sandbox', '--headless', '--ozone-platform=headless', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] : [];
  app = await _electron.launch({ args: [...flags, `--user-data-dir=${profile}`, '.'], timeout: 30000 });
  const page = await app.firstWindow();
  const errors = [];
  page.on('pageerror', error => errors.push(error.message));
  await page.waitForURL('buck://game/index.html');
  await page.locator('#choose').waitFor();
  assert.equal(await page.title(), 'Buck Bumble');
  assert.equal(await page.evaluate(() => typeof require), 'undefined');
  assert.equal(await page.evaluate(() => typeof process), 'undefined');
  assert.equal(await page.locator('#play').isDisabled(), true);
  await page.locator('#help').click();
  assert.equal(await page.locator('#controls').isVisible(), true);
  await page.locator('#close-help').click();
  if (process.env.BUCK_ROM) {
    await page.locator('#rom').setInputFiles(process.env.BUCK_ROM);
    await page.locator('#play').click();
    await page.waitForFunction(() => document.getElementById('session-status').textContent.startsWith('Game running'), { timeout: 60000 });
    const frame = page.frames().find(item => item.url().endsWith('/player.html'));
    await frame.waitForFunction(() => EJS_emulator.gameManager.functions.getFrameNum() > 10, { timeout: 30000 });
    assert.match(await page.locator('#session-status').innerText(), /Game running/);
    await page.locator('#leave').click();
    await page.locator('#play').waitFor({ state: 'visible' });
    await page.reload();
    await page.waitForFunction(() => !document.getElementById('play').disabled);
    console.log('Desktop cartridge import, frame execution, save flush and persistence passed.');
  }
  assert.deepEqual(errors, []);
  console.log('Desktop protocol, isolated renderer and controls passed.');
} finally {
  if (app) await app.close();
  await rm(profile, { recursive: true, force: true });
}
