import { createHash } from 'node:crypto';
import { execFileSync } from 'node:child_process';
import { mkdir, readFile, rm, cp, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

export const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const cache = path.join(root, '.cache/runtime');
const lock = JSON.parse(await readFile(path.join(root, 'runtime.lock.json'), 'utf8'));

export async function prepareRuntime(destination) {
  await mkdir(cache, { recursive: true });
  for (const item of lock.packages) {
    const archive = path.join(cache, item.archive);
    let bytes;
    try { bytes = await readFile(archive); } catch (error) {
      if (error.code !== 'ENOENT') throw error;
      console.log(`Fetching ${item.spec}`);
      const args = ['pack', item.spec, '--ignore-scripts', '--pack-destination', cache];
      if (process.env.npm_execpath) {
        execFileSync(process.execPath, [process.env.npm_execpath, ...args], { cwd: root, stdio: 'inherit' });
      } else {
        execFileSync(process.platform === 'win32' ? 'npm.cmd' : 'npm', args, { cwd: root, stdio: 'inherit' });
      }
      bytes = await readFile(archive);
    }
    const actual = createHash('sha256').update(bytes).digest('hex');
    if (actual !== item.sha256) {
      throw new Error(`Integrity check failed for ${item.archive}. Remove ${archive} and retry.`);
    }
    const extracted = path.join(cache, item.directory);
    await rm(extracted, { recursive: true, force: true });
    await mkdir(extracted, { recursive: true });
    execFileSync('tar', ['-xzf', archive, '--strip-components=1', '-C', extracted], { stdio: 'inherit' });
  }

  await rm(destination, { recursive: true, force: true });
  await cp(path.join(cache, 'frontend/data'), destination, { recursive: true });
  // Upstream probes the CDN on localhost without catching offline failures.
  // This fixed-version distribution is updated through repository builds.
  const emulatorPath = path.join(destination, 'src/emulator.js');
  const updateCheck = 'if (this.debug || (window.location && ["localhost", "127.0.0.1"].includes(location.hostname))) this.checkForUpdates();';
  const emulatorSource = await readFile(emulatorPath, 'utf8');
  if (!emulatorSource.includes(updateCheck)) throw new Error('Upstream update-check patch no longer applies.');
  await writeFile(emulatorPath, emulatorSource.replace(updateCheck, '// Buck Bumble distribution: update checks are handled by repository builds.'));
  // The npm frontend supplies editable sources. Bundle those exact sources in
  // loader order; keep the locally patched files alongside them for inspection.
  const order = ['emulator', 'nipplejs', 'shaders', 'storage', 'gamepad', 'GameManager', 'socket.io.min', 'compression'];
  const sources = await Promise.all(order.map(name => readFile(path.join(destination, 'src', `${name}.js`), 'utf8')));
  await writeFile(path.join(destination, 'emulator.min.js'), sources.join('\n;\n'));
  await cp(path.join(destination, 'emulator.css'), path.join(destination, 'emulator.min.css'));
  for (const name of ['mupen64plus_next-wasm.data', 'mupen64plus_next-legacy-wasm.data']) {
    await cp(path.join(cache, 'core', name), path.join(destination, 'cores', name));
  }
  await cp(path.join(cache, 'core/reports'), path.join(destination, 'cores/reports'), { recursive: true });
  await cp(path.join(cache, 'frontend/LICENSE'), path.join(destination, 'LICENSE'));
  console.log(`Verified and staged EmulatorJS ${lock.version} and Mupen64Plus Next (single-thread WebGL 1/2).`);
}

if (process.argv[1] && path.resolve(process.argv[1]) === fileURLToPath(import.meta.url)) {
  await prepareRuntime(path.join(root, 'dist/web/runtime'));
}
