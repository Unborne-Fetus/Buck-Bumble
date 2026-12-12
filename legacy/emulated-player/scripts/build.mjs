import { cp, mkdir, readFile, rm, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { prepareRuntime, root } from './prepare-runtime.mjs';

const output = path.join(root, 'dist/web');
await rm(output, { recursive: true, force: true });
await mkdir(output, { recursive: true });
await cp(path.join(root, 'web'), output, { recursive: true });
await prepareRuntime(path.join(output, 'runtime'));
await cp(path.join(root, 'LICENSE'), path.join(output, 'LICENSE.txt'));
await cp(path.join(root, 'THIRD_PARTY_NOTICES.md'), path.join(output, 'THIRD_PARTY_NOTICES.txt'));
const pkg = JSON.parse(await readFile(path.join(root, 'package.json'), 'utf8'));
await writeFile(path.join(output, 'version.json'), JSON.stringify({ version: pkg.version }) + '\n');
await writeFile(path.join(output, '.nojekyll'), '');
console.log(`Buck Bumble ${pkg.version}: ${output}`);
