extends Control
## Startup and menu only. There is no gameplay scene or scene change.
enum Screen { UBISOFT, ARGONAUT, CHOOSE }
const OPTIONS: Array[String] = ["START 1P GAME", "START 2P GAME", "LOAD GAME", "TRAINING", "OPTIONS"]
const LOGOS := preload("res://assets/startup_logos.png")
const GLYPHS := preload("res://assets/header_font.png")
const MENU_LOGO := preload("res://assets/menu_logo.png")
const CELLS := "ABCDEFGHIJKLMNOPQRSTUVWXYZ!??-64"
const SPLASH_SECONDS := 1.65
const MENU_TOP := 223.0
const ROW_HEIGHT := 36.0
const GOLD := Color("#ffe075")
const CREAM := Color("#ffedc6")

var screen: Screen = Screen.UBISOFT
var selected := 0
var elapsed := 0.0
var focus_flash := 0.0
var axis_direction := 0

func _process(delta: float) -> void:
	elapsed += delta
	if screen != Screen.CHOOSE and elapsed >= SPLASH_SECONDS:
		advance()
	focus_flash = maxf(0.0, focus_flash - delta)
	queue_redraw()

func advance() -> void:
	if screen == Screen.UBISOFT:
		screen = Screen.ARGONAUT
	elif screen == Screen.ARGONAUT:
		screen = Screen.CHOOSE
	else:
		focus_flash = .32
	elapsed = 0.0

func _navigate(direction: int) -> void:
	if screen != Screen.CHOOSE:
		return
	selected = posmod(selected + direction, OPTIONS.size())
	queue_redraw()

func _select_at(at: Vector2, pressed: bool) -> void:
	if screen != Screen.CHOOSE:
		if pressed:
			advance()
		return
	var row := floori((at.y - MENU_TOP + ROW_HEIGHT * .5) / ROW_HEIGHT)
	if at.x >= 120.0 and at.x <= 520.0 and row >= 0 and row < OPTIONS.size():
		selected = row
		if pressed:
			advance()

func _input(event: InputEvent) -> void:
	if event is InputEventKey and event.pressed and not event.echo:
		match event.keycode:
			KEY_UP, KEY_W: _navigate(-1)
			KEY_DOWN, KEY_S: _navigate(1)
			KEY_ENTER, KEY_KP_ENTER, KEY_SPACE: advance()
			KEY_ESCAPE:
				if screen == Screen.CHOOSE:
					screen = Screen.UBISOFT
					selected = 0
					elapsed = 0.0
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
	draw_texture_rect_region(LOGOS, target, source, tint)

func _heading(caption: String, at: Vector2) -> void:
	const STEP := 19.0
	const SIDE := 23.0
	var first_x := at.x - caption.length() * STEP * .5
	for i in caption.length():
		var glyph := CELLS.find(caption[i])
		if glyph < 0:
			continue
		var cell := Vector2(glyph % 8, glyph / 8) * 33
		draw_texture_rect_region(GLYPHS, Rect2(first_x + i * STEP, at.y, SIDE, SIDE),
			Rect2(cell, Vector2(33, 33)), GOLD)

func _centered(caption: String, y: float, font_size: int, tint: Color) -> void:
	var font := ThemeDB.fallback_font
	var x := (640.0 - font.get_string_size(caption, HORIZONTAL_ALIGNMENT_LEFT, -1, font_size).x) * .5
	draw_string(font, Vector2(x + 2, y + 2), caption, HORIZONTAL_ALIGNMENT_LEFT, -1, font_size, Color("#130702"))
	draw_string(font, Vector2(x, y), caption, HORIZONTAL_ALIGNMENT_LEFT, -1, font_size, tint)

func _draw() -> void:
	draw_rect(Rect2(0, 0, 640, 480), Color.BLACK)
	if screen != Screen.CHOOSE:
		var strength := minf(smoothstep(0.0, .24, elapsed), 1.0 - smoothstep(1.36, SPLASH_SECONDS, elapsed))
		var tint := Color(1, 1, 1, strength)
		if screen == Screen.UBISOFT:
			_sprite(Rect2(12, 0, 294, 270), Rect2(158, 87, 324, 297), tint)
		else:
			_sprite(Rect2(371, 21, 223, 231), Rect2(191, 107, 258, 267), tint)
		return
	for y in range(0, 480, 3):
		var glow := pow(maxf(0.0, 1.0 - absf(float(y) - 174.0) / 310.0), 1.8)
		draw_rect(Rect2(0, y, 640, 3), Color("#150804").lerp(Color("#733719"), glow))
	for radius in [139.0, 202.0, 268.0, 333.0, 401.0]:
		draw_arc(Vector2(320, 126), radius, 0, TAU, 100, Color(1.0, .49, .15, .09), 15.0, true)
	draw_texture_rect(MENU_LOGO, Rect2(188, 27, 264, 136), false)
	_heading("CHOOSE YOUR GAME", Vector2(320, 168))
	for i in OPTIONS.size():
		var y := MENU_TOP + ROW_HEIGHT * i
		if i == selected:
			var fill := Color("#542c19").lerp(Color("#82531d"), focus_flash / .32)
			draw_rect(Rect2(155, y - 15, 330, 30), fill)
			draw_rect(Rect2(155, y - 15, 330, 30), Color("#be8444"), false, 1)
			draw_colored_polygon(PackedVector2Array([Vector2(178, y - 6), Vector2(188, y),Vector2(178, y + 6)]), GOLD)
		_centered(OPTIONS[i], y + 7, 22, GOLD if i == selected else CREAM)
