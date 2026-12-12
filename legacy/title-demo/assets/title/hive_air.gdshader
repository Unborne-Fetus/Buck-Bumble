shader_type spatial;
render_mode unshaded, cull_disabled, fog_disabled;
varying vec2 point;

float hash(vec2 p) {
	return fract(sin(dot(p, vec2(127.1,311.7))) * 43758.5453);
}
float noise2(vec2 p) {
	vec2 i = floor(p), f = fract(p);
	f = f*f*(3.0-2.0*f);
	return mix(mix(hash(i),hash(i+vec2(1,0)),f.x),mix(hash(i+vec2(0,1)),hash(i+vec2(1,1)),f.x),f.y);
}
float clouds(vec2 p) {
	return noise2(p)*0.55 + noise2(p*2.04+7.0)*0.29 + noise2(p*4.13-4.0)*0.16;
}
float hex_edge(vec2 p) {
	vec2 s = vec2(1, 1.73205);
	vec2 a = mod(p,s)-s*0.5;
	vec2 b = mod(p-s*0.5,s)-s*0.5;
	vec2 q = abs(dot(a,a) < dot(b,b) ? a : b);
	float edge = max(dot(q,vec2(.5,.8660254)),q.x);
	return smoothstep(.455,.485,edge)*(1.0-smoothstep(.486,.50,edge));
}
void vertex() {
	point = VERTEX.xy;
}
void fragment() {
	vec2 p = point;
	float t = TIME;
	float swirls = clouds(p * vec2(.88,1.55) + vec2(t*.034,-t*.061));
	float pale = pow(max(0.0, swirls-.13),2.16);
	float copper = exp(-dot((p-vec2(-1.1,-.85))*vec2(.30,.77),(p-vec2(-1.1,-.85))*vec2(.30,.77)));
	float violet = exp(-dot((p-vec2(3.25,1.05))*vec2(.39,.61),(p-vec2(3.25,1.05))*vec2(.39,.61)));
	float flare = exp(-length((p-vec2(-2.2,-1.7))*vec2(.57,.95))*1.4);
	vec3 rgb = vec3(.043,.026,.062) + vec3(.58,.19,.061)*copper*pale
		+ vec3(.25,.135,.46)*violet*pale + vec3(.23,.053,.006)*flare;
	float peripheral = smoothstep(2.5,4.8,abs(p.x));
	float lattice = hex_edge((p+vec2(.019*t,0.0))*1.52)*peripheral*smoothstep(.40,.72,swirls);
	vec2 orbit = (p-vec2(-1.70,-.45))*vec2(.69,1.10);
	float radius = length(orbit);
	float angle = atan(orbit.y,orbit.x);
	float wake = exp(-32.0*abs(radius-2.15)) + .58*exp(-24.0*abs(radius-2.46));
	wake *= pow(max(0.0,cos(angle+1.95-.13*sin(t*.35))),2.0);
	rgb += vec3(.15,.049,.012)*wake + lattice*mix(vec3(.29,.11,.035),vec3(.13,.12,.30),step(0.0,p.x))*.30;
	ALBEDO = rgb;
}
