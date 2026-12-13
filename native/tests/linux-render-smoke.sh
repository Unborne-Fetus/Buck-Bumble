#!/usr/bin/env bash
# Windowed startup and optional first-mission entry; not an FPS or completion test.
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

if [[ "${BUCK_VERIFY_SHOCK_STRIKE:-0}" != 1 ]]; then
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
fi
if [[ "${BUCK_VERIFY_SHOCK_STRIKE:-0}" == 1 ]]; then
    # Only observe game pixels and send the same keyboard keys a player uses.
    # Require distinct title, briefing and mission-pause text in order.
    read_pixels() {
        local input="$1" threshold="$2"
        local effects=(-colorspace gray -normalize -sharpen 0x0.7)
        if [[ "$threshold" != none ]]; then effects+=(-threshold "$threshold" -negate); fi
        timeout 5 convert "$input" -resize '1280x960!' "${effects[@]}" png:ocr.png || return 1
        timeout 5 tesseract ocr.png stdout --psm 11 | tr '[:lower:]' '[:upper:]'
    }
    screen_text() {
        # ImageMagick 6 import captures the window, but does not accept
        # convert-only filters such as -normalize.
        timeout 5 import -window "$game" png:captured.png || return 1
        read_pixels captured.png "$1"
    }
    visible_text() {
        local pattern="$1" threshold
        for threshold in none 48%; do
            words="$(screen_text "$threshold")" || continue
            if grep -Eq "$pattern" <<< "$words"; then return 0; fi
        done
        return 1
    }
    report_last() {
        printf 'Last OCR result: %s\n' "${words:-<none>}"
    }
    # Validate the OCR adapter before relying on absence of in-game text.
    convert -size 960x720 xc:white -fill black -font DejaVu-Sans -pointsize 40 \
        -gravity center -annotate 0 'START 1P GAME' png:ocr-fixture.png
    if ! read_pixels ocr-fixture.png none | grep -Fq 'START 1P GAME'; then
        echo 'Local OCR fixture failed; game progression was not tested'; exit 1
    fi
    xdotool windowfocus --sync "$game"
    menu_seen=0
    words=""
    # The original startup + story can take over a minute. Do not time out
    # at a logo, and avoid repeatedly pressing Start on an unrecognized screen.
    title_deadline=$((SECONDS + 145))
    last_probe=$SECONDS
    story_key=0
    story_pattern='MICAL[[:space:]]+SPILL|EVIL[[:space:]]+HERD|THIS[[:space:]]+THREAT'
    while (( SECONDS < title_deadline )); do
        kill -0 "$pid"
        if visible_text 'START[[:space:]]*([1IL2Z]([[:space:]]*P|[[:space:]]+PLAYER))[[:space:]]*GAME|LOAD[[:space:]]+GAME'; then
            menu_seen=1
            break
        fi
        if (( story_key < 2 )) && grep -Eq "$story_pattern" <<< "$words"; then
            # Use normal skip input only while the rendered original story is identified.
            # Recheck the next frame before trying the alternate key.
            story_key=$((story_key + 1))
            if (( story_key == 1 )); then skip=Return; else skip=j; fi
            printf 'BUCK MILESTONE: original story intro visible; testing %s skip\n' "$skip"
            xdotool keydown "$skip"; sleep 0.20; xdotool keyup "$skip"
            sleep 2
        fi
        if (( SECONDS - last_probe >= 20 )); then
            last_probe=$SECONDS
            # Log only aggregate pixel evidence, not original frames.
            if timeout 5 import -window "$game" -resize '160x120!' -depth 8 rgb:diagnostic.rgb; then
                python3 -c 'from pathlib import Path; import hashlib; p=Path("diagnostic.rgb").read_bytes(); print("Buck frame sample:", len(set(zip(p[0::3],p[1::3],p[2::3]))), "colors, digest", hashlib.sha256(p).hexdigest()[:12])'
            fi
            printf 'Waiting for original title; recent OCR: %.140s\n' "${words//$'\n'/ }"
            if grep -Eq 'PRESS[[:space:]]+START|PUSH[[:space:]]+START' <<< "$words"; then
                xdotool keydown Return; sleep 0.16; xdotool keyup Return
            fi
        fi
        sleep 0.8
    done
    [[ "$menu_seen" == 1 ]] || { echo 'Original title menu not recognized'; report_last; exit 1; }
    echo 'BUCK MILESTONE: original title menu'
    # An unmodified, fresh profile leaves Start 1P Game selected.
    xdotool keydown j; sleep 0.20; xdotool keyup j
    briefing_seen=0
    for ((attempt=0; attempt<28; attempt++)); do
        kill -0 "$pid"
        if visible_text 'SHOCK[[:space:][:punct:]]*STRIKE'; then
            briefing_seen=1
            break
        fi
        sleep 0.55
    done
    [[ "$briefing_seen" == 1 ]] || { echo 'Shock Strike briefing not recognized'; report_last; exit 1; }
    echo 'BUCK MILESTONE: Shock Strike briefing'
    xdotool keydown j; sleep 0.20; xdotool keyup j
    sleep 4
    # Validate a mission-only menu rather than mistaking an animated intro or splash for gameplay.
    mission_seen=0
    for ((attempt=0; attempt<8; attempt++)); do
        kill -0 "$pid"
        xdotool keydown Return; sleep 0.2; xdotool keyup Return
        sleep 1
        if visible_text 'REVIEW[[:space:]]+BRIEFING|RESTART[[:space:]]+MISSION'; then
            mission_seen=1
            break
        fi
        sleep 0.75
    done
    [[ "$mission_seen" == 1 ]] || { echo 'Shock Strike mission pause menu not recognized'; report_last; exit 1; }
    echo 'SHOCK STRIKE ENTRY PASS: title, briefing and first mission confirmed from rendered game'
fi
xdotool windowfocus --sync "$game" key Escape
for ((attempt=0; attempt<40; attempt++)); do
    if ! kill -0 "$pid" 2>/dev/null; then
        wait "$pid"
        pid=""
        if [[ "${BUCK_VERIFY_SHOCK_STRIKE:-0}" == 1 ]]; then
            echo 'MISSION SESSION EXIT PASS'
        else
            echo 'RENDER SMOKE PASS: visible native frame, in-game F1 options, clean keyboard exit'
        fi
        exit 0
    fi
    sleep 0.25
done
echo 'Escape did not close the native player'
exit 1
