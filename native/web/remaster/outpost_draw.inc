// Included only in the pinned GLideN64 browser adapter. Experimental;
// existing original triangles always draw, and no game memory is written.
#include "outpost_identity.hpp"
#include "buck_approved_outpost_height.inc"
#include <cstdio>
#include <emscripten.h>

extern bool buckWebOutpostOverlayEnabled();
extern const unsigned char* buckWebOutpostPixels();
bool buckWebOutpostTextureScope = false;
namespace {
using buck::web::art::SourceVertex;
struct OutpostVertex {
    SourceVertex identity;
    std::array<float, 3> local;
    std::array<int, 2> rawST;
    std::array<float, 16> matrix, model;
};
std::array<OutpostVertex, INDEXMAP_SIZE> outpostVertices{};
unsigned outpostOverlayCount = 0;
void buckWebResetPadFrame();
}

void buckWebResetOutpostFrame() {
    for (auto& v : outpostVertices) v.identity.valid = false;
    outpostOverlayCount = 0;
    buckWebResetPadFrame();
}

namespace {

/* QA only: runtime opt-in via ?placementProbe=1. Never touches render state. */
bool buckWebPlacementProbeEnabled() {
    static const bool enabled = EM_ASM_INT({
        return typeof location !== 'undefined' &&
            new URLSearchParams(location.search).get('placementProbe') === '1';
    });
    return enabled;
}
constexpr int ProbePadXYZ[] = {-10,232,41,41,232,-10,-80,232,-80,-80,232,59,-10,232,41,-80,232,-80,41,232,-10,60,232,-80,-80,232,-80};
constexpr int ProbeGrassXYZUV[] = {45,0,48,3250,544,39,0,37,2978,436,13,90,20,2432,471,17,91,25,2571,543,45,0,48,3250,544,13,90,20,2432,471,33,0,47,2955,744,45,0,48,3250,544,17,91,25,2571,543,11,90,26,2432,676,33,0,47,2955,744,17,91,25,2571,543,39,0,37,2978,436,33,0,47,2955,744,11,90,26,2432,676,11,90,26,2432,676,17,91,25,2571,543,13,90,20,2432,471,13,90,20,2432,471,39,0,37,2978,436,11,90,26,2432,676,-18,67,-48,2432,471,-20,67,-54,2432,676,-22,68,-49,2571,543,-41,0,-40,3250,544,-33,0,-38,2978,436,-18,67,-48,2432,471,-22,68,-49,2571,543,-41,0,-40,3250,544,-18,67,-48,2432,471,-35,0,-48,2955,744,-41,0,-40,3250,544,-22,68,-49,2571,543,-20,67,-54,2432,676,-35,0,-48,2955,744,-22,68,-49,2571,543,-33,0,-38,2978,436,-35,0,-48,2955,744,-20,67,-54,2432,676,-18,67,-48,2432,471,-33,0,-38,2978,436,-20,67,-54,2432,676};

static_assert(sizeof(ProbePadXYZ)/sizeof(int) == 27);
static_assert(sizeof(ProbeGrassXYZUV)/sizeof(int) == 210);
bool buckWebProbeFace(const OutpostVertex* const (&v)[3], const int* data, unsigned stride) {
    unsigned seen=0;
    for (unsigned a=0;a<3;++a) {
        bool matched=false;
        for (unsigned b=0;b<3;++b) {
            if ((seen & (1u<<b)) != 0) continue;
            bool same=true;
            for (unsigned axis=0;axis<3;++axis) same &= v[a]->local[axis] == data[b*stride+axis];
            if (stride==5) for (unsigned axis=0;axis<2;++axis)
                same &= v[a]->rawST[axis] == data[b*stride+3+axis];
            if (same) { seen |= 1u<<b; matched=true; break; }
        }
        if (!matched) return false;
    }
    return true;
}
void buckWebObservePlacement(unsigned a,unsigned b,unsigned c) {
    if (!buckWebPlacementProbeEnabled()) return;
    const OutpostVertex* const vertices[3]={&outpostVertices[a],&outpostVertices[b],&outpostVertices[c]};
    for (const auto* x:vertices) if (!x->identity.valid) return;
    if (!gSP.texture.on || !gSP.textureTile[0] || !gDP.otherMode.depthCompare ||
        !gDP.otherMode.depthUpdate) return;
    const auto& t=*gSP.textureTile[0];
    const int rows=int(t.lrt)-int(t.ult)+1;
    const unsigned start=unsigned(t.tmem)*8u;
    if (t.textureMode!=TEXTUREMODE_NORMAL || t.size==G_IM_SIZ_32b || rows<=0 || rows>128 ||
        !t.line || start>=4096u) return;
    const unsigned bytes=unsigned(t.line)*8u*unsigned(rows);
    if (!bytes || bytes>4096u-start) return;
    using namespace buck::web::art;
    auto h=kHashSeed;
    auto* raw=reinterpret_cast<const std::uint8_t*>(&TMEM[t.tmem]);
    for (unsigned k=0;k<bytes;++k) h=(h^raw[k])*kHashPrime;
    unsigned role=0;
    for (unsigned i=0;i<3;++i) if (buckWebProbeFace(vertices,ProbePadXYZ+9*i,3)) role=1;
    for (unsigned i=0;i<14 && !role;++i) if (buckWebProbeFace(vertices,ProbeGrassXYZUV+15*i,5)) role=2;
    // A negative is only reported when a prior exact geometry hit used the same tile bytes.
    static std::array<std::uint64_t,2> seenTile{};
    if (role) seenTile[role-1]=h;
    const unsigned relevant=role ? role : (seenTile[0]==h ? 1 : (seenTile[1]==h ? 2 : 0));
    if (!relevant) return;
    const auto world=faceKey({vertices[0]->identity,vertices[1]->identity,vertices[2]->identity});
    if (!world) return;
    static std::array<std::array<std::uint64_t,64>,4> seen{};
    static std::array<unsigned,4> count{};
    const unsigned bucket=(relevant-1)*2+(role?0:1);
    const auto id=(world^h)*kHashPrime;
    const auto begin=seen[bucket].begin(),end=begin+count[bucket];
    if (count[bucket]>=64 || std::find(begin,end,id)!=end) return;
    seen[bucket][count[bucket]++]=id;
    std::fprintf(stderr,"Buck Web placement probe %s %s face=%016llx tmem=%016llx bytes=%u fmt=%u size=%u line=%u lut=%u\n",
        relevant==1?"pad":"grass",role?"known-local-face":"same-tile-other-face",
        static_cast<unsigned long long>(world),static_cast<unsigned long long>(h),bytes,
        unsigned(t.format),unsigned(t.size),unsigned(t.line),unsigned(gDP.otherMode.textureLUT));
}


// Browser pad QA: equivalent to native four-piece grouping, never a texture replacement.
bool buckWebPadMeshEnabled() {
    static const bool enabled=EM_ASM_INT({
        const q=new URLSearchParams(location.search);
        return q.get('padMesh')==='1' && q.get('graphics')!=='classic';
    });
    return enabled;
}
struct BuckApprovedTri { float p[9]; uint32_t rgba; };
#include "buck_approved_pad_mesh.inc"
struct BuckPadPiece { std::array<float,16> model{},clip{}; unsigned faces=0; };
std::array<BuckPadPiece,4> buckPadPieces{};
unsigned buckPadCount=0;
bool buckPadDrawn=false;
using BuckVec=std::array<float,4>;
BuckVec buckPadTransform(const BuckVec& v,const std::array<float,16>& m) {
    BuckVec r{};
    for (unsigned k=0;k<4;++k) for(unsigned j=0;j<4;++j) r[k]+=v[j]*m[j*4+k];
    return r;
}
void buckWebDrawPad(GraphicsDrawer& drawer,unsigned ia,unsigned ib,unsigned ic) {
    if (!buckWebPadMeshEnabled() || buckPadDrawn) return;
    if (!gSP.texture.on || !gSP.textureTile[0]) return;
    const auto& t=*gSP.textureTile[0];
    const int rows=int(t.lrt)-int(t.ult)+1;
    const unsigned base=unsigned(t.tmem)*8u;
    if (t.textureMode!=TEXTUREMODE_NORMAL || t.size==G_IM_SIZ_32b || rows<=0 || rows>128 ||
        !t.line || base>=4096u) return;
    const unsigned bytes=unsigned(t.line)*8u*unsigned(rows);
    if (!bytes || bytes>4096u-base) return;
    const OutpostVertex* const v[3]={&outpostVertices[ia],&outpostVertices[ib],&outpostVertices[ic]};
    for (const auto* a:v) if (!a->identity.valid) return;
    unsigned face=0;
    for (unsigned i=0;i<3;++i) if(buckWebProbeFace(v,ProbePadXYZ+i*9,3)) face|=1u<<i;
    if (!face) return;
    using namespace buck::web::art;
    auto h=kHashSeed;
    auto* raw=reinterpret_cast<const uint8_t*>(&TMEM[t.tmem]);
    for (unsigned i=0;i<bytes;++i) h=(h^raw[i])*kHashPrime;
    if (h!=0x0fbe81821077e0f1ull) return;
    static unsigned seen[12]{};
    auto mark=[&](unsigned step,float p0=0.f,float p1=0.f,float p2=0.f,float p3=0.f){
        if(seen[step]++>=4)return;
        std::fprintf(stderr,"Buck pad gate %u face=%u count=%u mode=%08x/%08x combine=%08x/%08x details=%.5g,%.5g,%.5g,%.5g\n",
           step,face,buckPadCount,unsigned(gDP.otherMode.h),unsigned(gDP.otherMode.l),
           unsigned(gDP.combine.muxs0),unsigned(gDP.combine.muxs1),double(p0),double(p1),double(p2),double(p3));
    };
    mark(0);
    if (!gDP.otherMode.depthCompare || !gDP.otherMode.depthUpdate ||
        (gDP.combine.muxs0&0xffffffu)!=0x13ffffu || gDP.combine.muxs1!=0xfc121804u) {mark(1);return;}
    for (const auto* a:v) if (a->model!=v[0]->model || a->matrix!=v[0]->matrix) {mark(2);return;}
    // The native grouping requires all four distinct matrices and the same junction.
    constexpr BuckVec origin{-80.f,232.f,-80.f,1.f};
    const auto center=buckPadTransform(origin,v[0]->model);
    if (buckPadCount) {
        const auto expected=buckPadTransform(origin,buckPadPieces[0].model);
        for (unsigned i=0;i<4;++i) if (std::abs(center[i]-expected[i])>=.05f) {mark(3,float(i),center[i],expected[i]);return;}
    }
    unsigned m=0;
    while(m<buckPadCount && buckPadPieces[m].model!=v[0]->model) ++m;
    if(m==buckPadCount) {
        if(buckPadCount==4) return;
        buckPadPieces[buckPadCount++]={v[0]->model,v[0]->matrix,0};
    }
    if (buckPadPieces[m].clip!=v[0]->matrix) {mark(4,float(m));return;}
    buckPadPieces[m].faces|=face;
    mark(5,float(m),float(buckPadPieces[0].faces),float(buckPadPieces[1].faces),float(buckPadPieces[2].faces));
    if(buckPadCount!=4) return;
    for(const auto& group:buckPadPieces) if(group.faces!=7) {mark(6,float(group.faces));return;}
    mark(7);
    const auto& ref=buckPadPieces[0];
    const auto root=buckPadTransform({0.f,0.f,0.f,1.f},ref.model);
    float norm[3]{};
    for(unsigned ax=0;ax<3;++ax) {
        for(unsigned j=0;j<3;++j) norm[ax]+=ref.model[ax*4+j]*ref.model[ax*4+j];
        if (!std::isfinite(norm[ax]) || norm[ax]<.01f) return;
        for(unsigned bx=0;bx<ax;++bx) {
            float dot=0;for(unsigned j=0;j<3;++j) dot+=ref.model[ax*4+j]*ref.model[bx*4+j];
            if(std::abs(dot)>.001f*std::sqrt(norm[ax]*norm[bx])) return;
        }
    }
    float minX=1e6f,maxX=-1e6f,minZ=1e6f,maxZ=-1e6f;
    for(const auto& group:buckPadPieces) for(unsigned i=0;i<27;i+=3) {
        const auto w=buckPadTransform({float(ProbePadXYZ[i]),float(ProbePadXYZ[i+1]),float(ProbePadXYZ[i+2]),1.f},group.model);
        float l[3]{};
        for(unsigned ax=0;ax<3;++ax) for(unsigned j=0;j<3;++j)
            l[ax]+=(w[j]-root[j])*ref.model[ax*4+j]/norm[ax];
        if (std::abs(l[1]-232.f)>=.4f) {mark(8,l[1]);return;}
        minX=std::min(minX,l[0]);maxX=std::max(maxX,l[0]);
        minZ=std::min(minZ,l[2]);maxZ=std::max(maxZ,l[2]);
    }
    if (!(maxX-minX>195.f && maxX-minX<375.f && maxZ-minZ>195.f && maxZ-minZ<375.f)) {mark(9,minX,maxX,minZ,maxZ);return;}
    const auto A=*drawer.getVertexPtr(ia);
    const auto aligned=buckPadTransform({v[0]->local[0],v[0]->local[1],v[0]->local[2],1.f},v[0]->matrix);
    if(A.modify||A.HWLight||A.w<=.5f||std::abs(A.x-aligned[0])>.5f||
       std::abs(A.y-aligned[1])>.5f||std::abs(A.z-aligned[2])>.5f||std::abs(A.w-aligned[3])>.5f) {mark(10,A.x-aligned[0],A.y-aligned[1],A.z-aligned[2],A.w-aligned[3]);return;}
    mark(11);
    if (EM_ASM_INT({return globalThis.buckPadQaVisible === false;})) return;
    const float sx=(maxX-minX)/3.45f,sz=(maxZ-minZ)/3.05f;
    const float sy=std::min(sx,sz),cx=(minX+maxX)*.5f,cz=(minZ+maxZ)*.5f;
    drawer.drawTriangles();
    drawer.setDMAVerticesSize(sizeof(BuckApprovedGeometry)/sizeof(BuckApprovedGeometry[0])*6u);
    unsigned used=0;
    for (const auto& tri:BuckApprovedGeometry) {
        BuckVec q[3],front[4];
        for(unsigned i=0;i<3;++i) {
            const auto* p=tri.p+3*i;
            q[i]=buckPadTransform({cx+p[0]*sx,232.f+(p[1]-.3575f)*sy,cz+p[2]*sz,1.f},ref.clip);
        }
        unsigned len=0;
        for(unsigned i=0;i<3;++i) {
            const auto& l=q[i];const auto& r=q[(i+1)%3];
            const bool a=l[3]>=.5f,b=r[3]>=.5f;
            if(a) front[len++]=l;
            if(a!=b) {
                const float f=(.5f-l[3])/(r[3]-l[3]);
                for(unsigned j=0;j<4;++j) front[len][j]=l[j]+(r[j]-l[j])*f;
                ++len;
            }
        }
        for(unsigned j=2;j<len;++j) for(unsigned k:{0u,j-1,j}) {
            const auto& p=front[k];
            auto vertex=A;
            vertex.x=p[0];vertex.y=p[1];vertex.z=p[2];vertex.w=p[3];vertex.s=vertex.t=0;
            vertex.r=float((tri.rgba>>24)&255)/255.f;vertex.g=float((tri.rgba>>16)&255)/255.f;
            vertex.b=float((tri.rgba>>8)&255)/255.f;vertex.a=1.f;vertex.clip=0;
            vertex.bc0=used%3==0;vertex.bc1=used%3==1;
            drawer.getDMAVerticesData()[used++]=vertex;
        }
    }
    if(!used) return;
    const auto combine=gDP.combine;
    const auto hi=gDP.otherMode.h,lo=gDP.otherMode.l;
    const auto geometry=gSP.geometryMode;
    gDP.otherMode.cycleType=G_CYC_1CYCLE;
    gDP.otherMode.l=0x00552058u; // preserve stock depth; no depth writes from supplemental mesh
    gSP.geometryMode&=~G_CULL_BOTH;
    gSP.changed|=CHANGED_GEOMETRYMODE|CHANGED_TEXTURE;
    gDP.changed|=CHANGED_RENDERMODE|CHANGED_CYCLETYPE|CHANGED_TILE;
    gDPSetCombine((7u<<18)|(4u<<15)|(4u<<9)|(4u<<6)|4u,(31u<<15)|(7u<<9)|31u);
    drawer.drawDMATriangles(used);
    gDPSetCombine(combine.muxs0,combine.muxs1);
    gDP.otherMode.h=hi;gDP.otherMode.l=lo;gSP.geometryMode=geometry;
    gSP.changed|=CHANGED_GEOMETRYMODE|CHANGED_TEXTURE;
    gDP.changed|=CHANGED_RENDERMODE|CHANGED_CYCLETYPE|CHANGED_TILE;
    buckPadDrawn=true;
    static bool reported=false;
    if (!reported) { std::fprintf(stderr,"Buck Web: four-piece approved pad mesh submitted (%u vertices)\n",used);reported=true; }
}

void buckWebResetPadFrame() { buckPadCount=0; buckPadDrawn=false; }
void buckWebRememberOutpostVertex(unsigned index, const Vertex& v) {
    if (!buckWebOutpostOverlayEnabled() && !buckWebPlacementProbeEnabled() && !buckWebPadMeshEnabled()) return;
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
    record.rawST = {int(v.s),int(v.t)};
    record.identity.uv = {float(v.s)*gSP.texture.scales/32.f, float(v.t)*gSP.texture.scalet/32.f};
    for (unsigned row=0;row<4;++row)
        for (unsigned col=0;col<4;++col) {
            record.matrix[4*row+col] = gSP.matrix.combined[row][col];
            record.model[4*row+col] = model[row][col];
        }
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
    buckWebObservePlacement(ia,ib,ic);
    buckWebDrawPad(drawer,ia,ib,ic);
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

bool buckWebPlacementQaNeedsReset() {
    return buckWebPlacementProbeEnabled() || buckWebPadMeshEnabled();
}
