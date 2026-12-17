// Shared with RT64. Coordinates are original texels, never display pixels.
// A wrapping value field gives even very small tiles a second scale of detail.
float buckHash(vec2 p) {
    p = fract(p / 64.0) * 64.0;
    vec3 q = fract(vec3(p.x, p.y, p.x) * vec3(0.1031, 0.1030, 0.0973));
    q += dot(q, q.yzx + 33.33);
    return fract((q.x + q.y) * q.z);
}

float buckGrain(vec2 p) {
    vec2 cell = floor(p);
    vec2 f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(buckHash(cell), buckHash(cell + vec2(1.0, 0.0)), f.x),
               mix(buckHash(cell + vec2(0.0, 1.0)), buckHash(cell + vec2(1.0, 1.0)), f.x), f.y) - 0.5;
}

// Reconstruct a camera-space facing direction from reciprocal clip W.
// Both render targets store the original downward framebuffer Y.
// All derivatives precede alpha discard and any divergent material branches.
vec3 buckSurface(vec3 base, vec2 uv, float invW, float height, float time) {
    vec2 slope = vec2(dFdx(invW), dFdy(invW)) * (height / max(abs(invW), 0.000001));
    vec3 normal = normalize(vec3(slope.x, -slope.y, 1.0));
    float footprint = max(length(dFdx(uv)), length(dFdy(uv)));
    float closeUp = 1.0 - smoothstep(0.13, 0.55, footprint);

    float luma = dot(base, vec3(0.2126, 0.7152, 0.0722));
    float chroma = max(max(base.r, base.g), base.b) - min(min(base.r, base.g), base.b);
    float leaf = smoothstep(0.015, 0.17, base.g - max(base.r, base.b));
    float satin = (1.0 - smoothstep(0.025, 0.16, chroma)) * smoothstep(0.18, 0.62, luma);

    // Relief follows painted edges. Fade fine frequencies before they alias.
    vec2 relief = vec2(dFdx(luma), dFdy(luma)) / max(footprint, 0.08);
    float grain = 0.0;
    if (closeUp > 0.0) {
        grain = buckGrain(uv * 2.0);
        grain += 0.5 * buckGrain(uv * 4.0) * (1.0 - smoothstep(0.06, 0.23, footprint));
    }
    // A second, coarser layer survives farther from the camera. Keep the
    // paint visible through stone flecks and small overlapping leaf shapes.
    float stone = smoothstep(0.035, 0.18, base.r - base.b) *
                  (1.0 - smoothstep(0.10, 0.30, base.r - base.g));
    float middle = 1.0 - smoothstep(0.45, 1.6, footprint);
    float chips = 0.0;
    if (middle > 0.0 && (leaf + stone) > 0.01) {
        float layer = buckGrain(uv);
        float speck = buckGrain(uv * 0.5 + 9.0);
        chips = stone * (0.36 * layer + 0.20 * speck + 0.14 * smoothstep(0.20, 0.43, layer));
        float tuft = smoothstep(-0.16, 0.14, layer + 0.6 * speck);
        chips += leaf * (0.50 * tuft - 0.23 + 0.14 * speck);
    }
    vec3 n = normalize(normal + vec3(-relief.x, relief.y, 0.0) * (1.35 * closeUp));
    vec3 key = vec3(-0.46, 0.77, 0.44);
    float diffuse = clamp(dot(n, key) * 0.5 + 0.5, 0.0, 1.0);
    vec3 light = mix(vec3(0.69, 0.77, 0.89), vec3(1.24, 1.16, 1.04), diffuse);
    float rim = 1.0 - normal.z;
    float gloss = max(dot(n, normalize(key + vec3(0.0, 0.0, 1.0))), 0.0);
    vec3 lit = base * (light + chips * middle + grain * closeUp * (0.29 + 0.14 * leaf));
    lit += vec3(0.82, 0.92, 1.0) * (0.085 * rim * rim + 0.15 * satin * pow(gloss, 18.0));
    lit += vec3(0.10, 0.15, 0.025) * leaf * diffuse * rim;

    // Restrict ripples to receding, nearly horizontal blue-green planes.
    // UV phase is independent of camera motion, and fades with minification.
    float wet = smoothstep(0.075, 0.22, min(base.b, base.g) - base.r)
              * smoothstep(0.57, 0.84, normal.y) * middle;
    if (wet > 0.0) {
        vec2 waves = vec2(buckGrain(uv * 0.5 + vec2(time * 0.38, 0.0)),
                          buckGrain(uv * 0.25 + vec2(-time * 0.19, time * 0.23)));
        float crest = smoothstep(0.29, 0.58, waves.x + 0.8 * waves.y);
        float fresnel = rim * rim * rim;
        vec3 reflected = vec3(0.28, 0.67, 0.82) + vec3(0.6, 0.47, 0.32) * crest;
        lit = mix(lit, reflected, wet * (0.13 + 0.45 * fresnel + 0.19 * crest));
    }

    // Retain the painted shadows, hot highlights and original fog blend.
    float weight = smoothstep(0.01, 0.17, luma) * (1.0 - smoothstep(0.74, 1.0, luma));
    return mix(base, clamp(lit, 0.0, 1.0), weight);
}

// Warm fire and electric bolts live in the translucent pass. Keep the original
// sprite, blending and lifetime, boosting only the luminous core.
vec3 buckEmission(vec3 base) {
    float hot = smoothstep(0.6, 1.0, base.r) * smoothstep(0.12, 0.52, base.g - base.b);
    float arc = smoothstep(0.62, 1.0, base.b) * smoothstep(0.10, 0.47, base.g - base.r);
    return base + (1.0 - base) * (vec3(0.30, 0.26, 0.09) * hot + vec3(0.14, 0.23, 0.32) * arc);
}
