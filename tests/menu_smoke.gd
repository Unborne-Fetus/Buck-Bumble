extends SceneTree

func _initialize() -> void:
	call_deferred("_run")

func _require(ok: bool, what: String) -> bool:
	if not ok:
		push_error(what)
		quit(1)
	return ok

func _key(code: Key) -> void:
	var event := InputEventKey.new()
	event.keycode = code
	event.pressed = true
	Input.parse_input_event(event)

func _run() -> void:
	var menu = load("res://menu.tscn").instantiate()
	root.add_child(menu)
	current_scene = menu
	await process_frame
	if not _require(menu.screen==menu.Screen.UBISOFT,"Ubisoft should open first"): return
	if not _require(menu.build_label.text == "VER " + str(ProjectSettings.get_setting("application/config/version"))
		and menu.build_label.position.x>=490 and menu.build_label.position.y<16
		and menu.build_label.z_index>1,"expected fixed top-right build tag from project version"): return
	if not _require(menu.splash_art.get_width()==2 * menu.LOGOS.get_width(),
		"startup logos should be lightly upsampled from the same sheet"): return
	for expected in [menu.Screen.ARGONAUT,menu.Screen.COPYRIGHT,menu.Screen.OPENING]:
		menu.elapsed = menu.SPLASH_SECONDS[menu.screen]-.001
		await process_frame
		if not _require(menu.screen==expected,"wrong startup screen or unexpected transition"): return
	var video: VideoStreamPlayer = menu.opening_video
	if not _require(video.stream is VideoStreamTheora and video.get_stream_length() > 56.5
		and video.get_stream_length() < 57.0 and video.is_playing()
		and not menu.title_music.playing, "expected the actual NTSC opening media without double music"): return
	video.speed_scale = 14.0
	for i in 80:
		if menu.screen==menu.Screen.CHOOSE:
			break
		await create_timer(.15).timeout
	if not _require(menu.screen==menu.Screen.CHOOSE and menu.selected==0 and not video.visible,
		"original cutscene did not finish naturally at the menu"): return
	await create_timer(.18).timeout
	if not _require(menu.title_music.playing and menu.title_music.stream.loop
		and menu.title_music.get_playback_position() >= menu.TITLE_HANDOFF-.1
		and menu.title_music.get_playback_position() < menu.TITLE_HANDOFF+1.4,
		"title theme must continue in sync from the cutscene"): return
	_key(KEY_DOWN)
	await process_frame
	if not _require(menu.selected==3,"unavailable two-player and load rows should be skipped"): return
	_key(KEY_ENTER)
	await process_frame
	if not _require(menu.screen==menu.Screen.CHOOSE and current_scene==menu,"menu started gameplay"): return
	_key(KEY_ESCAPE)
	await process_frame
	if not _require(not menu.title_music.playing,"title theme carried over to the logo replay"): return
	for expected in [menu.Screen.ARGONAUT,menu.Screen.COPYRIGHT,menu.Screen.OPENING,menu.Screen.CHOOSE]:
		_key(KEY_ENTER)
		await process_frame
		if not _require(menu.screen==expected,"skip should move only one screen forward"): return
	await create_timer(.18).timeout
	if not _require(menu.title_music.playing and menu.title_music.get_playback_position() < 1.0
		and not menu.opening_video.visible,"skipping should start the theme from its beginning"): return
	print("BUCK MENU PASS: original 56.65-second opening finished into the matched title cue; skip, version tag, and 2x logo sampling passed.")
	quit()
