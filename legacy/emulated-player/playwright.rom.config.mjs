import base from './playwright.config.mjs';
export default { ...base, testMatch: 'gameplay.spec.mjs', timeout: 240000, workers: 1 };
