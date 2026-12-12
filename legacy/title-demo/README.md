# Buck-Bumble
Right about now, it's time to rock with the biggity Buck Bumble
Right about now, it's time to rock with the biggity Buck Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the boo to the boo to the boo boo bum to the bass
Bum to the boo to the boo to the the boo bum to the bass
Munu munu mah munu munu mah munu munu mah munu munu mah
Bassy munu munu mah munu munu mah bassy madde ooh la de DE
Munu munu bum munu munu bum munu munu bum munu munu Bumble munu munu mah munu munu mah bassy madde ooh la de DE
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the B-B-B-B-Bumble
Bum to the boom to the bum to the bass to the bum to the boom to the Bumble
Bum to the boom to the bum to the bass to the bum to the boom to the Bumble
Bum to the boom to the bum to the bass to the bum to the boom to the Bumble
Bum to the boom to the bum to the bass to the bum to the boom to the Bumble
Bum to the boo to the boo to the boo boo bum to the bass
Bum to the boo to the boo to the the boo bum to the bass
Munu munu mah munu munu mah munu munu mah munu munu mah
Bassy munu munu mah munu munu mah bassy madde ooh la de DE
Munu munu bum munu munu bum munu munu bum munu munu Bumble munu munu mah munu munu mah bassy madde ooh la de DE
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the B-B-B-B-Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the bum to the bum to the bass to the bum to the boom to the Bumble
Bum to the boo to the boo to the boo boo bum to the bass
Bum to the boo to the boo to the the boo bum to the bass
Munu munu mah munu munu mah munu munu mah munu munu mah
Bassy munu munu mah munu munu mah bassy madde ooh la de DE
Munu munu bum munu munu bum munu munu bum munu munu Bumble munu munu mah munu munu mah bassy madde ooh la de DE
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the
Bum to the bum to the bum to the bass to the bum to the boom to the...

## Godot menu demo

This fan presentation preview remasters the opening and **Choose Your Game** in Godot. It does not contain, ask for, or launch a cartridge or external player. The original playable mission is not included. The two original PNG sheets supplied for this prototype are credited to the original Buck Bumble developers/publishers; this is not an official release. The real NTSC title composition and pulsing menu states are based on frames from [Ravenlord’s N64 capture](https://archive.org/details/n-64-longplay-buck-bumble-us). The opening is the original NTSC cutscene, taken directly from the recording with its picture, captions, and audio. The original N64 title mix by Justin Scharvona continues in the menu, sourced from [Zophar’s game-audio archive](https://www.zophar.net/music/nintendo-64-usf/buck-bumble). The opening and two short original-game traversal excerpts are prepared at build time. No cartridge ROM is included. The widescreen title uses a reference-matched hexapodal character with fitted purple armor, green visor, and separate translucent wings, airborne entrance, four-foot landing, brief rear-up, foreleg gestures and reactive glances, colored lighting, layered dusk clouds, honeycomb detail toward the sides, and drifting particles. Upright gold title letters move independently. The three startup cards use current studio marks, a cleaned original Buck Bumble wordmark and separately drawn historical copyright text; see [mark sources](assets/boot/SOURCES.md). The original opening is restored at 1920×1332 with gentle source deblocking, noise and banding reduction, and higher-quality encoding; its composition, audio, and 30 fps presentation are unchanged. The interface targets 60 rendered frames per second. The version stamp appears only on the title. The Web demo checks for a new release on page start or Escape from the title screen, with no update UI.

- **Controls:** watch the three preceding title cards and the opening (or advance with Enter, Space, click, or controller A/Start), then use Up/Down, W/S, the D-pad or stick, or point and click. Esc replays startup. F11 toggles fullscreen. Two-player and Load Game remain dim and unavailable, as on an original boot without a second controller or saved game. **Start 1P Game** remains unavailable until the original mission can be preserved accurately. Training and Options are preview rows only. After 27 seconds on the title without input, one of two original gameplay excerpts plays. A button or pointer action returns you to your previous selection without confirming it.
- **Windows:** run the portable x64 `Buck-Bumble-Menu-Demo.exe`.
- **Web:** extract the Web zip, start `python -m http.server 8000` from the extracted folder, then open `http://localhost:8000`. Opening the HTML from disk directly will not load WebAssembly.
- **Source:** open `project.godot` with Godot 4.7.2. Install the matching official export templates. Run `bash tools/prepare_opening.sh` (FFmpeg and Python required), and `bash tools/prepare_attract.sh`, then run `godot --headless --editor --import`, `godot --headless --script tests/menu_smoke.gd` and `godot --headless --script tests/attract_smoke.gd`, and `godot --headless --script tests/title_performance_smoke.gd`. The **Web** and **Windows Desktop** presets share the same scene and build number from `project.godot`. The copy of the opening and title theme are prepared locally or during CI, not checked into Git.

Godot editor/templates and prepared media are cached independently in Actions. Code-only changes reuse the media instead of re-encoding the opening. The title typeface is Lilita One under its [SIL Open Font License](assets/fonts/OFL-LilitaOne.txt).
