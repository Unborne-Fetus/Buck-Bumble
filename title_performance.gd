extends RefCounted
## Articulate the reference model through its authored pivot hierarchy.
## Its forearms gesture while the four boots support the weight.
const LEG_IDS: Array[String] = ["ForeL", "ForeR", "MidL", "MidR", "HindL", "HindR"]
const LEG_POSITIVE := [true, false, false, true, true, false]
const GROUND := -1.64
const APPROACH_END := 1.58
const LOOP_START := 2.16
const ACT_END := 8.6
const BREAK_END := 11.6
const SETTLE_END := 2.56
# time, local x, local z, vertical clearance, yaw, pitch, bank
const BLOCKING := [
	[0.0,-2.9,-.8,.86,67.0,19.0,-18.0],
	[.49,-1.70,-.52,.78,56.0,18.0,-15.0],
	[.98,-.61,-.18,.42,22.0,-8.0,-9.0],
	[1.31,-.15,.02,.14,8.0,-11.0,4.0],
	[APPROACH_END,.04,.12,0.0,-7.0,14.0,4.0],
	[1.80,.09,.07,0.0,-2.0,8.0,-3.0],
	[2.16,.0,.02,0.0,-6.0,0.0,-2.0],
	[SETTLE_END,.0,.02,0.0,-6.0,0.0,-2.0],
	[2.87,-.10,.08,0.0,-20.0,2.0,-4.0],
	[3.42,-.21,.20,0.0,-25.0,-2.0,-2.0],
	[4.10,-.07,.19,0.0,-4.0,3.0,2.0],
	[4.79,.18,.03,0.0,18.0,1.0,3.0],
	[5.45,.23,-.06,0.0,24.0,-4.0,-2.0],
	[6.18,.10,-.03,0.0,10.0,-2.0,3.0],
	[7.18,.04,.02,0.0,-4.0,2.0,0.0],
	[ACT_END,.0,.02,0.0,-6.0,0.0,-2.0],
]

# Choreography lanes: head intent anticipates each shift; glove and wing
# inertia carry over and into the next pose rather than rewinding to neutral.
# phase, head pitch/yaw/roll, torso pitch/roll, wing L/R, antenna L/R
const ACTING := [
	[2.16, .8,-2.0,-3.2, 2.3,-1.8, 1.4,-.7, -2.0,3.5],
	[2.54, 3.0,-4.0,-5.0, 3.2,-2.2, 2.1,-.3, 1.5,4.1],
	[2.95, 10.0,-11.0,-11.0, 5.0,-3.5, 5.0,1.5, 11.0,-1.0],
	[3.42, 15.0,-8.0,-16.0, 7.2,-5.2, 7.5,1.0, 7.5,-8.0],
	[3.92, 10.0,-4.0,-11.0, 6.8,-5.5, 9.0,-1.5, 2.5,-4.0],
	[4.44, 3.5,9.0,-5.0, 3.5,-2.5, 7.0,-4.0, -3.5,2.0],
	[4.89, -6.5,20.0,3.0, 1.5,2.0, 2.0,-9.0, -5.0,11.0],
	[5.45, -13.5,15.0,6.8, -4.5,5.0, -3.6,-11.0, 5.0,9.5],
	[5.92, -8.0,11.0,8.0, -3.6,4.6, -5.0,-8.0, 3.0,5.0],
	[6.48, -2.0,2.0,5.0, -1.7,2.8, -3.0,-4.0, 1.2,2.4],
	[7.18, .5,-3.0,-2.0, 1.5,.1, .5,-1.7, -1.0,4.0],
	[7.92, .8,-2.0,-3.2, 2.3,-1.8, 1.4,-.7, -2.0,3.5],
	[11.60, .8,-2.0,-3.2, 2.3,-1.8, 1.4,-.7, -2.0,3.5],
]
# Each glove has a different job: left checks/regrips, right braces then
# tips outward. The last key retains an asymmetric, relaxed silhouette.
# phase, left x/y/z offset, right x/y/z offset
const GLOVES := [
	[2.16,.045,.043,.065, -.075,-.034,.082],
	[2.61,.070,.084,.132, -.119,-.089,.14],
	[3.08,.121,.339,.175, -.127,-.153,.22],
	[3.57,.171,.446,.262, -.111,-.113,.236],
	[4.04,.101,.270,.212, -.088,-.055,.183],
	[4.47,.029,.151,.126, -.091,.096,.180],
	[5.04,.038,.218,.158, -.120,.264,.238],
	[5.55,.016,.156,.074, -.167,.251,.174],
	[6.25,.037,.062,.038, -.130,.108,.102],
	[7.09,.062,.047,.101, -.081,-.021,.078],
	[7.92,.045,.043,.065, -.075,-.034,.082],
	[11.60,.045,.043,.065, -.075,-.034,.082],
]

