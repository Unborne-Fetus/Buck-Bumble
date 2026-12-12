#!/usr/bin/env bash
# The stable page checks at startup. Assets within each revision are immutable.
set -euo pipefail
cd "$(dirname "$0")/.."
revision="${1:-${GITHUB_SHA:-}}"
if [[ ! "$revision" =~ ^[a-f0-9]{40}$ ]]; then
  printf 'An exact Git revision is required to stage the web release.\n' >&2
  exit 2
fi
test -s dist/web/index.wasm
test -s dist/web/index.pck
mkdir -p "dist/pages/builds/$revision"
cp -a dist/web/. "dist/pages/builds/$revision/"
sed "s/__BUCK_DEPLOY_SHA__/$revision/g" tools/pages_index.html > dist/pages/index.html
printf '{"revision":"%s"}\n' "$revision" > dist/pages/version.json
printf 'BUCK WEB RELEASE READY: %s (restart manifest and revisioned build).\n' "$revision"
