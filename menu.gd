extends Control
## Restored startup and menu. Original gameplay runs separately from this Godot scene.
const ORIGINAL_GAME := preload("res://original_game.gd")
enum Screen { UBISOFT, ARGONAUT, COPYRIGHT, OPENING, CHOOSE }
const OPTIONS: Array[String] = ["START 1P GAME", "START 2P GAME", "LOAD GAME", "TRAINING", "OPTIONS"]
const ACTIVE_ROWS := [0, 3, 4]
const LOGOS := preload("res://assets/startup_logos_restored.webp")
const SOURCE_SIZE := Vector2(600, 416)
const IMAGE_RECT := Rect2(0, 18, 640, 444)
const ROWS := [Rect2(0,183,600,46), Rect2(0,304,600,44), Rect2(0,348,600,55)]
const SPLASH_SECONDS := [6.6, 5.5, 5.4]
const DEVELOPMENT_CREDITS: Array[String] = [
	"Buck Bumble © 1998 Argonaut Software Limited. All rights reserved.",
	"Developed by Argonaut Software Limited.",
	"Distributed by Ubi Soft Entertainment.",
	"LICENSED BY NINTENDO.",
]
const CREDITS_BASELINES := [375.0, 396.0, 417.0, 438.0]
const ORIGINAL_OPENING := "res://assets/opening.ogv"
const ORIGINAL_RUNTIME := 56.65
const TITLE_THEME := "res://assets/title_theme.ogg"
const TITLE_HANDOFF := 14.77
const SPLASH_SCALE := 4
const BADGE_ORIGIN := Vector2(534, 31)
const BADGE_FACE := [Vector2(10,0),Vector2(94,0),Vector2(87,24),Vector2(0,24)]
const CLASSIC_TYPE := preload("res://assets/fonts/LilitaOne-Regular.ttf")
const TITLE_STAGE := preload("res://title_stage.gd")
const TITLE_STAGGER := [-2.0, 3.0, -3.0, 2.0, 0.0, -3.5, 2.0, -1.0, 3.0, -2.5, 1.5]
const TITLE_ROWS := ["Start 1P Game","Start 2P Game","Load Game","Training","Options"]
const TITLE_BASELINES := [252.0,294.0,338.0,381.0,429.0]
const EDGE_GOLD := Color("#efa94f")
const PALE_GOLD := Color("#ffe07d")
const QUIET_GOLD := Color("#cfac3e")

var screen: Screen = Screen.UBISOFT
var selected := 0
var elapsed := 0.0
var flash := 0.0
var axis_direction := 0
var opening_video: VideoStreamPlayer
var title_music: AudioStreamPlayer
var splash_art: Texture2D = LOGOS
var build_mark: String
var build_font: FontVariation
var stage: Node3D
var title_clock := 0.0
var title_font: FontVariation
var menu_panel: StyleBoxFlat
var last_attract_tick := 0
var attract := preload("res://attract_mode.gd").new()

func _ready() -> void:
	Engine.max_fps = 60
	get_viewport().size_changed.connect(_sync_opening_position)
	title_font = FontVariation.new()
	title_font.base_font = CLASSIC_TYPE
	menu_panel = _make_menu_panel()
	stage = TITLE_STAGE.new()
	stage.name = "Live3DTitle"
	stage.hide()
	add_child(stage)
	build_mark = "V" + str(ProjectSettings.get_setting("application/config/version"))
	build_font = FontVariation.new()
	build_font.base_font = ThemeDB.fallback_font
	build_font.variation_embolden = .85
	build_font.variation_transform = Transform2D(Vector2(1,0),Vector2(-.14,1),Vector2.ZERO)
	title_music = AudioStreamPlayer.new()
	title_music.name = "TitleTheme"
	title_music.volume_db = 1.35
	add_child(title_music)
	add_child(attract)
	attract.setup(self, title_music, IMAGE_RECT)