# Local rotations sampled from the verified reference action GLB. Only the
# expressive forearms are used: prop proportions, boots, wings and deck stay
# on the verified standing rig without a second mesh or model swap.
const ACTION_FOREARMS := {
	"Fore arm L": Quaternion(-0.42407107, 0.17227855, -0.34330216, 0.82013869),
	"Fore elbow L": Quaternion(-0.26143807, -0.02411143, -0.23060177, 0.93695879),
	"Hand L": Quaternion(0.37094203, -0.86272615, 0.31504962, 0.13729306),
	"Fore arm R": Quaternion(-0.25353709, -0.26659620, -0.32491356, 0.87125003),
	"Fore elbow R": Quaternion(-0.18677911, -0.05999194, -0.06646653, 0.97831321),
	"Hand R": Quaternion(-0.41652906, 0.13159038, -0.45192659, 0.77778524),
}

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
var rest_boot_basis: Dictionary = {}
var action_forearms: Dictionary = {}
var action_grip: Array[MeshInstance3D] = []
var action_grip_indices: PackedInt32Array = []
var flourish_weight := 0.0
var cue_age := 3.0
var cue_weight := 0.0
var cue_body_weight := 0.0
var cue_hand_weight := 0.0
var cue_side := 1.0
var last_cue_direction := 1.0
var calm_weight := 0.0
var gait_weight := 0.0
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
	abdomen = _keep(_part("Striped abdomen"))
	head = _keep(_part("Helmet"))
	left_wing = _keep(_part("Wing L"))
	right_wing = _keep(_part("Wing R"))
	for name: String in ["Antenna L", "Antenna R"]:
		hinges.append(_keep(_part(name)))
	for id: String in LEG_IDS:
		var side := id.right(1)
		var family := id.left(-1)
		var chain: Array[Node3D] = []
		var names: Array = ["Fore arm", "Fore elbow"] if family == "Fore" else [family + " leg", family + " shin", family + " boot"]
		for joint_name: String in names:
			var joint := _keep(_part(joint_name + " " + side))
			if joint != null:
				chain.append(joint)
		leg_chains.append(chain)
		if family != "Fore" and chain.size() == 3:
			rest_boot_basis[chain[2]] = mount.global_basis.inverse() * chain[2].global_basis
		var tip := _part("Hand " + side if family == "Fore" else "Ground " + family + " " + side)
		targets.append(tip)
		rest_contacts.append(mount.to_local(tip.global_position) if tip != null else Vector3.ZERO)
	var lowest := INF
	for i in range(2,rest_contacts.size()):
		if targets[i] != null:
			lowest = minf(lowest,rest_contacts[i].y)
	rest_floor = lowest if lowest < INF else 0.0
	for label: String in ACTION_FOREARMS:
		var joint := _keep(_part(label))
		if joint != null:
			action_forearms[joint] = ACTION_FOREARMS[label]
	var left_hand := _part("Hand L")
	if left_hand != null:
		for i in 2:
			var mesh := left_hand.find_child(["Articulated four fingers*", "Continuous sculpted glove thumb*"][i], true, false) as MeshInstance3D
			var index := mesh.find_blend_shape_by_name(["Curled action grip", "Relaxed opposing thumb"][i]) if mesh != null else -1
			action_grip.append(mesh)
			action_grip_indices.append(index)
	_blend_action_grip(0.0)

