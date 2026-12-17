float3 buckRead(float2 uv) {
    float2 halfTexel = 0.5 / gConstants.textureResolution;
    return gInput.SampleLevel(gSampler, clamp(uv, halfTexel,
        gConstants.videoResolution / gConstants.textureResolution - halfTexel), 0).rgb;
}
#define vec2 float2
#define vec3 float3
#define mix lerp
#include "finish.glsl"
#undef vec2
#undef vec3
#undef mix
