extends Control
## Startup and selection demo only; there is no game behind the choices.
enum Screen { UBISOFT, ARGONAUT, COPYRIGHT, OPENING, CHOOSE }
const OPTIONS: Array[String] = ["START 1P GAME", "START 2P GAME", "LOAD GAME", "TRAINING", "OPTIONS"]
const ACTIVE_ROWS := [0, 3, 4]
const LOGOS := preload("res://assets/startup_logos.png")
const BASE := preload("res://assets/title/ntsc-menu.jpg")
const LO := [preload("res://assets/title/start-0.jpg"), preload("res://assets/title/training-0.jpg"), preload("res://assets/title/options-0.jpg")]
const HI := [preload("res://assets/title/start-1.jpg"), preload("res://assets/title/training-1.jpg"), preload("res://assets/title/options-1.jpg")]
const SOURCE_SIZE := Vector2(600, 416)
const IMAGE_RECT := Rect2(0, 18, 640, 444)
const ROWS := [Rect2(0,183,600,46), Rect2(0,304,600,44), Rect2(0,348,600,55)]
const SPLASH_SECONDS := [6.6, 5.5, 5.4]
const DEVELOPMENT_CREDITS := Rect2(21, 221, 282, 49)
const ORIGINAL_OPENING := "res://assets/opening.ogv"
const ORIGINAL_RUNTIME := 56.65
const TITLE_THEME := "res://assets/title_theme.ogg"
const TITLE_HANDOFF := 14.77
const SPLASH_SCALE := 2

var screen: Screen = Screen.UBISOFT
var selected := 0
var elapsed := 0.0
var flash := 0.0
var axis_direction := 0
var opening_video: VideoStreamPlayer
var title_music: AudioStreamPlayer
var splash_art: ImageTexture
var build_label: Label

func _ready() -> void:
	var sprites := LOGOS.get_image()
	sprites.resize(sprites.get_width() * SPLASH_SCALE, sprites.get_height() * SPLASH_SCALE, Image.INTERPOLATE_LANCZOS)
	splash_art = ImageTexture.create_from_image(sprites)
	build_label = Label.new()
	build_label.name = "BuildVersion"
	build_label.text = "VER " + str(ProjectSettings.get_setting("application/config/version"))
	build_label.position = Vector2(495, 1)
	build_label.custom_minimum_size = Vector2(133, 16)
	build_label.horizontal_alignment = HORIZONTAL_ALIGNMENT_RIGHT
	build_label.vertical_alignment = VERTICAL_ALIGNMENT_CENTER
	build_label.add_theme_font_size_override("font_size", 11)
	build_label.add_theme_color_override("font_color", Color("#d7cead"))
	build_label.mouse_filter = Control.MOUSE_FILTER_IGNORE
	build_label.z_index = 2
	add_child(build_label)
	title_music = AudioStreamPlayer.new()
	title_music.name = "TitleTheme"
	title_music.volume_db = 1.35
	add_child(title_music)

func _process(delta: float) -> void:
	elapsed += delta
	flash = maxf(0,flash-delta)
	if screen < Screen.OPENING and elapsed >= SPLASH_SECONDS[screen]:
		advance()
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
		Screen.OPENING: _enter_menu(0.0)

func _open_opening() -> void:
	if opening_video == null:
		opening_video = VideoStreamPlayer.new()
		opening_video.name = "OriginalOpening"
		opening_video.expand = true
		opening_video.mouse_filter = Control.MOUSE_FILTER_IGNORE
		opening_video.position = IMAGE_RECT.position
		opening_video.size = IMAGE_RECT.size
		opening_video.z_index = 1
		opening_video.finished.connect(_opening_finished)
		add_child(opening_video)
	if opening_video.stream == null and ResourceLoader.exists(ORIGINAL_OPENING):
		opening_video.stream = load(ORIGINAL_OPENING)
	if opening_video.stream == null:
		push_error("Original opening is missing. Run bash tools/prepare_opening.sh before export.")
		return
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
					title_music.stop()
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
		if not is_instance_valid(opening_video) or opening_video.stream == null:
			draw_string(ThemeDB.fallback_font, Vector2(42, 408),
				"Original opening asset missing. Enter: game select.", HORIZONTAL_ALIGNMENT_LEFT, -1, 18, Color.WHITE)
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
