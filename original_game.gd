extends RefCounted
## Bridge to the original cartridge. This does not implement native Godot gameplay.

static func is_buck_header(header: PackedByteArray, length: int) -> bool:
	if header.size() < 64 or length != 0xc00000:
		return false
	var marker := header.slice(0, 4)
	var swap := -1
	if marker == PackedByteArray([0x80, 0x37, 0x12, 0x40]):
		swap = 0
	elif marker == PackedByteArray([0x37, 0x80, 0x40, 0x12]):
		swap = 1
	elif marker == PackedByteArray([0x40, 0x12, 0x37, 0x80]):
		swap = 3
	if swap < 0:
		return false
	return header[0x3b ^ swap] == 78 and header[0x3c ^ swap] == 66 and header[0x3d ^ swap] == 76 		and header[0x3e ^ swap] in [69, 74, 80]

static func open_from(menu: Node) -> void:
	if OS.has_feature("web"):
		var browser := JavaScriptBridge.get_interface("window")
		if browser != null:
			browser.location.assign("./cartridge.html")
		return
	if DisplayServer.get_name() == "headless":
		return
	var picker := FileDialog.new()
	picker.title = "Open original Buck Bumble in your N64 emulator"
	picker.access = FileDialog.ACCESS_FILESYSTEM
	picker.file_mode = FileDialog.FILE_MODE_OPEN_FILE
	picker.add_filter("*.z64,*.n64,*.v64", "Original N64 cartridge backups")
	menu.add_child(picker)
	picker.canceled.connect(picker.queue_free)
	picker.file_selected.connect(func(path: String) -> void:
		var file := FileAccess.open(path, FileAccess.READ)
		var error_text := ""
		if file == null or not is_buck_header(file.get_buffer(64), file.get_length()):
			error_text = "Choose an uncompressed Buck Bumble cartridge backup (.z64, .n64 or .v64)."
		else:
			file.close()
			if OS.shell_open(path) != OK:
				error_text = "Set your installed N64 emulator as the default app for this file type, then try again."
		picker.queue_free()
		if not error_text.is_empty():
			var dialog := AcceptDialog.new()
			dialog.title = "Original N64 game"
			dialog.dialog_text = error_text
			menu.add_child(dialog)
			dialog.confirmed.connect(dialog.queue_free)
			dialog.canceled.connect(dialog.queue_free)
			dialog.popup_centered()
	)
	picker.popup_centered_ratio(.70)
