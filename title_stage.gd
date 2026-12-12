extends Node3D
## The title is a live 3D diorama. The cutscene remains the original 2D capture.
const HERO := preload("res://assets/title/buck_reference.glb")
const PERFORMANCE := preload("res://title_performance.gd")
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
var performer := PERFORMANCE.new()
var is_redesign := true
var platform: Node3D
var landing_shadow: MeshInstance3D
var stage_x := -1.62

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
	view.position = Vector3(0, .54, 9)
	add_child(view)
	view.look_at(Vector3(0, -.17, 0))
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
	hero_model.scale = Vector3.ONE * .73
	hero_mount.add_child(hero_model)
	near_wing = hero_model.find_child("Wing L", true, false) as Node3D
	far_wing = hero_model.find_child("Wing R", true, false) as Node3D
	performer.bind(hero_model,hero_mount)
	_make_platform()
	_make_light(Vector3(-32,-28,-8),Color("#fff3d7"),1.04)
	_make_light(Vector3(12,42,18),Color("#abbdfb"),.72)
	_make_light(Vector3(17,146,-30),Color("#fca65b"),1.05)
	_make_sparks()
	if get_viewport():
		get_viewport().size_changed.connect(_frame)

func reset() -> void:
	clock = 0.0
	performer.reset()
	visible = true
	_frame()
	_step(0.0)

func _frame() -> void:
	var rect := get_viewport().get_visible_rect().size
	var half_width := CAMERA_HEIGHT*.5*rect.x/maxf(1.0,rect.y)
	spread = maxf(4.25,half_width)
	stage_x = -minf(2.04,half_width*.46)
	performer.basis_x = stage_x
	if is_instance_valid(platform):
		platform.position.x = stage_x
	else:
		hero_mount.position.x = stage_x

func cue_selection() -> void:
	performer.cue()

func _mat(color: Color, metal := .0, rough := .6, glow := Color.BLACK, gain := .0) -> StandardMaterial3D:
	var m := StandardMaterial3D.new()
	m.albedo_color = color
	m.metallic = metal
	m.roughness = rough
	if gain > 0:
		m.emission_enabled = true
		m.emission = glow
		m.emission_energy_multiplier = gain
	return m

func _platform_cylinder(radius: float, height: float, y: float, surface: Material, sides := 12) -> void:
	var object := MeshInstance3D.new()
	var cylinder := CylinderMesh.new()
	cylinder.top_radius = radius
	cylinder.bottom_radius = radius+.03
	cylinder.radial_segments = sides
	cylinder.height = height
	cylinder.material = surface
	object.mesh = cylinder
	object.position = Vector3(0,y,0)
	platform.add_child(object)

func _make_platform() -> void:
	platform = Node3D.new()
	platform.name = "HiveLandingDeck"
	platform.position = Vector3(stage_x,PERFORMANCE.GROUND,0)
	add_child(platform)
	_platform_cylinder(1.67,.29,-.20,_mat(Color("#232031"),.54,.31))
	_platform_cylinder(1.62,.075,-.070,_mat(Color("#ab6342"),.52,.37,Color("#ef8231"),.13))
	_platform_cylinder(1.52,.035,-.0175,_mat(Color("#494255"),.33,.61))
	var pads := _mat(Color("#ffe27c"),.15,.42,Color("#ff9a34"),.55)
	for i in 12:
		var marker := MeshInstance3D.new()
		var n := TAU * (float(i)+.5)/12.0
		var tile := BoxMesh.new()
		tile.size = Vector3(.20,.010,.046)
		tile.material = pads
		marker.mesh = tile
		marker.position = Vector3(cos(n)*1.42,.005,sin(n)*1.42)
		marker.rotation.y = PI*.5-n
		platform.add_child(marker)
	landing_shadow = MeshInstance3D.new()
	var oval := CylinderMesh.new()
	oval.height = .002
	oval.top_radius = .73
	oval.bottom_radius = .73
	oval.radial_segments = 28
	var ink := _mat(Color(.032,.022,.045,.35))
	ink.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	ink.transparency = BaseMaterial3D.TRANSPARENCY_ALPHA
	oval.material = ink
	landing_shadow.mesh = oval
	landing_shadow.scale = Vector3(1.0,1.0,.53)
	landing_shadow.position.y = .006
	platform.add_child(landing_shadow)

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
	performer.apply(clock,delta)
	landing_shadow.visible = absf(hero_mount.position.x-stage_x)<1.1
	landing_shadow.position.x = clampf(hero_mount.position.x-stage_x,-.9,.9)
	landing_shadow.position.z = clampf(hero_mount.position.z,-.55,.55)
	var perspective := .90 + performer.last_floor_gap*.25
	landing_shadow.scale = Vector3(perspective,1.0,perspective*.56)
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