func _draw_build_stamp() -> void:
	# Embossed, beveled ochre hardware matching the original purple/gold title art.
	var mark_origin := BADGE_ORIGIN + Vector2(_frame_offset().x, 0)
	var face := PackedVector2Array()
	var shadow := PackedVector2Array()
	for corner: Vector2 in BADGE_FACE:
		face.append(corner + mark_origin)
		shadow.append(corner + mark_origin + Vector2(2,3))
	draw_colored_polygon(shadow, Color(.06,.034,.022,.90))
	draw_polygon(face, PackedColorArray([Color("#4d382a"),Color("#2f2023"),
		Color("#211721"),Color("#3e2c2b")]))
	draw_line(face[0], face[1], Color("#cf9a47"), 1.2, true)
	draw_line(face[3], face[0], Color("#92714a"), .9, true)
	draw_line(face[1], face[2], Color("#945a28"), .8, true)
	draw_line(face[2], face[3], Color("#211009"), 1.15, true)
	for bolt: Vector2 in [Vector2(12,12), Vector2(80,12)]:
		draw_circle(mark_origin + bolt + Vector2(.45,1), 1.45, Color("#201114"))
		draw_circle(mark_origin + bolt, 1.17, Color("#b08047"))
	var text_width := build_font.get_string_size(build_mark,HORIZONTAL_ALIGNMENT_LEFT,-1,12).x
	var where := mark_origin + Vector2(48.0 - text_width * .5,17)
	var gleam := .75 + .25 * sin(title_clock * 1.4)
	draw_string_outline(build_font,where+Vector2(.6,.9),build_mark,HORIZONTAL_ALIGNMENT_LEFT,-1,12,2,Color("#211017"))
	draw_string(build_font,where,build_mark,HORIZONTAL_ALIGNMENT_LEFT,-1,12,Color("#e9b859").lerp(Color("#ffed9a"),gleam))

func _process(delta: float) -> void:
	var now := Time.get_ticks_usec()
	var wall_seconds := float(now-last_attract_tick)/1000000.0 if last_attract_tick > 0 else 0.0
	last_attract_tick = now
	attract.tick(wall_seconds, screen == Screen.CHOOSE)
	stage.visible = screen == Screen.CHOOSE and not attract.active
	elapsed += delta
	flash = maxf(0,flash-delta)
	if screen == Screen.CHOOSE:
		title_clock += delta
	if screen < Screen.OPENING and elapsed >= SPLASH_SECONDS[screen]:
		advance()
	queue_redraw()

func advance() -> void:
	if screen == Screen.CHOOSE:
		if selected == 0:
			ORIGINAL_GAME.open_from(self)
		flash = .32
		return
	elapsed = 0.0
	match screen:
		Screen.UBISOFT: screen = Screen.ARGONAUT
		Screen.ARGONAUT: screen = Screen.COPYRIGHT
		Screen.COPYRIGHT:
			screen = Screen.OPENING
			_open_opening()
		Screen.OPENING: _enter_menu(0.0)

func _open_opening() -> void:
	if opening_video == null:
		opening_video = VideoStreamPlayer.new()
		opening_video.name = "OriginalOpening"
		opening_video.expand = true
		opening_video.mouse_filter = Control.MOUSE_FILTER_IGNORE
		opening_video.position = IMAGE_RECT.position + _frame_offset()
		opening_video.size = IMAGE_RECT.size
		opening_video.z_index = 1
		opening_video.finished.connect(_opening_finished)
		add_child(opening_video)
	if opening_video.stream == null and ResourceLoader.exists(ORIGINAL_OPENING):
		opening_video.stream = load(ORIGINAL_OPENING)
	if opening_video.stream == null:
		push_error("Original opening is missing. Run bash tools/prepare_opening.sh before export.")
		return
	_sync_opening_position()
	opening_video.show()
	opening_video.play()

func _opening_finished() -> void:
	if screen == Screen.OPENING:
		_enter_menu(TITLE_HANDOFF)

func _enter_menu(music_from: float) -> void:
	if is_instance_valid(opening_video):
		opening_video.stop()
		opening_video.hide()
	selected = 0
	elapsed = 0.0
	screen = Screen.CHOOSE
	title_clock = 0.0
	last_attract_tick = Time.get_ticks_usec()
	stage.reset()
	if title_music.stream == null and ResourceLoader.exists(TITLE_THEME):
		title_music.stream = load(TITLE_THEME)
		(title_music.stream as AudioStreamOggVorbis).loop = true
	if title_music.stream != null:
		title_music.play(music_from)
	else:
		push_error("Original title theme is missing. Run bash tools/prepare_opening.sh before export.")

func _navigate(direction: int) -> void:
	if screen != Screen.CHOOSE:
		return
	var current := ACTIVE_ROWS.find(selected)
	selected = ACTIVE_ROWS[posmod(current + direction, ACTIVE_ROWS.size())]
	elapsed = 0.0
	queue_redraw()

