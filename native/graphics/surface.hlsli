#define vec2 float2
#define vec3 float3
#define dFdx ddx
#define dFdy ddy
#define fract frac
#define mix lerp
#include "surface.glsl"
#undef mix
#undef fract
#undef dFdy
#undef dFdx
#undef vec3
#undef vec2
