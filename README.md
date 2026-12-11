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

This fan prototype stops at **Choose Your Game**. It does not load gameplay, modify a ROM, or implement saving or multiplayer. The two original PNG sheets supplied for this prototype are credited to the original Buck Bumble developers/publishers; this is not an official release. The five option labels follow the original instruction booklet.

- **Controls:** wait for the two splash screens (or skip with Enter, Space, click, or controller A/Start), then use Up/Down, W/S, the D-pad or stick, or point and click. Esc replays startup. Confirmation highlights your choice but never leaves the menu.
- **Windows:** run the portable x64 `Buck-Bumble-Menu-Demo.exe`.
- **Web:** extract the Web zip, start `python -m http.server 8000` from the extracted folder, then open `http://localhost:8000`. Opening the HTML from disk directly will not load WebAssembly.
- **Source:** open `project.godot` with Godot 4.7.2. Install the matching official export templates. Run `godot --headless --editor --import`, then `godot --headless --script tests/menu_smoke.gd`. The **Web** and **Windows Desktop** presets share the same scene.
