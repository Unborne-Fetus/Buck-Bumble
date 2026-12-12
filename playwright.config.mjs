import { defineConfig } from '@playwright/test';
export default defineConfig({
  testDir: './tests',
  testMatch: 'web.spec.mjs',
  timeout: 30000,
  use: {
    baseURL: 'http://127.0.0.1:3000',
    launchOptions: {
      ...(process.env.BUCK_CHROMIUM ? { executablePath: process.env.BUCK_CHROMIUM } : {}),
      args: ['--no-sandbox', '--use-angle=swiftshader', '--enable-unsafe-swiftshader']
    },
    screenshot: 'only-on-failure',
    trace: 'retain-on-failure'
  },
  webServer: { command: 'node scripts/serve.mjs', url: 'http://127.0.0.1:3000', reuseExistingServer: !process.env.CI }
});
