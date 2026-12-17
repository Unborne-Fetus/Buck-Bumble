// Sky is rendered behind world geometry. Work in pre-gamma colour space.
float cloudHash(vec2 cell) {
    vec3 p = fract(vec3(cell.x, cell.y, cell.x) * vec3(0.1031, 0.1030, 0.0973));
    p += dot(p, p.yzx + 33.33);
    return fract((p.x + p.y) * p.z);
}

float cloudNoise(vec2 p) {
    vec2 cell = floor(p);
    vec2 s = fract(p);
    s = s * s * (3.0 - 2.0 * s);
    return mix(mix(cloudHash(cell), cloudHash(cell + vec2(1.0, 0.0)), s.x),
               mix(cloudHash(cell + vec2(0.0, 1.0)), cloudHash(cell + 1.0), s.x), s.y);
}

float cloudField(vec2 p) {
    float f = 0.0;
    float gain = 0.55;
    for (int i = 0; i < 5; ++i) {
        f += gain * cloudNoise(p);
        p = vec2(1.68 * p.x + 1.26 * p.y, 1.68 * p.y - 1.26 * p.x) + 11.0;
        gain *= 0.48;
    }
    return f;
}

vec3 buckSky(vec2 uv, float aspect) {
    vec2 screen = vec2((uv.x - 0.5) * aspect, uv.y);
    float elevation = max(0.0, 0.68 - uv.y);
    float haze = smoothstep(0.0, 0.70, uv.y);
    vec3 sky = mix(vec3(0.048, 0.40, 0.77), vec3(0.37, 0.81, 0.82),
                   1.0 - elevation * elevation * 2.1);
    vec2 fromSun = screen - vec2(-0.31, 0.154);
    float radius2 = dot(fromSun, fromSun);
    vec3 gold = vec3(1.0, 0.81, 0.47);
    sky += gold * (0.021 / (radius2 + 0.025) + 0.13 * exp(-radius2 * 7.0));
    if (elevation > 0.04) {
        // Project a horizontal layer. The horizon fades before undersampling.
        vec2 cloudUV = vec2(screen.x * 2.75, 1.85) / (elevation + 0.21) + vec2(11.6, 7.2);
        float field = cloudField(cloudUV);
        float density = smoothstep(0.47, 0.66, field) * smoothstep(0.04, 0.29, elevation);
        float edge = 1.0 - smoothstep(0.50, 0.75, field);
        float facing = clamp(0.54 - 12.0 * (cloudNoise(cloudUV - 0.055) - cloudNoise(cloudUV)), 0.0, 1.0);
        vec3 cloud = mix(vec3(0.48, 0.67, 0.79), vec3(1.0, 0.97, 0.88), facing);
        cloud += edge * gold * (0.25 + 0.28 * exp(-radius2 * 10.0));
        sky = mix(sky, cloud, density * 0.84);
    }
    return clamp(mix(sky, vec3(0.33, 0.75, 0.78), haze * haze), 0.0, 1.0);
}
