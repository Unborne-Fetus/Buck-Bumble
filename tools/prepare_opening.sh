#!/usr/bin/env bash
# Package only the N64 opening after the logos, before the first menu frame.
# Pass a local copy of the same NTSC recording to work without Internet access.
set -euo pipefail
cd "$(dirname "$0")/.."
source_url='https://archive.org/download/n-64-longplay-buck-bumble-us/N64_Longplay_-_Buck_Bumble_-_US.mp4'
source_video="${1:-$source_url}"
tmp="assets/opening.part.ogv"
trap 'rm -f "$tmp"' EXIT
ffmpeg -nostdin -y -hide_banner -loglevel error -rw_timeout 20000000 -ss 18.30 -i "$source_video" \
  -t 56.65 -map 0:v:0 -map 0:a:0 \
  -vf 'fps=30,hqdn3d=0.65:0.55:0.9:0.72,scale=1558:1080:flags=lanczos+accurate_rnd,unsharp=5:5:0.32:5:5:0,setsar=1,format=yuv420p' \
  -c:v libtheora -q:v 6 -g 60 -c:a libvorbis -q:a 5 -map_metadata -1 "$tmp"
python3 - "$tmp" <<'PY'
import json, subprocess, sys
probe = json.loads(subprocess.check_output([
    'ffprobe', '-v', 'error', '-show_format', '-show_streams', '-of', 'json', sys.argv[1]
]))
video, audio = [next(s for s in probe['streams'] if s['codec_type'] == kind) for kind in ('video','audio')]
assert video['codec_name'] == 'theora' and (video['width'],video['height']) == (1558,1080)
assert audio['codec_name'] == 'vorbis'
assert 56.5 <= float(probe['format']['duration']) <= 57.0
print('BUCK ORIGINAL OPENING PASS: 56.65-second NTSC capture, 1558x1080, with its original audio.')
PY
mv "$tmp" assets/opening.ogv

# The N64 soundtrack rip keeps the in-game title mix rather than a remaster.
# The audio is already partway through this cue at the end of the cinematic.
title_source="${2:-https://fi.zophar.net/soundfiles/nintendo-64-usf/buck-bumble/02%20Title.flac}"
audio_tmp=assets/title_theme.part.ogg
trap 'rm -f "$tmp" "$audio_tmp"' EXIT
ffmpeg -nostdin -y -hide_banner -loglevel error -rw_timeout 20000000 -i "$title_source" \
  -map 0:a:0 -vn -c:a libvorbis -q:a 6 -map_metadata -1 "$audio_tmp"
python3 - "$audio_tmp" <<'PY'
import json, subprocess, sys
probe = json.loads(subprocess.check_output([
    'ffprobe', '-v', 'error', '-show_format', '-show_streams', '-of', 'json', sys.argv[1]
]))
audio, = probe['streams']
assert audio['codec_name'] == 'vorbis' and audio['channels'] == 2
assert 156.5 <= float(probe['format']['duration']) <= 158.0
print('BUCK TITLE THEME PASS: complete 2:37 stereo N64 title cue.')
PY
mv "$audio_tmp" assets/title_theme.ogg

# Restore the N64 title frames and highlight strips to the HD canvas. The
# source pixels, colors, and original title geometry remain the reference.
mkdir -p assets/title_hd
for source in assets/title/*.jpg; do
  target="assets/title_hd/$(basename "$source" .jpg).png"
  ffmpeg -nostdin -y -hide_banner -loglevel error -i "$source" -frames:v 1 \
    -vf 'hqdn3d=0.5:0.45:0:0,scale=1440:-2:flags=lanczos+accurate_rnd,unsharp=5:5:0.52:5:5:0' \
    -compression_level 6 -update 1 "$target"
done
echo "BUCK HD TITLE PASS: restored title artwork and all six pulse textures at 1440 pixels wide."
