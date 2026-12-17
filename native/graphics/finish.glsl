// Work in linear light before the existing display transfer function.
vec3 buckBright(vec3 c) {
    float peak = max(c.r, max(c.g, c.b));
    return c * smoothstep(0.68, 0.99, peak);
}

vec3 buckFinish(vec3 center, vec2 uv, vec2 stepUV, vec2 screen) {
    // Keep the HUD and display margins free of lens effects.
    vec2 border = min(screen, 1.0 - screen);
    float mask = smoothstep(0.035, 0.12, border.x) * smoothstep(0.14, 0.27, border.y);
    if (mask <= 0.0) return center;
    vec2 h = vec2(stepUV.x, 0.0);
    vec2 v = vec2(0.0, stepUV.y);
    vec3 n = buckRead(uv - v), s = buckRead(uv + v);
    vec3 w = buckRead(uv - h), e = buckRead(uv + h);
    vec3 avg = (n + s + w + e) * 0.25;
    vec3 lo = min(min(n, s), min(w, e)), hi = max(max(n, s), max(w, e));
    vec3 delta = center - avg;
    float contrast = dot(hi - lo, vec3(0.25, 0.55, 0.20));
    vec3 detail = clamp(delta * 0.44, -0.035, 0.035);
    vec3 color = center + detail * (1.0 - smoothstep(0.14, 0.37, contrast));
    // Only smooth diagonal edges. Preserve one-pixel lines.
    float edge = smoothstep(0.17, 0.47, min(length(n - s), length(e - w)));
    color = mix(color, avg, edge * 0.32);
    vec2 d = stepUV * 3.0;
    vec2 f = vec2(d.x, -d.y);
    vec3 glow = (buckBright(n) + buckBright(w) + buckBright(e) + buckBright(s)) * 0.010;
    glow += (buckBright(buckRead(uv + d)) + buckBright(buckRead(uv - d)) +
             buckBright(buckRead(uv + f)) + buckBright(buckRead(uv - f))) * 0.012;
    color += glow * (1.0 - color);
    return mix(center, clamp(color, 0.0, 1.0), mask);
}
