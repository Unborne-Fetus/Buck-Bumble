#define vec2 float2
#define vec3 float3
#define fract frac
#define mix lerp
#include "sky.glsl"
struct SkyParams { float aspect; };
[[vk::push_constant]] ConstantBuffer<SkyParams> skyParams : register(b0);
float4 PSMain(float4 pos : SV_Position, float2 uv : TEXCOORD0) : SV_TARGET {
    return float4(buckSky(uv, skyParams.aspect), 1.0);
}
