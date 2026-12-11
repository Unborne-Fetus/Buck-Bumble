extends RefCounted
## Articulate the original game mesh without replacing its anatomy.
## Its six native legs, segmented antennae, abdomen and wing roots stay intact.
const LEG_IDS: Array[String] = ["ForeL", "ForeR", "MidL", "MidR", "HindL", "HindR"]
const LEG_POSITIVE := [true, false, false, true, true, false]
const GROUND := -1.64
const APPROACH_END := 1.58
const ACT_END := 8.6
# time, local x, local z, vertical clearance, yaw, pitch, bank
const BLOCKING := [
	[0.0,-2.9,-.8,.86,67.0,19.0,-18.0],
	[.49,-1.70,-.52,.78,56.0,18.0,-15.0],
	[.98,-.61,-.18,.42,22.0,-8.0,-9.0],
	[1.31,-.15,.02,.14,8.0,-11.0,4.0],
	[APPROACH_END,.04,.12,0.0,-7.0,14.0,4.0],
	[1.80,.09,.07,0.0,-2.0,8.0,-3.0],
	[2.16,.0,.02,0.0,-6.0,0.0,-2.0],
	[2.87,-.10,.08,0.0,-20.0,2.0,-4.0],
	[3.42,-.21,.20,0.0,-25.0,-2.0,-2.0],
	[4.10,-.07,.19,0.0,-4.0,3.0,2.0],
	[4.79,.18,.03,0.0,18.0,1.0,3.0],
	[5.45,.23,-.06,0.0,24.0,-4.0,-2.0],
	[6.18,.10,-.03,0.0,10.0,-2.0,3.0],
	[7.18,.04,.02,0.0,-4.0,2.0,0.0],
	[ACT_END,.0,.02,0.0,-6.0,0.0,-2.0],
]

var mount: Node3D
var actor: Node3D
var abdomen: Node3D
var head: Node3D
var left_wing: Node3D
var right_wing: Node3D
var hinges: Array[Node3D] = []
var leg_chains: Array[Array] = []
var targets: Array[Node3D] = []
var rest_contacts: Array[Vector3] = []
var rest_basis: Dictionary = {}
var cue_age := 3.0
var basis_x := -1.8
var last_floor_gap := 0.0
var phase := 0.0
var planted_count := 0
var rest_floor := 0.0

func _part(label: String) -> Node3D:
	return actor.find_child(label, true, false) as Node3D

func _keep(p: Node3D) -> Node3D:
	if p != null:
		rest_basis[p] = p.basis
	return p

func bind(model: Node3D, pivot: Node3D) -> void:
	actor = model
	mount = pivot
	abdomen = _keep(_part("Abdomen"))
	head = _keep(_part("Head"))
	left_wing = _keep(_part("WingL"))
	right_wing = _keep(_part("WingR"))
	for name: String in ["AntennaeL1","AntennaeR1"]:
		hinges.append(_keep(_part(name)))
	for id: String in LEG_IDS:
		var name := id.left(-1)+"leg"+id.right(1)
		var chain: Array[Node3D] = []
		for digit in range(1, 3 if id.begins_with("Fore") else 4):
			var joint := _keep(_part(name+str(digit)))
			if joint != null:
				chain.append(joint)
		leg_chains.append(chain)
		var tip := _part("Contact"+id)
		targets.append(tip)
		rest_contacts.append(mount.to_local(tip.global_position) if tip != null else Vector3.ZERO)
	var lowest := INF
	for i in range(2,rest_contacts.size()):
		if targets[i] != null:
			lowest = minf(lowest,rest_contacts[i].y)
	rest_floor = lowest if lowest < INF else 0.0

func cue() -> void:
	cue_age = 0.0

func reset() -> void:
	cue_age = 3.0
	phase = 0.0

func _turn(p:Node3D, angles:Vector3) -> void:
	if p == null:
		return
	# Desired ripple rotates in stage axes, preserving the asset's imported basis.
	var global_x := mount.global_basis.x.normalized()
	var global_y := mount.global_basis.y.normalized()
	var global_z := mount.global_basis.z.normalized()
	var parent := p.get_parent() as Node3D
	var parent_basis := parent.global_basis.orthonormalized().inverse()
	p.basis = Basis(parent_basis*global_z,deg_to_rad(angles.z))*Basis(parent_basis*global_y,deg_to_rad(angles.y))*Basis(parent_basis*global_x,deg_to_rad(angles.x))*p.basis

