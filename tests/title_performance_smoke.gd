extends SceneTree
const TITLE := preload("res://title_stage.gd")

func _initialize() -> void:
	call_deferred("_run")

func check(ok: bool, detail: String) -> bool:
	if not ok:
		push_error(detail)
		quit(1)
	return ok

func _run() -> void:
	var stage := TITLE.new()
	root.add_child(stage)
	stage.set_process(false)
	await process_frame
	stage.reset()
	var actor := stage.performer
	if not check(actor.abdomen != null and actor.head != null and actor.targets.size()==6
		and not actor.targets.has(null) and not actor.leg_chains.has([]),"The reference abdomen and all six authored limb chains must be present"): return
	var boots := stage.hero_model.find_children("Rounded short dark outsole*", "MeshInstance3D", true, false)
	var insets := stage.hero_model.find_children("*green circular inset*", "MeshInstance3D", true, false)
	var visor := stage.hero_model.find_child("Angular green wraparound visor", true, false) as MeshInstance3D
	var membrane := stage.hero_model.find_child("Curved clear primary wing R", true, false) as MeshInstance3D
	if not check(boots.size()==4 and insets.size()==8 and visor!=null and membrane!=null,
		"Expected the artwork-matched model, not the previous title asset"): return
	var lens := visor.get_active_material(0) as StandardMaterial3D
	var film := membrane.get_active_material(0) as StandardMaterial3D
	if not check(lens!=null and lens.albedo_texture!=null and film!=null
		and film.transparency != BaseMaterial3D.TRANSPARENCY_DISABLED and film.albedo_color.a < .5,"The actual glasses and translucent film must import"): return
	for t: float in [1.58, 1.65, 1.82, 2.16, 2.65, 3.55, 4.2, 5.22, 6.2, 7.2]:
		actor.apply(t,.016)
		var min_sole_y := INF
		for sole: MeshInstance3D in boots:
			for surface in sole.mesh.get_surface_count():
				for v: Vector3 in sole.mesh.surface_get_arrays(surface)[Mesh.ARRAY_VERTEX]:
					min_sole_y = minf(min_sole_y,sole.to_global(v).y)
		if not check(min_sole_y >= actor.GROUND-.002 and min_sole_y <= actor.GROUND+.05,
			"Real outsole geometry lost contact or entered the deck at %.2f" % t): return
	if not check(actor.action_grip.size()==2 and not actor.action_grip.has(null)
		and actor.action_grip_indices[0]>=0 and actor.action_grip_indices[1]>=0
		and is_equal_approx(actor.action_grip[0].get_blend_shape_value(actor.action_grip_indices[0]),0.0)
		and is_equal_approx(actor.action_grip[1].get_blend_shape_value(actor.action_grip_indices[1]),1.0),
		"Left fingers and opposed thumb must start at authored relaxed weights"): return
	var authored_action: Dictionary = actor.action_forearms.duplicate()
	if not check(authored_action.size()==6, "Missing reference rotations on a forearm pivot"): return
	actor.action_forearms.clear()
	actor.apply(.57,.016)
	var flight_wrist: Vector3 = actor.targets[0].global_position
	actor.action_forearms = authored_action
	actor.apply(.57,.016)
	if not check(actor.targets[0].global_position.y > flight_wrist.y+.15
		and actor.flourish_weight > .60 and actor.targets[4].global_position.y > actor.GROUND+.28,
		"Reference pose must read as a visible gesture during the existing approach"): return
	if not check(is_equal_approx(actor.action_grip[0].get_blend_shape_value(actor.action_grip_indices[0]),1.0)
		and is_equal_approx(actor.action_grip[1].get_blend_shape_value(actor.action_grip_indices[1]),0.0),
		"Left glove should close through the action blend instead of swapping meshes"): return
	actor.apply(1.22,.016)
	if not check(actor.flourish_weight == 0.0 and is_equal_approx(actor.action_grip[0].get_blend_shape_value(actor.action_grip_indices[0]),0.0)
		and is_equal_approx(actor.action_grip[1].get_blend_shape_value(actor.action_grip_indices[1]),1.0), "The flight gesture and grip must release before contact"): return
	actor.apply(.20,.016)
	var start_x: float = stage.hero_mount.position.x
	var rear: Vector3 = actor.targets[4].global_position
	if not check(rear.y>actor.GROUND+.45,"Approach needs genuine height"): return
	actor.apply(1.82,.016)
	if not check(stage.hero_mount.position.x-start_x>2.0 and actor.planted_count>=2,"Entrance should translate and land"): return
	for i in range(2,6):
		var foot: float = actor.targets[i].global_position.y
		if not check(absf(foot-actor.GROUND)<.12,"Four weight-bearing toes should reach near the plinth after landing"): return
	actor.apply(2.16,.016)
	var foreleg := (actor.leg_chains[0][0] as Node3D).basis
	var head: Basis = actor.head.basis
	var hold := stage.hero_mount.position.x
	actor.apply(3.55,.016)
	if not check(not foreleg.is_equal_approx((actor.leg_chains[0][0] as Node3D).basis) and not head.is_equal_approx(actor.head.basis)
		and absf(stage.hero_mount.position.x-hold)>.10,"Scuttle and inspect need limb and torso motion"): return
	if not check(actor.targets[0].global_position.y>actor.GROUND+.26 and actor.planted_count>=1,"Forearms remain free; rear and mid legs bear weight"): return
	var pose: Basis = actor.head.basis
	actor.cue()
	actor.apply(3.55,.24)
	if not check(not pose.is_equal_approx(actor.head.basis),"Selection must cue a responsive glance"): return
	actor.apply(5.22,.016)
	if not check(actor.targets[5].global_position.y>actor.GROUND+.026 and actor.planted_count>=3,"Staggered weight shift lifts the opposite rear foot after the front placement; three feet support Buck"): return
	stage.queue_free()
	await process_frame
	print("BUCK PERFORMANCE PASS: reference six-limb rig, lens texture, translucent wing, real outsole contacts and responsive acting.")
	quit()
