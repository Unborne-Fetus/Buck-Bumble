extends Node3D
## Cinematic-only stage; no player, AI, physics bodies, or gameplay dependencies.
const RUN_TIME := 56.7
const CUTS := [0.0, 8.0, 16.0, 26.0, 31.0, 41.0, 50.0, RUN_TIME]
const CAPTIONS := [
	"In rural England, everything looks ordinary.",
	"Down among the insects, something very different is happening.",
	"An abandoned chemical plant spilled poison years ago, changing the insects around it.",
	"Only now is the damage becoming clear.",
	"Mutated by the pollution, a group called the Evil Herd plans to take over the garden and beyond.",
	"The Herd Queen leads the swarm against anyone in its way.",
	"Buck Bumble, you're the one who can stop them."
]
const SKY := Color("#8bcfdb")

var rng := RandomNumberGenerator.new()
var camera: Camera3D
var stage: Node3D
var scenes: Array[Node3D] = []
var insects: Array[Node3D] = []
var material_cache: Dictionary = {}
var ground_texture: ImageTexture
var active := -1

static func shot_at(at: float) -> int:
	for i in range(CAPTIONS.size() - 1, 0, -1):
		if at >= CUTS[i]:
			return i
	return 0

func _ready() -> void:
	rng.seed = 19880930
	var env := Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = SKY
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color("#f4f2c9")
	env.ambient_light_energy = .62
	env.fog_enabled = true
	env.fog_light_color = SKY
	env.fog_density = .014
	env.fog_sky_affect = 0.0
	var world := WorldEnvironment.new()
	world.environment = env
	add_child(world)
	var sun := DirectionalLight3D.new()
	sun.rotation_degrees = Vector3(-50, -35, 0)
	sun.light_color = Color("#fff3ce")
	sun.light_energy = 1.02
	add_child(sun)
	ground_texture = _soil()
	for i in CAPTIONS.size():
		stage = Node3D.new()
		stage.name = "OpeningShot%d" % i
		stage.visible = false
		add_child(stage)
		scenes.append(stage)
		match i:
			0: _village()
			1: _runoff()
			2: _plant()
			3, 4, 5: _herd(i)
			6: _garden_base()
	camera = Camera3D.new()
	camera.name = "OpeningCamera"
	camera.fov = 51.0
	camera.near = .075
	camera.far = 116
	add_child(camera)
	camera.current = true
	show_time(0.0)

func show_time(at: float) -> void:
	if camera == null:
		return
	var index := shot_at(at)
	if index != active:
		if active >= 0:
			scenes[active].hide()
		active = index
		scenes[active].show()
	var t := clampf(inverse_lerp(CUTS[index], CUTS[index + 1], at), 0, 1)
	var from := [
		Vector3(-8, 5.8, 11), Vector3(-8, 5.9, 10), Vector3(-8, 2.9, 8),
		Vector3(-5.4, 3.2, 8), Vector3(6, 1.5, 7), Vector3(-6, 1.7, 8), Vector3(-6, 2.1, 8)
	]
	var to := [
		Vector3(0, 4.8, 6), Vector3(-1, 2.0, 4), Vector3(4, 2.3, 5),
		Vector3(4.3, 1.3, 5.2), Vector3(-6, 2.5, 7), Vector3(4, 1.9, 4), Vector3(4.8, 1.8, 3.2)
	]
	var focus := [
		Vector3(1, 3.2, -17), Vector3(1, -.4, -4), Vector3(1, 3.8, -10),
		Vector3(0, 1.1, -5), Vector3(0, 3, -5), Vector3(1, 2, -5), Vector3(0, 2.0, -4)
	]
	camera.position = from[index].lerp(to[index], smoothstep(0.0, 1.0, t))
	camera.look_at(focus[index] + Vector3(sin(t * PI) * .65, .12 * sin(t * TAU), 0))
	for insect in insects:
		if insect.get_parent() != scenes[active]:
			continue
		var base: Vector3 = insect.get_meta("base")
		var phase: float = insect.get_meta("phase")
		insect.position = base + Vector3(sin(at * 1.1 + phase) * .9, sin(at * 2.1 + phase) * .20, cos(at * .8 + phase) * .8)
		var left: Node3D = insect.get_node("LeftWing")
		var right: Node3D = insect.get_node("RightWing")
		left.rotation.z = sin(at * 31.0 + phase) * .48
		right.rotation.z = -left.rotation.z

