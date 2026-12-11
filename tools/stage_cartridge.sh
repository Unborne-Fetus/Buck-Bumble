#!/usr/bin/env bash
# Stage only the launcher; each browser retrieves the upstream binaries itself.
set -euo pipefail
cd "$(dirname "$0")/.."
destination="${1:-dist/web}"
mkdir -p "$destination"
cp tools/cartridge.{html,css,js} tools/cartridge-assets.{html,js} tools/cartridge-notices.html "$destination/"
