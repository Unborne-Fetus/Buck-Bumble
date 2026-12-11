extends Control
## Startup and selection demo only; there is no game behind the choices.
enum Screen { UBISOFT, ARGONAUT, COPYRIGHT, OPENING, CHOOSE }
const OPTIONS: Array[String] = ["START 1P GAME", "START 2P GAME", "LOAD GAME", "TRAINING", "OPTIONS"]
const ACTIVE_ROWS := [0, 3, 4]
const Opening := preload("res://opening.gd")
const LOGOS := preload("res://assets/startup_logos.png")
const BASE := preload("res://assets/title/ntsc-menu.jpg")
const LO := [preload("res://assets/title/start-0.jpg"), preload("res://assets/title/training-0.jpg"), preload("res://assets/title/options-0.jpg")]
const HI := [preload("res://assets/title/start-1.jpg"), preload("res://assets/title/training-1.jpg"), preload("res://assets/title/options-1.jpg")]
const SOURCE_SIZE := Vector2(600, 416)
const IMAGE_RECT := Rect2(0, 18, 640, 444)
const ROWS := [Rect2(0,183,600,46), Rect2(0,304,600,44), Rect2(0,348,600,55)]
const SPLASH_SECONDS := [6.6, 5.5, 5.4]
const DEVELOPMENT_CREDITS := Rect2(21, 221, 282, 49)

var screen: Screen = Screen.UBISOFT
var selected := 0
var elapsed := 0.0
var flash := 0.0
var axis_direction := 0
var opening_stage: Opening
var opening_view: SubViewport

func _process(delta: float) -> void:
	elapsed += delta
	flash = maxf(0,flash-delta)
	if screen < Screen.OPENING and elapsed >= SPLASH_SECONDS[screen]:
		advance()
	elif screen == Screen.OPENING:
		if elapsed >= Opening.RUN_TIME:
			advance()
		else:
			opening_stage.show_time(elapsed)
	queue_redraw()

func advance() -> void:
	if screen == Screen.CHOOSE:
		flash = .32
		return
	elapsed = 0.0
	match screen:
		Screen.UBISOFT: screen = Screen.ARGONAUT
		Screen.ARGONAUT: screen = Screen.COPYRIGHT
		Screen.COPYRIGHT:
			screen = Screen.OPENING
			_open_opening()
		Screen.OPENING:
			opening_view.render_target_update_mode = SubViewport.UPDATE_DISABLED
			selected = 0
			screen = Screen.CHOOSE

func _open_opening() -> void:
	if opening_view == null:
		opening_view = SubViewport.new()
		opening_view.name = "OpeningViewport"
		opening_view.size = Vector2i(640, 444)
		opening_view.own_world_3d = true
		opening_view.disable_3d = false
		opening_view.msaa_3d = Viewport.MSAA_DISABLED
		add_child(opening_view)
		opening_stage = Opening.new()
		opening_view.add_child(opening_stage)
	opening_view.render_target_update_mode = SubViewport.UPDATE_ALWAYS
	opening_stage.show_time(0.0)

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
	var p := (at - IMAGE_RECT.position) / IMAGE_RECT.size * SOURCE_SIZE
	if p.x < 150.0 or p.x > 450.0:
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
	draw_texture_rect_region(LOGOS, target, source, tint)

func _draw() -> void:
	draw_rect(Rect2(0,0,640,480),Color.BLACK)
	if screen < Screen.OPENING:
		var length: float = SPLASH_SECONDS[screen]
		var strength := smoothstep(0, .44, elapsed) * (1.0 - smoothstep(length-.58, length, elapsed))
		var tint := Color(1,1,1,strength)
		match screen:
			Screen.UBISOFT: _sprite(Rect2(18,0,280,76), Rect2(59,114,522,142), tint)
			Screen.ARGONAUT: _sprite(Rect2(371,21,223,231), Rect2(154,47,332,344), tint)
			Screen.COPYRIGHT:
				_sprite(Rect2(19,77,280,146), Rect2(44,35,552,287), tint)
				_sprite(DEVELOPMENT_CREDITS, Rect2(46,348,550,95), tint)
		return
	if screen == Screen.OPENING:
		_draw_opening()
		return
	draw_texture_rect(BASE,IMAGE_RECT,false)
	var choice := ACTIVE_ROWS.find(selected)
	if choice < 0:
		return
	var crop: Rect2 = ROWS[choice]
	var target := Rect2(IMAGE_RECT.position + crop.position / SOURCE_SIZE * IMAGE_RECT.size,
		crop.size / SOURCE_SIZE * IMAGE_RECT.size)
	draw_texture_rect(LO[choice],target,false)
	var pulse := pow(.5+.5*cos(elapsed * TAU * 2.0),2.5)
	draw_texture_rect(HI[choice],target,false,Color(1,1,1,maxf(pulse,flash/.32)))
	var enter := 1.0 - smoothstep(0,.25,elapsed)
	if selected == 0 and enter > .0 and flash <= .0:
		draw_rect(IMAGE_RECT,Color(0,0,0,enter*.45))

func _draw_opening() -> void:
	if opening_view == null:
		return
	draw_texture_rect(opening_view.get_texture(),IMAGE_RECT,false)
	var i := Opening.shot_at(elapsed)
	var font := ThemeDB.fallback_font
	var paragraph := TextParagraph.new()
	paragraph.width = 469
	paragraph.break_flags = TextServer.BREAK_MANDATORY | TextServer.BREAK_WORD_BOUND
	paragraph.add_string(Opening.CAPTIONS[i], font, 18)
	draw_rect(Rect2(43, 330, 554, 100), Color(.18,.16,.12,.61))
	paragraph.draw(get_canvas_item(),Vector2(58,347),Color("#e8e9db"))
	var darkness := 1.0 - smoothstep(0,.45,elapsed) + smoothstep(Opening.RUN_TIME-.65,Opening.RUN_TIME,elapsed)
	if darkness > 0.0:
		draw_rect(IMAGE_RECT,Color(0,0,0,clampf(darkness,0,1)))