func _soil() -> ImageTexture:
	var tex := Image.create(64, 64, false, Image.FORMAT_RGB8)
	var grain := FastNoiseLite.new()
	grain.seed = 1998
	grain.frequency = .16
	for y in 64:
		for x in 64:
			var n := .50 + .44 * grain.get_noise_2d(x, y)
			var speck := rng.randf_range(-.08, .09)
			tex.set_pixel(x, y, Color(.52 + n*.22 + speck, .43 + n*.18 + speck, .33 + n*.16 + speck))
	tex.generate_mipmaps()
	return ImageTexture.create_from_image(tex)

func _material(color: Color, textured := false) -> StandardMaterial3D:
	var id := color.to_html() + str(textured)
	if material_cache.has(id):
		return material_cache[id]
	var mat := StandardMaterial3D.new()
	mat.albedo_color = color
	mat.roughness = .92
	if textured:
		mat.albedo_texture = ground_texture
		mat.uv1_scale = Vector3(3, 2, 1)
		mat.texture_filter = BaseMaterial3D.TEXTURE_FILTER_NEAREST_WITH_MIPMAPS
	material_cache[id] = mat
	return mat

func _mesh(form: Mesh, p: Vector3, c: Color, parent: Node3D = null, textured := false) -> MeshInstance3D:
	var inst := MeshInstance3D.new()
	inst.mesh = form
	inst.material_override = _material(c, textured)
	inst.position = p
	inst.cast_shadow = GeometryInstance3D.SHADOW_CASTING_SETTING_OFF
	(stage if parent == null else parent).add_child(inst)
	return inst

func _box(p: Vector3, dim: Vector3, c: Color, textured := false) -> MeshInstance3D:
	var form := BoxMesh.new()
	form.size = dim
	return _mesh(form, p, c, null, textured)

func _tube(p: Vector3, lower: float, upper: float, tall: float, c: Color, sides := 9) -> MeshInstance3D:
	var form := CylinderMesh.new()
	form.bottom_radius = lower
	form.top_radius = upper
	form.height = tall
	form.radial_segments = sides
	form.rings = 1
	return _mesh(form, p, c)

func _oval(p: Vector3, shape: Vector3, c: Color, parent: Node3D = null) -> MeshInstance3D:
	var form := SphereMesh.new()
	form.radial_segments = 8
	form.rings = 4
	var thing := _mesh(form, p, c, parent)
	thing.scale = shape
	return thing

func _earth(c: Color) -> void:
	for x in range(-3, 4):
		for z in range(-5, 2):
			var tint := c.lightened(rng.randf_range(-.12, .1))
			_box(Vector3(x*12, -.55, z*12), Vector3(12.1, .9, 12.1), tint, true)
	for i in 22:
		var px := rng.randf_range(-23, 23)
		var pz := rng.randf_range(-30, 6)
		_oval(Vector3(px,-.06,pz), Vector3(rng.randf_range(.4,2.0),rng.randf_range(.12,.45),rng.randf_range(.4,1.6)), c.darkened(.22))

func _house(p: Vector3, length: float, shade: Color) -> void:
	_box(p + Vector3(0,1.6,0), Vector3(length,3.2,3.3), shade, true)
	var roof := _tube(p + Vector3(0,3.52,0),1.9,1.9,length+.35,Color("#55523c"),3)
	roof.rotation.z = PI*.5
	roof.rotation.x = PI/3.0
	for x in [-1.05, .98]:
		_box(p+Vector3(x,1.95,1.68),Vector3(.58,.73,.05),Color("#242d27"))
	_box(p+Vector3(.21,.67,1.69),Vector3(.70,1.35,.06),Color("#4d3c25"))
	_box(p+Vector3(1.1,4.2,.4),Vector3(.38,1.1,.45),shade.darkened(.22),true)

