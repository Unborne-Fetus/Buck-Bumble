extends Node3D
## The title is a live 3D diorama. The cutscene remains the original 2D capture.
const HERO := preload("res://assets/title/buck_hero.glb")
const AIR := preload("res://assets/title/hive_air.gdshader")
const CAMERA_HEIGHT := 6.5

var hero_mount: Node3D
var hero_model: Node3D
var near_wing: Node3D
var far_wing: Node3D
var sparks: MultiMesh
var view: Camera3D
var clock := 0.0
var spread := 5.8

func _ready() -> void:
	var backdrop := MeshInstance3D.new()
	var quad := QuadMesh.new()
	quad.size = Vector2(45, 9)
	var shader := ShaderMaterial.new()
	shader.shader = AIR
	quad.material = shader
	backdrop.mesh = quad
	backdrop.position.z = -4
	add_child(backdrop)
	view = Camera3D.new()
	view.projection = Camera3D.PROJECTION_ORTHOGONAL
	view.size = CAMERA_HEIGHT
	view.keep_aspect = Camera3D.KEEP_HEIGHT
	view.position = Vector3(0, 0, 9)
	add_child(view)
	view.current = true
	var atmosphere := WorldEnvironment.new()
	var env := Environment.new()
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color("#bec9e9")
	env.ambient_light_energy = .64
	atmosphere.environment = env
	add_child(atmosphere)
	hero_mount = Node3D.new()
	add_child(hero_mount)
	hero_model = HERO.instantiate()
	hero_mount.add_child(hero_model)
	near_wing = hero_model.find_child("NearWing", true, false) as Node3D
	far_wing = hero_model.find_child("FarWing", true, false) as Node3D
	_make_light(Vector3(-32,-28,-8),Color("#fff3d7"),1.04)
	_make_light(Vector3(12,42,18),Color("#abbdfb"),.72)
	_make_light(Vector3(17,146,-30),Color("#fca65b"),1.05)
	_make_sparks()
	if get_viewport():
		get_viewport().size_changed.connect(_frame)

func reset() -> void:
	clock = 0.0
	visible = true
	_frame()
	_step(0.0)

func _frame() -> void:
	var rect := get_viewport().get_visible_rect().size
	var half_width := CAMERA_HEIGHT*.5*rect.x/maxf(1.0,rect.y)
	spread = maxf(4.25,half_width)
	hero_mount.position.x = -minf(1.71,half_width*.37)

func _make_light(angles: Vector3, tint: Color, power: float) -> void:
	var lamp := DirectionalLight3D.new()
	lamp.rotation_degrees = angles
	lamp.light_color = tint
	lamp.light_energy = power
	lamp.light_specular = .32
	lamp.shadow_enabled = false
	add_child(lamp)

func _make_sparks() -> void:
	var ember := SphereMesh.new()
	ember.radial_segments = 6
	ember.rings = 3
	ember.radius = 1.0
	ember.height = 2.0
	var paint := StandardMaterial3D.new()
	paint.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	paint.vertex_color_use_as_albedo = true
	ember.material = paint
	sparks = MultiMesh.new()
	sparks.transform_format = MultiMesh.TRANSFORM_3D
	sparks.use_colors = true
	sparks.mesh = ember
	sparks.instance_count = 126
	var emitter := MultiMeshInstance3D.new()
	emitter.multimesh = sparks
	emitter.custom_aabb = AABB(Vector3(-25,-5,-4),Vector3(50,10,9))
	add_child(emitter)

func _process(delta: float) -> void:
	if visible:
		_step(delta)

func _step(delta: float) -> void:
	clock += delta
	hero_mount.position.y = -.12 + .16*sin(clock*2.1)
	hero_mount.rotation = Vector3(.08+.069*sin(clock*1.39), .16*sin(clock*.93), -.09+.075*cos(clock*1.62))
	if near_wing:
		near_wing.rotation.z = .07 + .16*sin(clock*19)
	if far_wing:
		far_wing.rotation.z = .03 - .145*sin(clock*19+.34)
	for i in sparks.instance_count:
		var seed := float(i)
		var speed := .10 + fposmod(seed*.452, .95)
		var x := (fposmod(seed*.61803399 + .010*clock*speed,1.0)*2.0-1.0)*spread
		var y := fposmod(seed*.534266 + speed*clock*.12,1.0)*6.8 - 3.4
		var z := fposmod(seed*.823,.999)*4.5 - 3.5
		var near := float(i%8==0)
		var glow := .65+.28*sin(clock*2.5+seed*3.1)
		var radius := (.007 + .005*float(i%5) + .014*near)*glow
		var axis := Basis(Vector3.FORWARD, seed+clock*.23).scaled(Vector3(radius, radius*(1.0+near*1.8),radius))
		sparks.set_instance_transform(i,Transform3D(axis,Vector3(x+.13*sin(seed+clock*.9),y,z)))
		var tint := Color(.97,.43+.22*glow,.12) if i%6!=0 else Color(.55,.39,.83)
		sparks.set_instance_color(i,tint*glow)
