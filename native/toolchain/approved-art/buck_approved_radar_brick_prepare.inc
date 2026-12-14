#include "buck_approved_radar_brick_native.inc"
#include "buck_approved_radar_brick_mesh.inc"
    // One visible original Radar Run wall module only, exact cohort plus
    // preserved native plane and original collision. Not the entire facade.
    static void buckPrepareApprovedRadarBrick(Workload &w) {
        const char *enabled=std::getenv("BUCK_APPROVED_BRICK_MESH");
        if (!buckApprovedArtEnabled() && (!enabled || std::string_view(enabled)!="proof-v1")) return;
        auto &d=w.drawData;
        for(uint32_t fi=0;fi<w.fbPairCount;fi++) {
            auto &fb=w.fbPairs[fi];
            if(!fb.depthWrite) continue;
            for(uint32_t pi=0;pi<fb.projectionCount;pi++) {
                auto &pr=fb.projections[pi];
                if(pr.type!=Projection::Type::Perspective) continue;
                for(uint32_t di=0;di<pr.gameCallCount;di++) {
                    auto &g=pr.gameCalls[di];const auto &c=g.callDesc;
                    if(!c.textureOn||c.tileCount!=1||c.tileIndex>=d.callTiles.size()||c.triangleCount!=12||
                        c.geometryMode!=0x00a30405u||c.otherMode.H!=0x00182c3fu||c.otherMode.L!=0xc8112078u||
                        c.colorCombiner.H!=0xff13ffffu||c.colorCombiner.L!=0xfc121804u) continue;
                    const size_t first=g.meshDesc.faceIndicesStart;
                    if(first>d.faceIndices.size()||36>d.faceIndices.size()-first) continue;
                    std::array<uint32_t,3> worlds{};worlds.fill(UINT32_MAX);
                    bool valid=true; uint32_t vp=UINT32_MAX;
                    for(size_t j=0;j<36 && valid;j++) {
                        const auto ix=d.faceIndices[first+j];const auto *r=BuckRadarWall12[j];
                        if(ix>=d.worldIndices.size()||ix>=d.viewProjIndices.size()||
                           size_t(ix)*3+2>=d.posShorts.size()||size_t(ix)*2+1>=d.tcFloats.size()) {valid=false;break;}
                        const auto m=d.worldIndices[ix];const auto view=d.viewProjIndices[ix];
                        if (!j)vp=view;
                        if (vp!=view || m>=d.worldTransforms.size()) {valid=false;break;}
                        auto &slot=worlds[r[5]];
                        if(slot==UINT32_MAX) {
                            if(std::find(worlds.begin(),worlds.end(),m)!=worlds.end()){valid=false;break;}
                            slot=m;
                        }
                        if(slot!=m) {valid=false;break;}
                        for(int i=0;i<3;i++)valid &= d.posShorts[size_t(ix)*3+i]==r[i];
                        for(int i=0;i<2;i++)valid &= d.tcFloats[size_t(ix)*2+i]*128.f==float(r[i+3]);
                    }
                    if(!valid||vp>=d.rspViewports.size()||vp>=d.viewProjTransforms.size()||
                       worlds[1]>=d.worldTransforms.size())continue;
                    // Exact observed middle world block begins with native triangles 4–7.
                    // Its opposing Z faces establish the original clip matrix in 3D.
                    auto mvp=hlslpp::mul(d.worldTransforms[worlds[1]],d.viewProjTransforms[vp]);
                    if(!buckStockProjection(d,first+12,12,vp,mvp) && !buckObservedClip(d,first+12,12,vp,mvp))continue;
                    const auto eye=hlslpp::mul(hlslpp::float4(0,0,1,0),hlslpp::inverse(mvp));
                    const float wv=float(eye.w),zv=float(eye.z);
                    if(!std::isfinite(wv)||!std::isfinite(zv)||std::abs(wv)<1e-8f||zv/wv>=-30.15f)continue;
                    const auto &v=d.rspViewports[vp];const auto start=d.rawTriVertexCount();
                    auto put=[&](const hlslpp::float4 &q,uint32_t rgba) {
                        const float z=float(q.w);
                        d.triPosFloats.insert(d.triPosFloats.end(),{
                            float(q.x)/z*float(v.scale.x)+float(v.translate.x),
                           -float(q.y)/z*float(v.scale.y)+float(v.translate.y),
                            float(q.z)/z*float(v.scale.z)+float(v.translate.z),z});
                        d.triTcFloats.insert(d.triTcFloats.end(),{0.f,0.f});
                        d.triColorFloats.insert(d.triColorFloats.end(),{
                            float((rgba>>24)&255)/255.f,float((rgba>>16)&255)/255.f,float((rgba>>8)&255)/255.f,1.f});
                    };
                    for(const auto &tri:BuckApprovedBrick) {
                        hlslpp::float4 in[3],out[4];int n=0;
                        for(int k=0;k<3;k++) {
                            const auto *p=tri.p+k*3;
                            // Match original repeating brick scale, not total 844-unit wall height.
                            // Original collision plane stays z=-30; relief only outside the mortar face.
                            in[k]=hlslpp::mul(hlslpp::float4(-p[0]*(159.f/3.17f),
                                16.f+(p[1]-.01f)*(120.f/1.840322f),-30.22f-3.5f*(p[2]+.02f),1.f),mvp);
                        }
                        for(int k=0;k<3;k++) {
                            const auto &x=in[k],&y=in[(k+1)%3];
                            const float wx=float(x.w),wy=float(y.w);
                            const bool ix=wx>=.5f,iy=wy>=.5f;
                            if(ix)out[n++]=x;
                            if(ix!=iy)out[n++]=x+(y-x)*((.5f-wx)/(wy-wx));
                        }
                        for(int k=2;k<n;k++){put(out[0],tri.rgba);put(out[k-1],tri.rgba);put(out[k],tri.rgba);}
                    }
                    const uint32_t count=(d.rawTriVertexCount()-start)/3;
                    if(!count)continue;
                    auto shade=g.shaderDesc;
                    shade.colorCombiner.H=(7u<<18)|(4u<<15)|(4u<<9)|(4u<<6)|4u;shade.colorCombiner.L=(31u<<15)|(7u<<9)|31u;
                    shade.flags.usesTexture0=shade.flags.usesTexture1=shade.flags.dynamicTiles=shade.flags.culling=false;
                    shade.flags.smoothShade=true;
                    shade.otherMode.H=(shade.otherMode.H&~(3u<<G_MDSFT_CYCLETYPE))|G_CYC_1CYCLE;
                    shade.otherMode.L=0x00552078u;
                    interop::RenderParams rd{};
                    rd.ccL=shade.colorCombiner.L;rd.ccH=shade.colorCombiner.H;rd.omL=shade.otherMode.L;rd.omH=shade.otherMode.H;rd.flags=shade.flags;
                    g.buckApprovedParams=uint32_t(d.renderParams.size());d.rdpParams.emplace_back(c.rdpParams);d.renderParams.emplace_back(rd);
                    g.buckApprovedRole=7;g.buckApprovedStart=start;g.buckApprovedCount=count;g.buckApprovedShade=shade;
                    g.buckApprovedTiles={c.tileIndex,c.tileIndex,c.tileIndex,c.tileIndex};
                    return;
                }
            }
        }
    }