func _village() -> void:
	_earth(Color("#77824a"))
	_box(Vector3(0,-.048,-11),Vector3(3.8,.13,49),Color("#b5a376"),true)
	for i in 7:
		_house(Vector3(-4.9 if i%2==0 else 5.5,0,-5-i*2.6),rng.randf_range(3.7,4.8),Color("#8b8264"))
	for i in 11:
		var x := rng.randf_range(-21, 21)
		var z := rng.randf_range(-36, -19)
		_tube(Vector3(x,1.75,z),.27,.18,3.5,Color("#534d30"))
		_oval(Vector3(x,4.2,z), Vector3(3.0,3.5,3.3),Color("#617148"))
	_box(Vector3(4,4.3,-33),Vector3(3.4,8.6,3.6),Color("#697669"),true)
	for x in [2.5,5.5]:
		for z in [-34.5,-31.5]:
			_box(Vector3(x,9,z),Vector3(.72,1.4,.72),Color("#67746e"))
	_box(Vector3(8,2.4,-35),Vector3(12,4.8,6),Color("#778276"),true)
	for i in 6:
		_box(Vector3(-17+i*5,2.2,-48),Vector3(6,4.4,5),Color("#7e9080"),true)

func _runoff() -> void:
	_earth(Color("#656945"))
	_box(Vector3(0,.013,-8),Vector3(40,.14,38),Color("#90ad9b"),true)
	_box(Vector3(0,1.45,-16),Vector3(35,3,4),Color("#92623b"),true)
	for i in 28:
		var x := rng.randf_range(-12,12)
		var z := rng.randf_range(-14,5)
		var width := rng.randf_range(.7,4.6)
		_oval(Vector3(x,.10,z),Vector3(width,.055,width*.63),Color("#42a31c").darkened(rng.randf_range(0,.22)))
	var pipe := _tube(Vector3(-5,2.2,-13.65),1.00,1.00,2.55,Color("#56534c"))
	pipe.rotation.x = PI*.5
	_oval(Vector3(-5,2.15,-12.28),Vector3(1.72,1.60,.04),Color("#2a3526"))
	_oval(Vector3(-5,1.22,-12.16),Vector3(.6,2.42,.20),Color("#439b22"))
	for i in 19:
		_oval(Vector3(rng.randf_range(-19,19),.24,rng.randf_range(-11,8)),Vector3(.8,.66,.9),Color("#6c6855"))

func _plant() -> void:
	_runoff()
	_box(Vector3(1,3.6,-21.4),Vector3(17,7,6),Color("#815c42"),true)
	for i in 4:
		var x := -11.0 + i*6.8
		_tube(Vector3(x,4.6,-30),2.1,2.1,9.2,Color("#7c8a80"),12)
		_tube(Vector3(x,9.2,-30),2.1,1.8,.52,Color("#61746f"),12)
	for i in 3:
		var x := -8.0+i*8.0
		_tube(Vector3(x,9.4,-28.0),.86,.67,19,Color("#657269"))
		for y in [10.0, 16.5]:
			_tube(Vector3(x,y,-28.0),.79,.79,.58,Color("#4f5f58"))

func _reeds(amount: int, wide: float, deep: float) -> void:
	for i in amount:
		var x := rng.randf_range(-wide,wide)
		var z := rng.randf_range(-deep,7)
		var tall := rng.randf_range(1.0,5.8)
		var c := Color("#859436").darkened(rng.randf_range(0,.42))
		var blade := _tube(Vector3(x,tall*.47,z),.16,.028,tall,c,3)
		blade.rotation.z = rng.randf_range(-.30,.30)
		var leaf := _oval(Vector3(x+.37,tall*.65,z),Vector3(1.4,.14,.46),c.lightened(.07))
		leaf.rotation.z = rng.randf_range(-.76,.76)

