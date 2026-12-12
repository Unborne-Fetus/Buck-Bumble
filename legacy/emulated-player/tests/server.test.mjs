import test from 'node:test';
import assert from 'node:assert/strict';
import path from 'node:path';
import { resolveFile } from '../scripts/serve.mjs';

test('static routes resolve indexes and nested runtime files', () => {
  const root = path.resolve('dist/web');
  assert.equal(resolveFile(root, '/'), path.join(root, 'index.html'));
  assert.equal(resolveFile(root, '/runtime/loader.js?x=1'), path.join(root, 'runtime/loader.js'));
});

test('encoded traversal cannot escape the served build', () => {
  const root = path.resolve('dist/web');
  assert.throws(() => resolveFile(root, '/..%2f..%2fpackage.json'), /Outside static root/);
  assert.throws(() => resolveFile(root, '/%'), URIError);
});
