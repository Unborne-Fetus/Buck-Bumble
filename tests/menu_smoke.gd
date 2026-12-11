extends SceneTree

func _initialize() -> void:
	call_deferred("_run")

func _run() -> void:
	var menu = load("res://menu.tscn").instantiate()
	root.add_child(menu)
	current_scene = menu
	await process_frame
	if menu.screen != menu.Screen.UBISOFT:
		quit(1)
		return
	var enter := InputEventKey.new()
	enter.keycode = KEY_ENTER
	enter.pressed = true
	Input.parse_input_event(enter)
	await process_frame
	if menu.screen != menu.Screen.ARGONAUT:
		quit(2)
		return
	await create_timer(menu.SPLASH_SECONDS + .12).timeout
	if menu.screen != menu.Screen.CHOOSE or menu.selected != 0 or menu.OPTIONS.size() != 5:
		quit(3)
		return
	var down := InputEventKey.new()
	down.keycode = KEY_DOWN
	down.pressed = true
	Input.parse_input_event(down)
	await process_frame
	if menu.selected != 1:
		quit(4)
		return
	for i in menu.OPTIONS.size():
		menu.selected = i
		menu.advance()
		if menu.screen != menu.Screen.CHOOSE or current_scene != menu:
			quit(5)
			return
	print("BUCK MENU PASS: timed and manual splash progression; keyboard selection; five choices; no gameplay transition.")
	quit()