func _sample(rows: Array, t: float) -> PackedFloat32Array:
	var i := 0
	while i < rows.size() - 2 and t > float(rows[i+1][0]):
		i += 1
	var a: Array = rows[i]
	var b: Array = rows[i+1]
	var mix := smoothstep(float(a[0]),float(b[0]),t)
	var f := PackedFloat32Array()
	for k in range(1,a.size()):
		f.append(lerpf(float(a[k]),float(b[k]),mix))
	return f

func _ik(index: int, world_target: Vector3) -> void:
	var toe := targets[index]
	if toe == null:
		return
	var chain := leg_chains[index]
	for pass_index in 3:
		for j in range(chain.size()-1,-1,-1):
			var joint: Node3D = chain[j]
			var cur := toe.global_position-joint.global_position
			var goal := world_target-joint.global_position
			if cur.length_squared()<.000001 or goal.length_squared()<.000001:
				continue
			var axis := cur.normalized().cross(goal.normalized())
			if axis.length_squared()>0.000001:
				var angle := minf(cur.angle_to(goal),.30)
				joint.rotate_object_local(joint.global_basis.orthonormalized().inverse()*axis.normalized(),angle)

func apply(t:float, dt:float) -> void:
	cue_age += dt
	phase = t if t < 2.16 else 2.16+fposmod(t-2.16,ACT_END-2.16)
	for p: Node3D in rest_basis:
		p.basis = rest_basis[p]
	var f := _sample(BLOCKING,phase)
	var flight := 1.0-smoothstep(1.15,APPROACH_END,t)
	var crouch := smoothstep(1.37,1.58,t)*(1.0-smoothstep(1.80,2.15,t))
	var look_cue := smoothstep(0,.18,cue_age)*(1.0-smoothstep(.48,1.50,cue_age))
	var examine := smoothstep(2.6,3.45,phase)*(1.0-smoothstep(3.6,4.38,phase))
	var perk := smoothstep(4.39,5.12,phase)*(1.0-smoothstep(5.66,6.20,phase))
	var rear_pose := smoothstep(4.64,5.18,phase)*(1.0-smoothstep(5.45,6.05,phase))
	var gait_blend := smoothstep(2.1,2.71,phase)*(1.0-smoothstep(6.3,7.0,phase))
	mount.rotation_degrees = Vector3(f[4]*.30,f[3],f[5]*.32)
	mount.position = Vector3(basis_x+f[0],GROUND-rest_floor+f[2]-.065*crouch,f[1])
	_turn(abdomen,Vector3(f[4]*.72+sin(t*3.2)*1.7-13.0*rear_pose, 0, f[5]*.68+sin(t*5.2)*2.4*gait_blend))
	_turn(head,Vector3(13.0*examine-11.0*perk-8.0*look_cue,-17.0*examine+22.0*perk+24.0*look_cue, -9.0*examine+4.0*perk))
	_turn(left_wing,Vector3(5.0*perk,25.0*(1.0-flight),32.0*flight*sin(t*43.0)+6.0*perk))
	_turn(right_wing,Vector3(5.0*perk,-25.0*(1.0-flight),-32.0*flight*sin(t*43.0+.28)-6.0*perk))
	for i in hinges.size():
		_turn(hinges[i],Vector3(-12.0*perk+sin(t*6.4+float(i))*2.0,7.0*cos(t*2.8+float(i)),2.0))
	planted_count = 0
	for i in targets.size():
		if targets[i] == null:
			continue
		var step := sin(phase*7.9+ (0.0 if LEG_POSITIVE[i] else PI))
		var stride := cos(phase*7.9+ (0.0 if LEG_POSITIVE[i] else PI))
		var height := maxf(0.0,step)*.10*gait_blend
		var contact := rest_contacts[i]
		contact.z += stride*.13*gait_blend
		contact.x += (.11 if contact.x > 0 else -.11)*crouch
		if i<2:
			# The original forelegs also read as hands. Lift them to inspect
			# without shifting the four weight-bearing legs off the surface.
			contact.y += .22*examine if i == 0 else .12*perk
			contact.z += .20*examine if i == 0 else 0.0
		if flight > .30:
			if not leg_chains[i].is_empty():
				_turn(leg_chains[i][0],Vector3(25.0*flight,0,14.0*flight*(-1.0 if contact.x>0 else 1.0)))
			continue
		var world_target := mount.to_global(contact)
		if i==2 or i==3:
			height += .18*rear_pose
		elif i>=4:
			height *= 1.0-rear_pose
		if i>=2:
			world_target.y = lerpf(world_target.y,GROUND+.016+height,1.0-flight)
			if height<.013:
				planted_count+=1
		_ik(i,world_target)
	last_floor_gap = f[2]