func _horn(x: float, z: float, lean: float, tall: float) -> void:
	var base := Vector3(x,0,z)
	_oval(base + Vector3(0,.55,0),Vector3(tall*.55,tall*.32,tall*.48),Color("#302921"))
	for j in 6:
		var t := float(j)/6.0
		var radius := .73*(1.0-t)+.06
		var thing := _tube(base+Vector3(lean*t*t,t*tall+tall/12.0,0),radius,radius-.10,tall/5.5,
			Color("#be9321") if j%2==0 else Color("#352c25"),6)
		thing.rotation.z = -lean*t/tall

func _herd(index: int) -> void:
	_earth(Color("#9b7144"))
	var is_queen := index == 5
	_reeds(29 if is_queen else 38,15,24)
	for i in 11:
		var x := rng.randf_range(-14,14)
		var z := rng.randf_range(-26,-2)
		if absf(x)<2.2 and z>-10:
			x += 3.4
		_horn(x,z,rng.randf_range(-1.8,1.8),rng.randf_range(2.6,7.4))
	for i in 4:
		_tube(Vector3(-18+i*12,8,-27),2.0,1.25,16.,Color("#79968a"))
		_tube(Vector3(-18+i*12,16,-27),.7,3.6,1.5,Color("#7e9c94"))
	if is_queen:
		_oval(Vector3(1,1.31,-6.2),Vector3(7.2,3.65,3.4),Color("#ac8328"))
		_oval(Vector3(1,1.1,-4.65),Vector3(3.05,2.80,.24),Color("#292a23"))
		_tube(Vector3(1,4.19,-6.5),1.02,.43,4.3,Color("#484336"))
	else:
		_tube(Vector3(3.2,7,-9.8),.07,.07,14,Color("#e44b49"),6)
	for i in 5:
		_bug(Vector3(rng.randf_range(-8,8),rng.randf_range(2.5,5.8),rng.randf_range(-16,-4)), .62, false)

func _garden_base() -> void:
	_earth(Color("#997249"))
	_reeds(16,15,15)
	for i in [-10,-3,5,12]:
		_tube(Vector3(i,3,-6),.32,.39,6,Color("#745233"),7)
	_box(Vector3(0,2.8,-8),Vector3(34,.42,.56),Color("#745333"),true)
	_box(Vector3(0,5.3,-8),Vector3(34,.43,.65),Color("#755535"),true)
	for i in range(-5,6):
		var vine := _oval(Vector3(i*2.4,5.6,-4.3),Vector3(4.3,.45,4.9),Color("#516829").lightened(rng.randf_range(0,.10)))
		vine.rotation.z=rng.randf_range(-.23,.23)
	_box(Vector3(.1,.21,-4.2),Vector3(3.6,.43,3.0),Color("#a3854c"),true)
	_bug(Vector3(0,1.56,-3.3),1.12,true)
	_bug(Vector3(4,3.9,-6),.68,true)

func _bug(p: Vector3, weight: float, buck: bool) -> void:
	var bug := Node3D.new()
	stage.add_child(bug)
	bug.position=p
	bug.scale=Vector3.ONE*weight
	bug.set_meta("base",p)
	bug.set_meta("phase",rng.randf_range(0,TAU))
	insects.append(bug)
	var body := Color("#514e97") if buck else Color("#413a26")
	var gold := Color("#d6b732")
	_oval(Vector3(0,0,-.16),Vector3(.59,.57,1.0),body,bug)
	_oval(Vector3(0,0,.04),Vector3(.62,.54,.37),gold,bug)
	_oval(Vector3(0,.14,.38),Vector3(.63,.55,.48),body,bug)
	for sign_side in [-1,1]:
		_oval(Vector3(sign_side*.18,.19,.55),Vector3(.18,.22,.056),Color("#83b34b"),bug)
		_oval(Vector3(sign_side*.33,-.15,.10),Vector3(.31,.17,.32),body,bug)
		var wing := Node3D.new()
		wing.name="LeftWing" if sign_side<0 else "RightWing"
		wing.position = Vector3(sign_side*.15,.19,-.22)
		bug.add_child(wing)
		_oval(Vector3(sign_side*.39,.04,-.14),Vector3(.97,.064,.36),Color("#a6bec6"),wing)
