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
	if not _require(menu.build_mark == "V" + str(ProjectSettings.get_setting("application/config/version"))
		and menu.BADGE_ORIGIN.x>=510 and menu.BADGE_ORIGIN.y>18,
		"expected the version stamp inside the original game-select art"): return
	if not _require(ProjectSettings.get_setting("display/window/size/viewport_width")==1440
		and ProjectSettings.get_setting("display/window/size/viewport_height")==1080
		and menu.scale.is_equal_approx(Vector2(2.25,2.25))
		and menu.stage != null and menu.stage.hero_model != null and not menu.stage.visible
		and Engine.max_fps == 60 and ProjectSettings.get_setting("display/window/stretch/aspect") == "expand"
		and menu.boot_cards != null and menu.BOOT_CARDS.UBISOFT.get_width()>=700
		and menu.DEVELOPMENT_CREDITS.size()==4,
		"restored native art, adaptive widescreen, and 60 FPS cap are required"): return
	for expected in [menu.Screen.ARGONAUT,menu.Screen.COPYRIGHT,menu.Screen.OPENING]:
		menu.elapsed = menu.SPLASH_SECONDS[menu.screen]-.001
		await process_frame
		if not _require(menu.screen==expected,"wrong startup screen or unexpected transition"): return
	var video: VideoStreamPlayer = menu.opening_video
	if not _require(video.stream is VideoStreamTheora and video.get_stream_length() > 56.5
		and video.get_stream_length() < 57.0 and video.is_playing()
		and not menu.title_music.playing, "expected the actual NTSC opening media without double music"): return
	for i in 12:
		var surface := video.get_video_texture()
		if surface != null and surface.get_height()>=1332:
			break
		await create_timer(.05).timeout
	if not _require(video.get_video_texture()!=null and video.get_video_texture().get_height()==1332
		and video.get_video_texture().get_width()==1920,
		"original media must decode into a 1920×1332 texture"): return
	video.speed_scale = 14.0
	for i in 160:
		if menu.screen==menu.Screen.CHOOSE:
			break
		await create_timer(.15).timeout
	if not _require(menu.screen==menu.Screen.CHOOSE and menu.selected==3 and not video.visible and menu.stage.visible and menu.stage.view.current
		and menu.stage.near_wing != null and menu.stage.far_wing != null
		and menu.stage.sparks.instance_count >= 100,
		"original cutscene did not finish naturally at the menu"): return
	await create_timer(.18).timeout
	if not _require(menu.title_music.playing and menu.title_music.stream.loop
		and menu.title_music.get_playback_position() >= menu.TITLE_HANDOFF-.1
		and menu.title_music.get_playback_position() < menu.TITLE_HANDOFF+1.4,
		"title theme must continue in sync from the cutscene"): return
	_key(KEY_DOWN)
	await process_frame
	if not _require(menu.selected==4,"unavailable mission, two-player and load rows should be skipped"): return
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
	menu.title_music.stop()
	menu.opening_video.stop()
	menu.queue_free()
	await process_frame
	await process_frame
	print("BUCK MENU PASS: original 56.65-second opening finished into the matched title cue; skip, restored art, adaptive layout, and 60 FPS cap verified.")
	quit()