func _select_at(at: Vector2, pressed: bool) -> void:
	if screen != Screen.CHOOSE:
		if pressed:
			advance()
		return
	var p := (at - _frame_offset() - IMAGE_RECT.position) / IMAGE_RECT.size * SOURCE_SIZE
	if p.x < 295.0 or p.x > 632.0:
		return
	for i in ROWS.size():
		if ROWS[i].has_point(p):
			if selected != ACTIVE_ROWS[i]:
				elapsed = 0.0
			selected = ACTIVE_ROWS[i]
			if pressed:
				advance()
			return

func _input(event: InputEvent) -> void:
	if attract.capture(event, screen == Screen.CHOOSE):
		get_viewport().set_input_as_handled()
		return
	if event is InputEventKey and event.pressed and not event.echo:
		match event.keycode:
			KEY_F11:
				var mode := DisplayServer.window_get_mode()
				DisplayServer.window_set_mode(DisplayServer.WINDOW_MODE_WINDOWED
					if mode == DisplayServer.WINDOW_MODE_FULLSCREEN else DisplayServer.WINDOW_MODE_FULLSCREEN)
			KEY_UP, KEY_W: _navigate(-1)
			KEY_DOWN, KEY_S: _navigate(1)
			KEY_ENTER, KEY_KP_ENTER, KEY_SPACE: advance()
			KEY_ESCAPE:
				if screen == Screen.CHOOSE:
					if OS.has_feature("web"):
						JavaScriptBridge.eval("if (window.parent !== window) window.parent.postMessage('buck-bumble-title-restart', window.location.origin);")
					title_music.stop()
					stage.hide()
					screen = Screen.UBISOFT
					selected = 0
					elapsed = 0.0
				elif screen == Screen.OPENING:
					advance()
	elif event is InputEventJoypadButton and event.pressed:
		match event.button_index:
			JOY_BUTTON_DPAD_UP: _navigate(-1)
			JOY_BUTTON_DPAD_DOWN: _navigate(1)
			JOY_BUTTON_A, JOY_BUTTON_START: advance()
	elif event is InputEventJoypadMotion and event.axis == JOY_AXIS_LEFT_Y:
		var direction := -1 if event.axis_value < -.55 else (1 if event.axis_value > .55 else 0)
		if direction != 0 and direction != axis_direction:
			_navigate(direction)
		axis_direction = direction
	elif event is InputEventMouseMotion:
		_select_at(make_input_local(event).position, false)
	elif event is InputEventMouseButton and event.button_index == MOUSE_BUTTON_LEFT and event.pressed:
		_select_at(make_input_local(event).position, true)
	elif event is InputEventScreenTouch and event.pressed and not Input.is_emulating_mouse_from_touch():
		_select_at(make_input_local(event).position, true)

func _sprite(source: Rect2, target: Rect2, tint := Color.WHITE) -> void:
	if splash_art != null:
		draw_texture_rect_region(splash_art, target,
			Rect2(source.position * SPLASH_SCALE, source.size * SPLASH_SCALE), tint)

func _draw_original_credits(strength: float) -> void:
	var font := ThemeDB.fallback_font
	var ink := Color(.76,.77,.90,strength)
	for i in DEVELOPMENT_CREDITS.size():
		var text_size := 16 if i == 0 else (17 if i < 3 else 18)
		draw_string(font, Vector2(52, CREDITS_BASELINES[i]), DEVELOPMENT_CREDITS[i],
			HORIZONTAL_ALIGNMENT_LEFT, -1, text_size, ink)

func _viewport_units() -> Vector2:
	return (get_viewport_rect().size / scale).max(Vector2(640,480))

func _frame_offset() -> Vector2:
	return (_viewport_units() - Vector2(640,480)) * .5

func _sync_opening_position() -> void:
	attract.sync_position()
	if is_instance_valid(opening_video):
		opening_video.position = IMAGE_RECT.position + _frame_offset()

func _draw_embossed_label(phrase: String, baseline: float, height: int, front: Color, selected_now: bool) -> void:
	var width := title_font.get_string_size(phrase,HORIZONTAL_ALIGNMENT_LEFT,-1,height).x
	var x := 468.0 - width*.5
	var origin := Vector2(x,baseline)
	draw_string_outline(title_font,origin+Vector2(0,2),phrase,HORIZONTAL_ALIGNMENT_LEFT,-1,height,5,Color(.075,.036,.039,.88))
	for d in [4.0,3.0,2.0]:
		draw_string(title_font,origin+Vector2(0,d),phrase,HORIZONTAL_ALIGNMENT_LEFT,-1,height,Color("#71512b") if selected_now else Color("#544126"))
	draw_string(title_font,origin,phrase,HORIZONTAL_ALIGNMENT_LEFT,-1,height,front)
	if selected_now:
		var sheen := .32 + .30*sin(title_clock*6.4)
		draw_line(Vector2(x+10,baseline+6),Vector2(x+width-10,baseline+6),Color(1,.79,.38,sheen),1.05,true)

