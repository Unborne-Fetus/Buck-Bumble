extends SceneTree
const Bridge := preload("res://original_game.gd")

func _initialize() -> void:
	var original := PackedByteArray()
	original.resize(64)
	original[0] = 0x80
	original[1] = 0x37
	original[2] = 0x12
	original[3] = 0x40
	original[0x3b] = 78
	original[0x3c] = 66
	original[0x3d] = 76
	for region: int in [69, 74, 80]:
		original[0x3e] = region
		for swap: int in [0, 1, 3]:
			var converted := PackedByteArray()
			converted.resize(64)
			for i: int in 64:
				converted[i ^ swap] = original[i]
			var valid := Bridge.is_buck_header(converted, 0xc00000)
			var truncated := Bridge.is_buck_header(converted, 0x800000)
			converted[0x3d ^ swap] = 88
			if not valid or truncated or Bridge.is_buck_header(converted, 0xc00000):
				push_error("Cartridge identification failed for byte order %d" % swap)
				quit(1)
				return
	print("BUCK GODOT CARTRIDGE PASS: all regions and byte orders; truncated and wrong-title files rejected.")
	quit(0)
