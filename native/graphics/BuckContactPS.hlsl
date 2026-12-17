#ifdef MULTISAMPLING
Texture2DMS<float> sceneDepth : register(t2);
float buckDepth(float2 px) { return sceneDepth.Load(int2(px), 0); }
#else
Texture2D<float> sceneDepth : register(t2);
float buckDepth(float2 px) { return sceneDepth.Load(int3(px, 0)); }
#endif
#define vec2 float2
#include "contact.glsl"
float4 PSMain(float4 pos : SV_Position) : SV_TARGET {
    uint width, height;
#ifdef MULTISAMPLING
    uint samples;
    sceneDepth.GetDimensions(width, height, samples);
#else
    sceneDepth.GetDimensions(width, height);
#endif
    return float4(0.004, 0.008, 0.017, buckContact(floor(pos.xy), float2(width, height)));
}
