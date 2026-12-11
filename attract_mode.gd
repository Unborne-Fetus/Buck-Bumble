extends Node
## A title-only reel of original game footage. Never enters or modifies gameplay.
const IDLE_SECONDS := 27.0
const DISMISS_DEBOUNCE_USEC := 110_000
const CLIPS: Array[String] = ["res://assets/attract-archway.ogv", "res://assets/attract-garden.ogv"]

var active := false
var elapsed := 0.0
var next_clip := 0
var player: VideoStreamPlayer
var matte: ColorRect
var _music: AudioStreamPlayer
var _host: Control
var _frame: Rect2
var _axis_held: Dictionary = {}
var _resume_music := false
var _dismissed_usec := -DISMISS_DEBOUNCE_USEC

func setup(host: Control, music: AudioStreamPlayer, frame: Rect2) -> void:
	_host = host
	_music = music
	_frame = frame

func tick(delta: float, on_title: bool) -> void:
	if not on_title:
		if active:
			_finish()
		elapsed = 0.0
		return
	if active:
		return
	elapsed += delta
	if elapsed >= IDLE_SECONDS:
		_show_next()

func capture(event: InputEvent, on_title: bool) -> bool:
	var deliberate := false
	if event is InputEventKey:
		deliberate = event.pressed and not event.echo
	elif event is InputEventJoypadButton:
		deliberate = event.pressed
	elif event is InputEventJoypadMotion:
		var axis_key := Vector2i(event.device, event.axis)
		var was_held: bool = _axis_held.get(axis_key, false)
		var now_held := absf(event.axis_value) > (.32 if was_held else .60)
		_axis_held[axis_key] = now_held
		deliberate = now_held and not was_held
	elif event is InputEventMouseButton:
		deliberate = event.pressed
	elif event is InputEventScreenTouch:
		deliberate = event.pressed
	elif event is InputEventMouseMotion:
		deliberate = event.relative.length_squared() >= 16.0
	if not on_title or not deliberate:
		return false
	elapsed = 0.0
	var now := Time.get_ticks_usec()
	if not active:
		# A touch event may also synthesize a mouse click at the same position.
		return now - _dismissed_usec < DISMISS_DEBOUNCE_USEC
	_dismissed_usec = now
	_finish()
	return true

func sync_position() -> void:
	if not is_instance_valid(player):
		return
	matte.size = _host._viewport_units()
	player.position = _frame.position + _host._frame_offset()

func _show_next() -> void:
	var path := CLIPS[next_clip]
	next_clip = (next_clip + 1) % CLIPS.size()
	elapsed = 0.0
	if not ResourceLoader.exists(path):
		return
	var clip := load(path) as VideoStream
	if clip == null:
		return
	if not is_instance_valid(player):
		matte = ColorRect.new()
		matte.color = Color.BLACK
		matte.mouse_filter = Control.MOUSE_FILTER_IGNORE
		matte.z_index = 9
		_host.add_child(matte)
		player = VideoStreamPlayer.new()
		player.name = "AttractOriginalGameplay"
		player.expand = true
		player.mouse_filter = Control.MOUSE_FILTER_IGNORE
		player.size = _frame.size
		player.z_index = 10
		player.volume_db = -3.0
		player.finished.connect(_finish)
		_host.add_child(player)
	sync_position()
	_resume_music = _music.playing and not _music.stream_paused
	if _resume_music:
		_music.stream_paused = true
	active = true
	matte.show()
	player.show()
	player.stream = clip
	player.play()

func _finish() -> void:
	active = false
	elapsed = 0.0
	if is_instance_valid(player):
		player.stop()
		player.hide()
		matte.hide()
	if _resume_music and is_instance_valid(_music):
		_music.stream_paused = false
	_resume_music = false
