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
	for expected in [menu.Screen.ARGONAUT,menu.Screen.COPYRIGHT,menu.Screen.OPENING]:
		menu.elapsed = menu.SPLASH_SECONDS[menu.screen]-.001
		await process_frame
		if not _require(menu.screen==expected,"wrong startup screen or unexpected transition"): return
	var opening: Node3D = menu.opening_stage
	for i in 7:
		opening.show_time(opening.CUTS[i]+.1)
		if not _require(opening.active==i and opening.scenes[i].visible,"cinematic shot missing"): return
		var original: Vector3 = opening.camera.position
		opening.show_time(lerpf(opening.CUTS[i],opening.CUTS[i+1],.6))
		if not _require(opening.camera.position.distance_to(original)>1.0,"cinematic camera did not travel"): return
	menu.elapsed = opening.RUN_TIME-.001
	await process_frame
	if not _require(menu.screen==menu.Screen.CHOOSE and menu.selected==0,"cinematic did not end at game select"): return
	_key(KEY_DOWN)
	await process_frame
	if not _require(menu.selected==3,"unavailable two-player and load rows should be skipped"): return
	_key(KEY_DOWN)
	await process_frame
	if not _require(menu.selected==4,"Options should be selectable"): return
	_key(KEY_ENTER)
	await process_frame
	if not _require(menu.screen==menu.Screen.CHOOSE and current_scene==menu,"menu started gameplay"): return
	_key(KEY_ESCAPE)
	await process_frame
	for expected in [menu.Screen.ARGONAUT, menu.Screen.COPYRIGHT, menu.Screen.OPENING,menu.Screen.CHOOSE]:
		_key(KEY_ENTER)
		await process_frame
		if not _require(menu.screen==expected,"skip should move only one screen forward"): return
	print("BUCK MENU PASS: three logo stages, all seven opening shots, natural finish and optional skip, authentic menu states; no gameplay transition.")
	quit()
