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

This fan prototype stops at **Choose Your Game**. It does not load gameplay, modify a ROM, or implement saving or multiplayer. The two original PNG sheets supplied for this prototype are credited to the original Buck Bumble developers/publishers; this is not an official release. The real NTSC title composition and pulsing menu states are based on frames from [Ravenlord’s N64 capture](https://archive.org/details/n-64-longplay-buck-bumble-us). The opening is the original NTSC cutscene, taken directly from the recording with its picture, captions, and audio. The original N64 title mix by Justin Scharvona continues in the menu, sourced from [Zophar’s game-audio archive](https://www.zophar.net/music/nintendo-64-usf/buck-bumble). Only the opening is packaged; no ROM or gameplay footage is included. The 1080-line presentation restores the original title composition with a new HD art plate and separately rendered type, rather than enlarging menu text from a screenshot. The animated title supports 16:9 and other aspect ratios at up to 60 rendered frames per second, with restored art and live title lettering. The original captured opening stays centered at its original framing and timing. The version stamp appears only on the title. The Web demo checks for a new release on page start or Escape from the title screen, with no update UI.

- **Controls:** watch the three preceding title cards and the opening (or advance with Enter, Space, click, or controller A/Start), then use Up/Down, W/S, the D-pad or stick, or point and click. Esc replays startup. F11 toggles fullscreen. Two-player and Load Game remain dim and unavailable, as on an original boot without a second controller or saved game. Confirmation highlights your choice but never leaves the menu.
- **Windows:** run the portable x64 `Buck-Bumble-Menu-Demo.exe`.
- **Web:** extract the Web zip, start `python -m http.server 8000` from the extracted folder, then open `http://localhost:8000`. Opening the HTML from disk directly will not load WebAssembly.
- **Source:** open `project.godot` with Godot 4.7.2. Install the matching official export templates. Run `bash tools/prepare_opening.sh` (FFmpeg and Python required), then run `godot --headless --editor --import`, then `godot --headless --script tests/menu_smoke.gd`. The **Web** and **Windows Desktop** presets share the same scene and build number from `project.godot`. The copy of the opening and title theme are prepared locally or during CI, not checked into Git.

Godot editor/templates and prepared media are cached independently in Actions. Code-only changes reuse the media instead of re-encoding the opening. The title typeface is Lilita One under its [SIL Open Font License](assets/fonts/OFL-LilitaOne.txt).
