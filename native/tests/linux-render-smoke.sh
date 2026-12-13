#!/usr/bin/env bash
# Windowed smoke, not an FPS benchmark or a mission-completion test.
set -euo pipefail
exe="$(realpath "$1")"
test -x "$exe"
scratch="$(mktemp -d)"
pid=""
cleanup() {
    if [[ -n "$pid" ]]; then
        kill "$pid" 2>/dev/null || true
        wait "$pid" 2>/dev/null || true
    fi
    if [[ -f "$scratch/player.log" ]]; then cat "$scratch/player.log"; fi
    rm -rf -- "$scratch"
}
trap cleanup EXIT
cd "$scratch"
export XDG_DATA_HOME="$scratch/data" XDG_CONFIG_HOME="$scratch/config" XDG_CACHE_HOME="$scratch/cache"
export SDL_AUDIODRIVER=dummy SDL_VIDEODRIVER=x11 LIBGL_ALWAYS_SOFTWARE=1
if [[ -f /usr/share/vulkan/icd.d/lvp_icd.x86_64.json ]]; then
    export VK_DRIVER_FILES=/usr/share/vulkan/icd.d/lvp_icd.x86_64.json
elif [[ -f /usr/share/vulkan/icd.d/lvp_icd.json ]]; then
    export VK_DRIVER_FILES=/usr/share/vulkan/icd.d/lvp_icd.json
fi
"$exe" >player.log 2>&1 &
pid=$!
game=""
for ((attempt=0; attempt<90; attempt++)); do
    kill -0 "$pid"
    game="$(xdotool search --onlyvisible --name 'Buck Bumble  v.*F1 Options' 2>/dev/null | head -1 || true)"
    [[ -z "$game" ]] || break
    sleep 0.5
done
[[ -n "$game" ]] || { echo 'No native game window'; exit 1; }

rendered=0
for ((attempt=0; attempt<90; attempt++)); do
    kill -0 "$pid"
    if timeout 5 import -window "$game" -resize '160x120!' -depth 8 rgb:frame.rgb 2>/dev/null &&
        python3 -c 'from pathlib import Path; p=Path("frame.rgb").read_bytes(); raise SystemExit(not (len(p)==160*120*3 and len(set(zip(p[0::3],p[1::3],p[2::3])))>=24))'; then
        rendered=1
        break
    fi
    sleep 0.5
done
[[ "$rendered" == 1 ]] || { echo 'Native window did not present a nonblank game image'; exit 1; }

xdotool windowfocus --sync "$game" key F1
options=""
for ((attempt=0; attempt<40; attempt++)); do
    kill -0 "$pid"
    options="$(xdotool search --onlyvisible --name '^Buck Bumble \| Options \| Keyboard$' 2>/dev/null | head -1 || true)"
    [[ -z "$options" ]] || break
    sleep 0.25
done
[[ -n "$options" ]] || { echo 'F1 did not open keyboard options in the rendered player'; exit 1; }
xdotool windowfocus --sync "$options" key Escape
for ((attempt=0; attempt<40; attempt++)); do
    kill -0 "$pid"
    if ! xdotool search --onlyvisible --name '^Buck Bumble \| Options \| Keyboard$' >/dev/null 2>&1; then break; fi
    sleep 0.25
done
if xdotool search --onlyvisible --name '^Buck Bumble \| Options \| Keyboard$' >/dev/null 2>&1; then
    echo 'Escape did not close keyboard options'; exit 1
fi
xdotool windowfocus --sync "$game" key Escape
for ((attempt=0; attempt<40; attempt++)); do
    if ! kill -0 "$pid" 2>/dev/null; then
        wait "$pid"
        pid=""
        echo 'RENDER SMOKE PASS: visible native frame, in-game F1 options, clean keyboard exit'
        exit 0
    fi
    sleep 0.25
done
echo 'Escape did not close the native player'
exit 1