func _draw_jumbled_title() -> void:
	var title := "BUCK BUMBLE"
	var point_size := 52
	var widths := PackedFloat32Array()
	var total := 0.0
	for letter in title:
		var w := title_font.get_string_size(letter,HORIZONTAL_ALIGNMENT_LEFT,-1,point_size).x + 2.0
		widths.append(w)
		total += w
	var x := 320.0 - total*.5
	for i in title.length():
		var glyph := title.substr(i,1)
		var lift: float = TITLE_STAGGER[i] + 1.2*sin(title_clock*2.1+float(i)*.81)
		var where := Vector2(x,79.0+lift)
		if glyph != " ":
			draw_string_outline(title_font,where+Vector2(.7,3),glyph,HORIZONTAL_ALIGNMENT_LEFT,-1,point_size,7,Color("#24111d"))
			for depth in [6.0,4.0,2.0]:
				draw_string(title_font,where+Vector2(.45*depth,depth),glyph,HORIZONTAL_ALIGNMENT_LEFT,-1,point_size,Color("#9e5127"))
			var gold := PALE_GOLD.lerp(Color("#edaa45"),.28+.18*cos(title_clock*1.45+float(i)*.8))
			draw_string(title_font,where,glyph,HORIZONTAL_ALIGNMENT_LEFT,-1,point_size,gold)
		x += widths[i]

func _draw_restored_title() -> void:
	_draw_jumbled_title()
	var inset := Rect2(309,174,310,270)
	draw_style_box(menu_panel,inset)
	draw_line(Vector2(345,221),Vector2(584,221),Color(.86,.58,.24,.38),.8,true)
	var caption := "CHOOSE YOUR GAME"
	var cap_x := 464.0 - title_font.get_string_size(caption,HORIZONTAL_ALIGNMENT_LEFT,-1,17).x*.5
	draw_string(title_font,Vector2(cap_x,210),caption,HORIZONTAL_ALIGNMENT_LEFT,-1,17,Color("#eeb76e"))
	for i in TITLE_ROWS.size():
		var enabled := ACTIVE_ROWS.has(i)
		var focused := i == selected
		var lift := -1.7 + 1.6*sin(title_clock*5.4) if focused else 0.0
		var front := QUIET_GOLD if enabled else Color("#8f7a79")
		if focused:
			front = PALE_GOLD.lerp(Color("#fff3d0"),.5+.5*sin(title_clock*5.4))
		_draw_embossed_label(TITLE_ROWS[i],TITLE_BASELINES[i]+lift,29 if focused else 27,front,focused)

func _make_menu_panel() -> StyleBoxFlat:
	var panel := StyleBoxFlat.new()
	panel.bg_color = Color(.055,.029,.061,.74)
	panel.border_color = Color(.70,.39,.18,.52)
	panel.set_border_width_all(1)
	panel.set_corner_radius_all(9)
	panel.shadow_color = Color(.011,.007,.023,.4)
	panel.shadow_size = 7
	return panel

func _draw() -> void:
	var home := _frame_offset()
	var bounds := _viewport_units()
	if screen != Screen.CHOOSE:
		draw_rect(Rect2(Vector2.ZERO,bounds),Color.BLACK)
	draw_set_transform(home)
	if screen < Screen.OPENING:
		var length: float = SPLASH_SECONDS[screen]
		var strength := smoothstep(0, .44, elapsed) * (1.0 - smoothstep(length-.58, length, elapsed))
		var tint := Color(1,1,1,strength)
		match screen:
			Screen.UBISOFT: _sprite(Rect2(18,0,280,76), Rect2(59,114,522,142), tint)
			Screen.ARGONAUT: _sprite(Rect2(371,21,223,231), Rect2(154,47,332,344), tint)
			Screen.COPYRIGHT:
				_sprite(Rect2(19,77,280,146), Rect2(44,35,552,287), tint)
				_draw_original_credits(strength)
		return
	if screen == Screen.OPENING:
		if not is_instance_valid(opening_video) or opening_video.stream == null:
			draw_string(ThemeDB.fallback_font, Vector2(42, 408),
				"Original opening asset missing. Enter: game select.", HORIZONTAL_ALIGNMENT_LEFT, -1, 18, Color.WHITE)
		return
	_draw_restored_title()
	_draw_build_stamp()
