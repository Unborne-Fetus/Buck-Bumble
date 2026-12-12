#!/usr/bin/env bash
# Two short traversal excerpts from the same original NTSC recording as the prologue.
set -euo pipefail
cd "$(dirname "$0")/.."
source_video="${1:-https://archive.org/download/n-64-longplay-buck-bumble-us/N64_Longplay_-_Buck_Bumble_-_US.mp4}"
trap 'rm -f assets/attract-*.part.ogv' EXIT
encode() {
  local name="$1" start="$2"
  local temporary="assets/attract-$name.part.ogv"
  ffmpeg -nostdin -y -hide_banner -loglevel error -rw_timeout 20000000 -ss "$start" -i "$source_video" \
    -t 8.5 -map 0:v:0 -map 0:a:0 \
    -vf 'fps=30,hqdn3d=0.75:0.60:1.03:0.80,scale=1152:800:flags=spline+accurate_rnd,cas=0.24,setsar=1,format=yuv420p' \
    -c:v libtheora -q:v 6 -g 60 -c:a libvorbis -q:a 4 -map_metadata -1 "$temporary"
  mv "$temporary" "assets/attract-$name.ogv"
}
encode archway 138.8 & first=$!
encode garden 186.6 & second=$!
result=0
wait "$first" || result=1
wait "$second" || result=1
exit "$result"
