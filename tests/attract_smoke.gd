extends SceneTree

func _initialize() -> void:
	call_deferred("_run")

func _require(ok: bool, what: String) -> bool:
	if not ok:
		push_error(what)
		quit(1)
	return ok

func _run() -> void:
	var menu = load("res://menu.tscn").instantiate()
	root.add_child(menu)
	await process_frame
	var reel = menu.attract
	reel.tick(75.0, false)
	if not _require(not reel.active and reel.elapsed == 0.0, "attract must not start on a splash"): return
	menu._enter_menu(0.0)
	menu.selected = 3
	reel.tick(reel.IDLE_SECONDS - 0.001, true)
	if not _require(not reel.active, "attract triggered before idle threshold"): return
	reel.tick(.002, true)
	var video: VideoStreamPlayer = reel.player
	if not _require(reel.active and video.is_playing() and menu.title_music.stream_paused
		and video.stream.resource_path.ends_with("attract-archway.ogv"),
		"first real clip should start and pause title music"): return
	for i in 16:
		var surface := video.get_video_texture()
		if surface != null and surface.get_height() == 800:
			break
		await create_timer(.05).timeout
	if not _require(video.get_video_texture() != null and video.get_video_texture().get_width() == 1152
		and video.get_video_texture().get_height() == 800 and video.get_stream_length() > 8.4,
		"attract footage must really decode"): return
	var mouse_jitter := InputEventMouseMotion.new()
	mouse_jitter.relative = Vector2(1,1)
	menu._input(mouse_jitter)
	if not _require(reel.active, "jitter interrupted attract footage"): return
	var key := InputEventKey.new()
	key.keycode = KEY_UP
	key.pressed = true
	menu._input(key)
	if not _require(not reel.active and not video.visible and not reel.matte.visible
		and menu.selected == 3 and not menu.title_music.stream_paused,
		"dismissal should reveal the same selection, not move it"): return
	await create_timer(.15).timeout
	reel.tick(reel.IDLE_SECONDS, true)
	if not _require(reel.active and video.is_playing()
		and video.stream.resource_path.ends_with("attract-garden.ogv"),
		"next idle interval should rotate to the garden clip"): return
	video.speed_scale = 12.0
	for i in 160:
		if not reel.active:
			break
		await create_timer(.05).timeout
	if not _require(not reel.active and not video.visible and not menu.title_music.stream_paused
		and menu.selected == 3 and reel.elapsed < 1.0,
		"completed clip should bring back the same title and restart its wait"): return
	menu.queue_free()
	await process_frame
	await process_frame
	print("BUCK ATTRACT PASS: only on idle title, actual 1152x800 original gameplay decodes, input cancels without acting, and second reel completes back to title.")
	quit()
