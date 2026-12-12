import { test, expect } from '@playwright/test';

test('boots the real cartridge, persists it locally, and runs without external requests', async ({ page }) => {
  test.skip(!process.env.BUCK_ROM, 'Set BUCK_ROM to a local USA cartridge; no ROM is distributed in CI.');
  const external = [];
  const errors = [];
  page.on('request', request => {
    if (/^https?:/.test(request.url()) && new URL(request.url()).hostname !== '127.0.0.1') external.push(request.url());
  });
  page.on('pageerror', error => errors.push(error.message));
  await page.goto('/');
  await page.locator('#rom').setInputFiles(process.env.BUCK_ROM);
  await expect(page.locator('#play')).toBeEnabled();
  await page.reload();
  await expect(page.locator('#play')).toBeEnabled();
  await page.locator('#play').click();
  await expect(page.locator('#session-status')).toContainText('Game running', { timeout: 60000 });
  const frame = page.frames().find(item => item.url().endsWith('/player.html'));
  await expect.poll(() => frame.evaluate(() => EJS_emulator.gameManager.functions.getFrameNum()), { timeout: 60000 }).toBeGreaterThan(60);
  await page.getByRole('button', { name: 'Controls', exact: true }).click();
  await expect.poll(() => frame.evaluate(() => EJS_emulator.paused)).toBe(true);
  await page.getByRole('button', { name: 'Close controls' }).click();
  await expect.poll(() => frame.evaluate(() => EJS_emulator.paused)).toBe(false);
  const state = await frame.evaluate(() => {
    const bytes = EJS_emulator.gameManager.getState();
    window.testSavedState = bytes;
    return { length: bytes.length, frame: EJS_emulator.gameManager.functions.getFrameNum() };
  });
  expect(state.length).toBeGreaterThan(1000000);
  await expect.poll(() => frame.evaluate(() => EJS_emulator.gameManager.functions.getFrameNum())).toBeGreaterThan(state.frame + 5);
  await frame.evaluate(() => EJS_emulator.gameManager.loadState(window.testSavedState));
  await page.locator('#leave').click();
  await expect(page.locator('#library')).toBeVisible();
  await page.locator('#forget').click();
  await page.reload();
  await expect(page.locator('#play')).toBeDisabled();
  expect(external).toEqual([]);
  expect(errors).toEqual([]);
});
