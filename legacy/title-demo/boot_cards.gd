extends RefCounted
## Restyled historical credit cards. Publisher logos retain their source colors.
const UBISOFT := preload("res://assets/boot/ubisoft.webp")
const ARGONAUT := preload("res://assets/boot/argonaut.webp")
const BUCK := preload("res://assets/boot/buck-mark.webp")
const FACE := preload("res://assets/fonts/LilitaOne-Regular.ttf")
const ORIGINAL_CREDITS := [
	"Buck Bumble © 1998 Argonaut Software Limited. All rights reserved.",
	"Developed by Argonaut Software Limited.",
	"Distributed by Ubi Soft Entertainment.",
	"LICENSED BY NINTENDO.",
]
var bloom := GradientTexture2D.new()

func _init() -> void:
	var gradient := Gradient.new()
	gradient.offsets = PackedFloat32Array([0.0, .49, 1.0])
	gradient.colors = PackedColorArray([Color.WHITE, Color(1,1,1,.26), Color(1,1,1,0)])
	bloom.gradient = gradient
	bloom.width = 256
	bloom.height = 256
	bloom.fill = GradientTexture2D.FILL_RADIAL
	bloom.fill_from = Vector2(.5,.5)
	bloom.fill_to = Vector2(1,.5)

func draw(card: CanvasItem, index: int, elapsed: float, duration: float, home: Vector2, bounds: Vector2) -> void:
	var opacity := smoothstep(0.0, .55, elapsed) * (1.0 - smoothstep(duration-.54, duration, elapsed))
	card.draw_set_transform(Vector2.ZERO)
	var backdrop := Color("#f2eee5") if index == 1 else Color("#090a16") if index == 0 else Color("#10101c")
	var aura := Color("#b7c6dc") if index == 1 else Color("#3378d6") if index == 0 else Color("#ad5832")
	card.draw_rect(Rect2(Vector2.ZERO, bounds), Color.BLACK.lerp(backdrop, opacity))
	var spread := bounds * Vector2(1.27, 1.35)
	card.draw_texture_rect(bloom, Rect2((bounds-spread) * .5, spread), false, _ink(aura, opacity * (.31 if index != 1 else .68)))
	card.draw_set_transform(home)
	match index:
		0: _company(card, UBISOFT, "ORIGINAL PUBLISHER", Color("#e1e8f9"), opacity)
		1: _company(card, ARGONAUT, "ORIGINAL DEVELOPER", Color("#354153"), opacity)
		_: _buck(card, elapsed, opacity)

func _company(card: CanvasItem, mark: Texture2D, role: String, ink: Color, amount: float) -> void:
	_track(card, Vector2(320,76), role, 12, 2.6, _ink(ink,amount*.79))
	card.draw_line(Vector2(284,96),Vector2(356,96),_ink(ink,amount*.29),.8,true)
	_mark(card, mark, Rect2(186,123,268,232), amount)
	card.draw_line(Vector2(232,396),Vector2(408,396),_ink(ink,amount*.26),.8,true)
	_track(card, Vector2(320,423), "B U C K   B U M B L E   /   1 9 9 8", 10, .45, _ink(ink,amount*.62))

func _buck(card: CanvasItem, elapsed: float, amount: float) -> void:
	# An anodized-metal badge rather than a new typeface over the original.
	for i in 9:
		var x := 80.0 + float(i)*60.0
		var y := 165.0 + sin(float(i)*.9)*58.0
		var radius := 31.0 + sin(float(i)*2.1)*10.0
		card.draw_arc(Vector2(x,y),radius,PI/6.0,TAU+PI/6.0,6,_ink(Color("#e08a45"),amount*.11),.8,true)
	var sweep := clampf((elapsed-.55)/1.45,0.0,1.0)
	var shine := sin(sweep*PI)*amount
	card.draw_texture_rect(bloom, Rect2(-10+420*sweep,52,250,212),false,_ink(Color("#f0ac62"),shine*.28))
	var scale := lerpf(.962, 1.0, smoothstep(.1,1.3,elapsed))
	var focal := Vector2(320,187)
	var size := Vector2(584,278) * scale
	_mark(card, BUCK, Rect2(focal-size*.5,size), amount)
	card.draw_line(Vector2(161,337),Vector2(479,337),_ink(Color("#d18f50"),amount*.41),1,true)
	var line_y := 365.0
	for copy in ORIGINAL_CREDITS:
		_track(card, Vector2(320,line_y), copy, 14 if line_y == 365 else 13, .10, _ink(Color("#d9d9ec"),amount*.96), ThemeDB.fallback_font)
		line_y += 20.0
	_track(card, Vector2(320,458), "UNOFFICIAL FAN REMASTER", 10, 1.6, _ink(Color("#e3a46a"),amount*.74))

func _mark(card: CanvasItem, mark: Texture2D, box: Rect2, alpha: float) -> void:
	var intrinsic := mark.get_size()
	var dimension := intrinsic * minf(box.size.x/intrinsic.x,box.size.y/intrinsic.y)
	card.draw_texture_rect(mark,Rect2(box.get_center()-dimension*.5,dimension),false,Color(1,1,1,alpha))

func _track(card: CanvasItem, pos: Vector2, label: String, height: int, spacing: float, ink: Color, font: Font = FACE) -> void:
	var widths := PackedFloat32Array()
	var total := -spacing
	for letter in label:
		var width := font.get_string_size(letter,HORIZONTAL_ALIGNMENT_LEFT,-1,height).x
		widths.append(width)
		total += width + spacing
	var x := pos.x - total*.5
	for i in label.length():
		card.draw_string(font,Vector2(x,pos.y),label[i],HORIZONTAL_ALIGNMENT_LEFT,-1,height,ink)
		x += widths[i] + spacing

func _ink(tint: Color, alpha: float) -> Color:
	return Color(tint.r,tint.g,tint.b,alpha)