func _blend_action_grip(curl: float) -> void:
	for i in action_grip.size():
		var mesh := action_grip[i]
		var index := action_grip_indices[i]
		if mesh != null and index >= 0:
			mesh.set_blend_shape_value(index, curl if i==0 else 1.0-curl)

func cue(direction: float = 0.0) -> void:
	# Repeated ticks keep the current glance. A separate selection cluster
	# can read as a different side, or be chosen by an explicit caller.
	if cue_age > 1.62:
		last_cue_direction = -last_cue_direction if direction == 0.0 else signf(direction)
	cue_age = 0.0

func reset() -> void:
	cue_age = 3.0
	cue_weight = 0.0
	cue_body_weight = 0.0
	cue_hand_weight = 0.0
	cue_side = -1.0
	last_cue_direction = -1.0
	calm_weight = 0.0
	gait_weight = 0.0
	phase = 0.0
	flourish_weight = 0.0
	_blend_action_grip(0.0)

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

# Quintic gesture ramps settle acceleration as well as velocity.
func _ease(a: float, b: float, t: float) -> float:
	var u := clampf((t-a)/(b-a),0.0,1.0)
	return u*u*u*(u*(u*6.0-15.0)+10.0)

func _slope(rows: Array, i: int, k: int) -> float:
	if i == 0 or i == rows.size()-1 or is_equal_approx(float(rows[i][0]),LOOP_START):
		return 0.0
	var left := (float(rows[i][k])-float(rows[i-1][k]))/(float(rows[i][0])-float(rows[i-1][0]))
	var right := (float(rows[i+1][k])-float(rows[i][k]))/(float(rows[i+1][0])-float(rows[i][0]))
	# Monotone tangents carry momentum across intermediate keys without
	# overshooting the plinth or pitching beyond an authored extreme.
	return 2.0*left*right/(left+right) if left*right > 0.0 else 0.0

func _sample(rows: Array, t: float) -> PackedFloat32Array:
	var i := 0
	while i < rows.size() - 2 and t > float(rows[i+1][0]):
		i += 1
	var a: Array = rows[i]
	var b: Array = rows[i+1]
	var span := float(b[0])-float(a[0])
	var u := clampf((t-float(a[0]))/span,0.0,1.0)
	var u2 := u*u
	var u3 := u2*u
	var f := PackedFloat32Array()
	for k in range(1,a.size()):
		f.append((2.0*u3-3.0*u2+1.0)*float(a[k])+(u3-2.0*u2+u)*span*_slope(rows,i,k)
			+(-2.0*u3+3.0*u2)*float(b[k])+(u3-u2)*span*_slope(rows,i+1,k))
	return f

func _point_joint(joint: Node3D, origin_vector: Vector3, target_vector: Vector3) -> void:
	if origin_vector.length_squared() < .000001 or target_vector.length_squared() < .000001:
		return
	var axis := origin_vector.normalized().cross(target_vector.normalized())
	if axis.length_squared() > .000001:
		joint.rotate_object_local(joint.global_basis.orthonormalized().inverse() * axis.normalized(),
			origin_vector.angle_to(target_vector))

