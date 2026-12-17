// Symmetric depth pairs cancel the slope of a flat surface. Nearby blockers
// darken a receiver. Reject large discontinuities to avoid halos around silhouettes.
float buckBlocker(float delta) {
    return smoothstep(0.004, 0.065, delta) * (1.0 - smoothstep(0.17, 0.55, delta));
}

float buckContact(vec2 px, vec2 size) {
    float z = buckDepth(px);
    if (z <= 0.0 || z >= 0.999998) return 0.0;
    float rangeInv = 1.0 / max(1.0 - z, 0.0004);
    float radius = max(1.0, size.y * 0.005);
    float shade = 0.0;
    vec2 axis = vec2(1.0, 0.0);
    for (int i = 0; i < 4; ++i) {
        vec2 offset = round(axis * radius * (1.0 + float(i) * 0.48));
        float a = (z - buckDepth(clamp(px - offset, vec2(0.0, 0.0), size - 1.0))) * rangeInv;
        float b = (z - buckDepth(clamp(px + offset, vec2(0.0, 0.0), size - 1.0))) * rangeInv;
        float bias = min(abs(a), abs(b));
        shade += buckBlocker(a - bias) + buckBlocker(b - bias);
        axis = vec2(axis.x - axis.y, axis.x + axis.y) * 0.707107;
    }
    return min(0.42, shade * 0.125);
}
