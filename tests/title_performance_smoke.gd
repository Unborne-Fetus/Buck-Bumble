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
		and not actor.targets.has(null) and not actor.leg_chains.has([]),"The original abdomen and all six leg chains must be present"): return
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
	if not check(actor.targets[0].global_position.y>actor.GROUND+.26 and actor.planted_count>=1,"Original forelegs remain free; rear and mid legs bear weight"): return
	var pose: Basis = actor.head.basis
	actor.cue()
	actor.apply(3.55,.24)
	if not check(not pose.is_equal_approx(actor.head.basis),"Selection must cue a responsive glance"): return
	actor.apply(5.22,.016)
	if not check(actor.targets[2].global_position.y>actor.GROUND+.08 and actor.planted_count>=2,"Brief rear-up keeps the hind boots planted and raises the midlegs"): return
	stage.queue_free()
	await process_frame
	print("BUCK PERFORMANCE PASS: original six legs, in-flight tuck, grounded scuttle and responsive head/foreleg acting.")
	quit()
