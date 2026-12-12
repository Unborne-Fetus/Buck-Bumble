import { test, expect } from '@playwright/test';

test('rejects unsupported and tampered cartridges before starting the player', async ({ page }) => {
  await page.goto('/');
  await expect(page.getByRole('button', { name: 'Play Buck Bumble' })).toBeDisabled();
  await page.locator('#rom').setInputFiles({ name: 'wrong.z64', mimeType: 'application/octet-stream', buffer: Buffer.from('not a cartridge') });
  await expect(page.locator('#status')).toContainText('12 MiB');
  const spoofed = Buffer.alloc(0xc00000);
  spoofed.set([0x80, 0x37, 0x12, 0x40]);
  spoofed.write('BUCK BUMBLE         ', 0x20);
  spoofed.write('NBLE', 0x3b);
  await page.locator('#rom').setInputFiles({ name: 'tampered.z64', mimeType: 'application/octet-stream', buffer: spoofed });
  await expect(page.locator('#status')).toContainText('checksum does not match');
  await expect(page.locator('#play')).toBeDisabled();
  await expect(page.locator('iframe')).toHaveCount(0);
});

test('local-storage failure still leaves import usable', async ({ page }) => {
  await page.addInitScript(() => Object.defineProperty(window, 'indexedDB', { get() { throw new Error('Storage disabled'); } }));
  await page.goto('/');
  await expect(page.locator('#choose')).toBeEnabled();
  await page.locator('#rom').setInputFiles({ name: 'wrong.z64', mimeType: 'application/octet-stream', buffer: Buffer.from('wrong') });
  await expect(page.locator('#status')).toContainText('12 MiB');
});

test('controls and cartridge import fit desktop and narrow touch screens', async ({ page }) => {
  const failures = [];
  page.on('pageerror', error => failures.push(error.message));
  for (const width of [1280, 390, 320]) {
    await page.setViewportSize({ width, height: 850 });
    await page.goto('/');
    await expect(page.locator('#choose')).toBeInViewport();
    await page.getByRole('button', { name: 'Controls', exact: true }).click();
    await expect(page.getByRole('heading', { name: 'Ready for takeoff' })).toBeVisible();
    expect(await page.evaluate(() => document.documentElement.scrollWidth <= innerWidth)).toBe(true);
    await page.getByRole('button', { name: 'Close controls' }).click();
    await expect(page.locator('#controls')).toBeHidden();
  }
  expect(failures).toEqual([]);
});

test('the build serves the pinned runtime and source without a CDN', async ({ request }) => {
  for (const file of ['runtime/loader.js', 'runtime/emulator.min.js', 'runtime/src/GameManager.js', 'runtime/cores/mupen64plus_next-wasm.data', 'runtime/cores/mupen64plus_next-legacy-wasm.data', 'runtime/compression/extract7z.js', 'LICENSE.txt', 'THIRD_PARTY_NOTICES.txt']) {
    expect((await request.get('/' + file)).ok(), file).toBe(true);
  }
});