func _ik(index: int, world_target: Vector3) -> void:
	var toe := targets[index]
	if toe == null:
		return
	var chain := leg_chains[index]
	if index < 2 or chain.size() != 3:
		for pass_index in 3:
			for j in range(chain.size()-1,-1,-1):
				var joint: Node3D = chain[j]
				_point_joint(joint, toe.global_position - joint.global_position, world_target - joint.global_position)
		return
	var hip: Node3D = chain[0]
	var shin: Node3D = chain[1]
	var boot: Node3D = chain[2]
	# The sculpt has rigid boots. Level the imported sole in world space as the
	# thigh and shin carry the marker to its target; rotating the boot itself
	# toward the target would swing the toe and heel through the deck.
	var boot_basis := Basis(Vector3.UP, mount.rotation.y) * (rest_boot_basis[boot] as Basis)
	boot.global_basis = boot_basis
	var shoulder := hip.global_position
	var knee_offset := shin.global_position - shoulder
	var ankle_offset := boot.global_position - shin.global_position
	var ankle_target := world_target + boot.global_position - toe.global_position
	var aim := ankle_target - shoulder
	var first := knee_offset.length()
	var second := ankle_offset.length()
	if aim.length_squared() < .000001 or first < .001 or second < .001:
		return
	var direction := aim.normalized()
	var length := clampf(aim.length(), absf(first-second)+.0005, first+second-.0005)
	var along := (length*length+first*first-second*second)/(2.0*length)
	var bend := knee_offset - direction*direction.dot(knee_offset)
	if bend.length_squared() < .00001:
		bend = direction.cross(mount.global_basis.z).cross(direction)
	var desired_knee := direction*along + bend.normalized()*sqrt(maxf(0.0,first*first-along*along))
	_point_joint(hip,knee_offset,desired_knee)
	_point_joint(shin,boot.global_position-shin.global_position,shoulder+direction*length-shin.global_position)
	boot.global_basis = boot_basis

func _beat(t: float, attack: float, crest: float, hold: float, release: float) -> float:
	return _ease(attack,crest,t)*(1.0-_ease(hold,release,t))

func _rise_fall(value: float, goal: float, dt: float, rise: float, fall: float) -> float:
	return lerpf(value,goal,1.0-exp(-maxf(0.0,dt)*(rise if goal>value else fall)))

