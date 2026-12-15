// Included only in the pinned GLideN64 browser adapter. Experimental;
// existing original triangles always draw, and no game memory is written.
#include "outpost_identity.hpp"
#include "buck_approved_outpost_height.inc"
#include <cstdio>

extern bool buckWebOutpostOverlayEnabled();
extern const unsigned char* buckWebOutpostPixels();
bool buckWebOutpostTextureScope = false;
namespace {
using buck::web::art::SourceVertex;
struct OutpostVertex {
    SourceVertex identity;
    std::array<float, 3> local;
    std::array<float, 16> matrix;
};
std::array<OutpostVertex, INDEXMAP_SIZE> outpostVertices{};
unsigned outpostOverlayCount = 0;
}

void buckWebResetOutpostFrame() {
    for (auto& v : outpostVertices) v.identity.valid = false;
    outpostOverlayCount = 0;
}

namespace {
void buckWebRememberOutpostVertex(unsigned index, const Vertex& v) {
    if (!buckWebOutpostOverlayEnabled()) return;
    auto& record = outpostVertices[index];
    record.identity.valid = false;
    if ((gSP.geometryMode & G_TEXTURE_GEN) || gSP.matrix.billboard) return;
    const auto& model = gSP.matrix.modelView[gSP.matrix.modelViewi];
    const float local[] = {float(v.x),float(v.y),float(v.z),1.f};
    float world[4]{};
    for (unsigned col=0;col<4;++col)
        for (unsigned row=0;row<4;++row)
            world[col] += local[row]*model[row][col];
    if (!std::isfinite(world[3]) || std::abs(world[3]-1.f)>.05f) return;
    for (unsigned k=0;k<3;++k) {
        record.identity.position[k] = world[k]/world[3];
        record.local[k] = local[k];
    }
    record.identity.uv = {float(v.s)*gSP.texture.scales/32.f, float(v.t)*gSP.texture.scalet/32.f};
    for (unsigned row=0;row<4;++row)
        for (unsigned col=0;col<4;++col)
            record.matrix[4*row+col] = gSP.matrix.combined[row][col];
    record.identity.valid = true;
}

bool buckWebOutpostTileMatches() {
    if (!gSP.texture.on || !gSP.textureTile[0]) return false;
    const auto& t = *gSP.textureTile[0];
    if (t.textureMode != TEXTUREMODE_NORMAL || t.format != G_IM_FMT_RGBA ||
        t.size != G_IM_SIZ_16b || t.line != 8 || t.tmem > 256 ||
        t.masks != 5 || t.maskt != 5 || gDP.otherMode.textureLUT != G_TT_NONE ||
        t.lrs-t.uls != 31 || t.lrt-t.ult != 31) return false;
    using namespace buck::web::art;
    return textureKey(reinterpret_cast<const std::uint8_t*>(&TMEM[t.tmem]), kOutpostTileBytes) == kOutpostTile;
}

float buckWebOutpostHeight(float s,float t) {
    const float x=s*2.f,y=t*2.f;
    const int i=int(std::floor(x)),j=int(std::floor(y));
    const float u=x-float(i),v=y-float(j);
    auto at=[](int x,int y){return float(BuckOutpostHeights[(unsigned(y)&63u)*64u+(unsigned(x)&63u)]);};
    return ((at(i,j)*(1-u)+at(i+1,j)*u)*(1-v)+(at(i,j+1)*(1-u)+at(i+1,j+1)*u)*v)*(2.8f/255.f)*1.375f;
}

void buckWebDrawOutpostFace(GraphicsDrawer& drawer,unsigned ia,unsigned ib,unsigned ic) {
    using namespace buck::web::art;
    if (!buckWebOutpostOverlayEnabled() || outpostOverlayCount>=26 ||
        !gDP.otherMode.depthCompare || !gDP.otherMode.depthUpdate) return;
    const auto &a=outpostVertices[ia],&b=outpostVertices[ib],&c=outpostVertices[ic];
    const auto key=faceKey({a.identity,b.identity,c.identity});
    if (!matchesOutpostFloor(key,kOutpostTile,true)) return;
    static bool matched=false;
    if (!matched) {
        std::fprintf(stderr,"Buck Web: native Outpost floor key matched (%016llx)\n",static_cast<unsigned long long>(key));
        matched=true;
    }
    if (!buckWebOutpostTileMatches()) return;
    static bool matchedTile=false;
    if (!matchedTile) {
        std::fprintf(stderr,"Buck Web: native Outpost floor and TMEM matched\n");
        matchedTile=true;
    }
    if (a.matrix!=b.matrix || a.matrix!=c.matrix) return;
    const auto A=*drawer.getVertexPtr(ia),B=*drawer.getVertexPtr(ib),C=*drawer.getVertexPtr(ic);
    if (A.modify || B.modify || C.modify || A.HWLight || B.HWLight || C.HWLight ||
        std::min({A.w,B.w,C.w})<=12.f) return;
    if (std::abs(a.local[1]-b.local[1])>5.f || std::abs(a.local[1]-c.local[1])>5.f) return;
    if (!buckWebOutpostPixels()) return;

    constexpr unsigned n=12;
    drawer.drawTriangles(); // First preserve the original floor and its depth.
    drawer.setDMAVerticesSize(3*n*n);
    unsigned used=0;
    auto add=[&](unsigned j,unsigned k){
        const float wB=float(j)/float(n),wC=float(k)/float(n),wA=1.f-wB-wC;
        const float U=wA*a.identity.uv[0]+wB*b.identity.uv[0]+wC*c.identity.uv[0];
        const float V=wA*a.identity.uv[1]+wB*b.identity.uv[1]+wC*c.identity.uv[1];
        const float taper=std::clamp(std::min({wA,wB,wC})*30.f,0.f,1.f);
        std::array<float,4> local{0.f,0.f,0.f,1.f};
        for (unsigned j=0;j<3;++j) local[j]=wA*a.local[j]+wB*b.local[j]+wC*c.local[j];
        local[1]+=buckWebOutpostHeight(U,V)*taper;
        for (unsigned j=0;j<3;++j) local[j]=std::round(local[j]);
        std::array<float,4> clip{};
        for (unsigned col=0;col<4;++col)
            for (unsigned row=0;row<4;++row)
                clip[col]+=local[row]*a.matrix[row*4+col];
        auto v=A;
        v.x=clip[0];v.y=clip[1];v.z=clip[2];v.w=clip[3];
        v.s=wA*A.s+wB*B.s+wC*C.s;v.t=wA*A.t+wB*B.t+wC*C.t;
        v.r=wA*A.r+wB*B.r+wC*C.r;v.g=wA*A.g+wB*B.g+wC*C.g;
        v.b=wA*A.b+wB*B.b+wC*C.b;v.a=wA*A.a+wB*B.a+wC*C.a;
        v.bc0=used%3==0;v.bc1=used%3==1;
        v.clip=0;
        if (!std::isfinite(v.w) || v.w<=12.f) return false;
        drawer.getDMAVerticesData()[used++]=v;
        return true;
    };
    auto tri=[&](unsigned i,unsigned j,unsigned k,unsigned l,unsigned m,unsigned p){
        const unsigned save=used;
        if (!add(i,j) || !add(k,l) || !add(m,p)) used=save;
    };
    for (unsigned j=1;j<n-1;++j) for (unsigned k=1;j+k<n-1;++k){
        tri(j,k,j+1,k,j,k+1);
        if (j+k+2<n) tri(j+1,k,j+1,k+1,j,k+1);
    }
    if (!used) return;
    const auto depthWrite=gDP.otherMode.depthUpdate;
    gDP.otherMode.depthUpdate=0;gDP.changed|=CHANGED_RENDERMODE|CHANGED_TILE;
    gSP.changed|=CHANGED_TEXTURE;
    buckWebOutpostTextureScope=true;
    drawer.drawDMATriangles(used);
    buckWebOutpostTextureScope=false;
    gDP.otherMode.depthUpdate=depthWrite;gDP.changed|=CHANGED_RENDERMODE|CHANGED_TILE;
    gSP.changed|=CHANGED_TEXTURE;
    ++outpostOverlayCount;
    static bool reported=false;
    if (!reported){
        std::fprintf(stderr,"Buck Web: approved Outpost relief drawn, %u vertices\n",used);
        reported=true;
    }
}
}