func apply(t:float, dt:float) -> void:
	cue_age += maxf(0.0,dt)
	phase = t if t < LOOP_START else LOOP_START+fposmod(t-LOOP_START,BREAK_END-LOOP_START)
	for p: Node3D in rest_basis:
		p.basis = rest_basis[p]
	var f := _sample(BLOCKING,minf(phase,ACT_END))
	var flight := 1.0-_ease(1.15,APPROACH_END,t)
	var crouch := _ease(1.37,1.58,t)*(1.0-_ease(1.80,2.15,t))
	var cue_target := 1.0-_ease(.28,1.45,cue_age)
	# Rapid menu inputs extend the glance instead of restarting from zero.
	cue_weight = lerpf(cue_weight,cue_target,1.0-exp(-maxf(0.0,dt)*(13.0 if cue_target>cue_weight else 6.5)))
	# Follow attention, not a shared clock: lenses/helmet turn as soon as
	# input arrives, then the heavier chest carries a little of that turn.
	cue_body_weight = _rise_fall(cue_body_weight,cue_weight,dt,5.2,3.7)
	cue_hand_weight = _rise_fall(cue_hand_weight,cue_body_weight,dt,4.5,3.2)
	cue_side = lerpf(cue_side,last_cue_direction,1.0-exp(-maxf(0.0,dt)*22.0))
	var look_cue := cue_weight
	var acting := _sample(ACTING,clampf(phase,LOOP_START,BREAK_END))
	var glove := _sample(GLOVES,clampf(phase,LOOP_START,BREAK_END))
	var has_landed := _ease(1.60,2.20,t)
	var left_cue := cue_hand_weight*(.5+.5*cue_side)
	var right_cue := cue_hand_weight*(.5-.5*cue_side)
	var examine := _beat(phase,2.60,3.45,3.60,4.33)
	gait_weight = _beat(phase,4.42,4.64,4.70,4.83)
	var settled := _beat(phase,1.82,2.12,SETTLE_END,2.88)
	var resting_hold := _ease(7.05,8.42,phase)
	calm_weight = maxf(settled,resting_hold)

	# Look at the landing spot first. Chest absorbs the load; hands and
	# wings carry through on different beats and settle after contact.
	var find_deck := _beat(t,.86,1.28,1.54,1.89)
	var chest_load := _beat(t,1.46,1.69,1.76,2.13)
	var transfer := _beat(t,1.61,1.86,1.94,2.22)
	var soft_catch := _beat(t,1.80,2.02,2.04,2.35)
	var rebound := _beat(t,1.80,1.97,2.00,2.25)
	var hand_l := _beat(t,1.46,1.70,1.77,2.19)
	var hand_r := _beat(t,1.55,1.80,1.87,2.28)
	var coast_l := _beat(t,1.47,1.69,1.76,2.23)
	var coast_r := _beat(t,1.54,1.83,1.87,2.34)
	# First-touch bracing hands off to the continuing inspect lane.
	var catch_left := _beat(t,1.67,2.15,2.43,3.10)
	var eye_first := _beat(t,1.83,2.27,2.57,3.18)
	var elbow_follow := _beat(t,1.98,2.48,2.78,3.34)
	var wing_late := _beat(t,1.88,2.42,2.66,3.30)

	# Breathing does not alter the deck height. Gains are deliberately
	# unequal, and small focus changes are punctuation rather than a sway loop.
	var breath := sin(t*1.73)*.66 + sin(t*2.27+.7)*.34
	var inhale := calm_weight*breath
	var scan_l := _beat(phase,8.45,8.84,9.04,9.74)
	var scan_r := _beat(phase,9.48,9.92,10.16,10.88)
	var eye_attention := 4.8*scan_l-5.7*scan_r
	var open_l := acting[5]*has_landed
	var open_r := acting[6]*has_landed
	mount.rotation_degrees = Vector3(f[4]*.30+1.6*chest_load-.9*soft_catch+.52*inhale+3.1*chest_load-2.5*rebound,f[3]+5.8*cue_body_weight*cue_side,f[5]*.32+2.8*transfer-1.2*soft_catch)
	var flight_clearance := .070 * _ease(1.05,1.22,t)*(1.0-_ease(1.35,1.52,t))
	mount.position = Vector3(basis_x+f[0]+.057*transfer-.026*soft_catch,GROUND-rest_floor+f[2]+flight_clearance-.065*crouch-.061*chest_load+.028*rebound-.054*_beat(phase,4.92,5.15,5.60,6.08),f[1]+.032*chest_load)
	_turn(abdomen,Vector3(f[4]*.72-7.3*chest_load+5.4*rebound+1.16*inhale+acting[3]*has_landed,-2.6*transfer,f[5]*.68+.82*inhale+acting[4]*has_landed))
	_turn(head,Vector3(-8.0*look_cue+14.5*find_deck-6.5*soft_catch+.48*inhale+1.6*scan_r+acting[0]*has_landed,24.0*look_cue*cue_side+eye_attention-5.0*find_deck+acting[1]*has_landed-13.0*eye_first,12.0*look_cue*cue_side+1.5*scan_l-1.8*scan_r-2.7*transfer+acting[2]*has_landed+4.0*catch_left-8.5*eye_first))
	var quiet_l := (.46*sin(t*1.12)+.22*sin(t*2.87))*calm_weight
	var quiet_r := (.45*sin(t*1.36+.95)+.11*sin(t*2.41))*calm_weight
	_turn(left_wing,Vector3(.45*open_l+13.5*coast_l,13.0*(1.0-flight)+4.9*coast_l,18.0*flight*sin(t*43.0)+open_l+11.9*coast_l+quiet_l-7.2*wing_late))
	_turn(right_wing,Vector3(-.40*open_r+11.5*coast_r,-13.0*(1.0-flight)-4.1*coast_r,-18.0*flight*sin(t*43.0+.28)+open_r-9.9*coast_r+quiet_r+3.4*catch_left))
	for i in hinges.size():
		_turn(hinges[i],Vector3(lerpf(2.0*sin(t*6.4+float(i)),.6*sin(t*2.1+float(i)),calm_weight)+3.25*find_deck-8.5*look_cue+acting[7+i]*has_landed,cos(t*2.8+float(i))*lerpf(7.0,1.4,calm_weight)+eye_attention*.16+(2.5 if i==0 else -1.8)*examine,2.0))
	# Blend to a fixed footprint across both quiet beats; body shifts above
	# the support polygon instead of dragging perfectly synced feet along.
	var fixed_feet := maxf(_beat(t,1.47,1.58,SETTLE_END,2.90),maxf(resting_hold,settled))
	planted_count = 0
	for i in targets.size():
		if targets[i] == null:
			continue
		var height := 0.0
		var contact := rest_contacts[i]
		contact.x += (.11 if contact.x > 0 else -.11)*crouch
		if i<2:
			var weight := 3*i
			contact += Vector3(glove[weight],glove[weight+1],glove[weight+2])*has_landed
			contact.y += -.075*hand_l + .27*left_cue if i == 0 else -.15*hand_r + .23*right_cue
			contact.z += .23*hand_l if i == 0 else .15*hand_r
			contact.x += .17*left_cue if i == 0 else -.07*hand_r-.17*right_cue-.095*catch_left
			contact.z += .115*elbow_follow if i == 0 else .15*catch_left
			contact.y += .123*elbow_follow if i == 0 else 0.0
		var air_bases: Array[Basis] = []
		var to_plant := 1.0-_ease(.09,.66,flight)
		if flight > .09:
			if not leg_chains[i].is_empty():
				_turn(leg_chains[i][0],Vector3(25.0*flight,0,14.0*flight*(-1.0 if contact.x>0 else 1.0)))
			if to_plant <= 0.0:
				continue
			for joint: Node3D in leg_chains[i]:
				air_bases.append(joint.basis)
		var world_target := mount.to_global(contact)
		if i>=2:
			var p := rest_contacts[i].rotated(Vector3.UP,deg_to_rad(-6.0)) + Vector3(basis_x,0,.02)
			# The same support stance carries the inspect and look-up.
			# Left outer boot posts first; the rear opposite boot follows,
			# with a separate short return arc as Buck settles.
			var anchor := maxf(fixed_feet,_ease(2.52,2.86,phase))
			var set_out := 0.0
			if i == 2:
				set_out = _beat(phase,4.34,4.83,6.13,6.60)
				height = .066*gait_weight+.047*_beat(phase,6.12,6.37,6.40,6.60)
			if i == 5:
				set_out = _beat(phase,4.88,5.32,6.63,7.02)
				height = .055*_beat(phase,4.88,5.07,5.12,5.32)+.041*_beat(phase,6.63,6.81,6.86,7.03)
			p.x += (.067 if i==2 else -.028)*set_out
			p.z += .070*set_out
			world_target.x = lerpf(world_target.x,p.x,anchor)
			world_target.z = lerpf(world_target.z,p.z,anchor)
		if i>=2:
			world_target.y = lerpf(world_target.y,GROUND+.006+height+.010*_beat(t,1.44,1.59,1.89,2.07)+.009*_beat(t,1.62,1.75,1.87,2.02)+.004*_beat(t,1.56,1.63,1.69,1.77)+.010*_beat(phase,3.75,4.01,4.20,4.48)+.005*_beat(phase,2.82,3.12,3.75,4.18),1.0-flight)
			if height<.013:
				planted_count+=1
		_ik(i,world_target)
		for j in air_bases.size():
			var joint: Node3D = leg_chains[i][j]
			var start := air_bases[j]
			joint.basis = Basis(start.get_rotation_quaternion().slerp(joint.basis.get_rotation_quaternion(),to_plant)).scaled(start.get_scale())
	# A short action accent only while clearly airborne. Smoothly hand
	# control back before landing, and never replay it during the idle act.
	flourish_weight = .66 * _ease(.11,.46,t) * (1.0-_ease(.66,1.14,t))
	if flourish_weight > .0001:
		for joint: Node3D in action_forearms:
			var resting: Basis = rest_basis[joint]
			var swing := joint.basis.get_rotation_quaternion().slerp(action_forearms[joint],flourish_weight)
			joint.basis = Basis(swing).scaled(resting.get_scale())
	_blend_action_grip(clampf(flourish_weight/.66,0.0,1.0))
	last_floor_gap = f[2]
