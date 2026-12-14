#include "buck_approved_hedge_close_wall_arrays.inc"
    static bool buckHedgeCloseWallDraw(const DrawData &a,const GameCall &g,uint32_t vp,uint32_t &frontWorld) {
        const auto &c=g.callDesc;
        const size_t first=g.meshDesc.faceIndicesStart;
        if(!c.textureOn || c.tileCount!=1 || c.tileIndex>=a.callTiles.size() || c.triangleCount!=26 ||
            c.geometryMode!=0x00a30405u || c.otherMode.H!=0x00182c3fu || c.otherMode.L!=0xc8112078u ||
            c.colorCombiner.H!=0xff13ffffu || c.colorCombiner.L!=0xfc121804u ||
            first>a.faceIndices.size() || 78>a.faceIndices.size()-first) return false;
        const auto &tile=a.callTiles[c.tileIndex];
        if(!tile.valid || tile.tileCopyUsed || tile.sampleWidth!=32 || tile.sampleHeight!=32) return false;
        uint32_t worlds[2]{};
        for(size_t i=0;i<78;++i) {
            const size_t vi=a.faceIndices[first+i];
            if(vi>=a.worldIndices.size() || vi>=a.viewProjIndices.size() || vi>=a.posShorts.size()/3 ||
                vi>=a.tcFloats.size()/2 || a.viewProjIndices[vi]!=vp) return false;
            const unsigned group=(i>=36);
            if(i==0 || i==36) worlds[group]=a.worldIndices[vi];
            if(!worlds[group] || worlds[group]>=a.worldTransforms.size() || a.worldIndices[vi]!=worlds[group]) return false;
            for(size_t k=0;k<3;k++) if(a.posShorts[vi*3+k]!=BuckExactHedge26[i][k]) return false;
            for(size_t k=0;k<2;k++) if(a.tcFloats[vi*2+k]*128.f!=float(BuckExactHedge26[i][3+k])) return false;
        }
        if(worlds[0]==worlds[1]) return false;
        frontWorld=worlds[1];
        return true;
    }

    static void buckPrepareApprovedHedgeClose(Workload &w) {
        const char *enabled=std::getenv("BUCK_APPROVED_HEDGE_CLOSE_MESH");
        if (!buckApprovedArtEnabled() && (!enabled || std::string_view(enabled)!="proof-v1")) return;
        auto &d=w.drawData;
        float highest=0.f;
        GameCall *preferred=nullptr;
        for(uint32_t f=0;f<w.fbPairCount;f++) {
            auto &fb=w.fbPairs[f];
            if(!fb.depthWrite) continue;
            for(uint32_t p=0;p<fb.projectionCount;p++) {
                auto &pr=fb.projections[p];
                if(pr.type!=Projection::Type::Perspective) continue;
                for(uint32_t i=0;i<pr.gameCallCount;i++) {
                    auto &g=pr.gameCalls[i];uint32_t m=0;
                    const auto first=g.meshDesc.faceIndicesStart;
                    if(first>=d.faceIndices.size()||d.faceIndices[first]>=d.viewProjIndices.size())continue;
                    const auto v=d.viewProjIndices[d.faceIndices[first]];
                    if(!buckHedgeCloseWallDraw(d,g,v,m) || v>=d.rspViewports.size() || v>=d.viewProjTransforms.size()) continue;
                    const float score=buckVisibleOriginalArea(d,first+36,42);
                    auto mat=hlslpp::mul(d.worldTransforms[m],d.viewProjTransforms[v]);
                    if(score>highest && (buckStockProjection(d,g.meshDesc.faceIndicesStart+36,42,v,mat) ||
                        buckObservedClip(d,g.meshDesc.faceIndicesStart+36,42,v,mat))){
                        highest=score;preferred=&g;
                    }
                }
            }
        }
        if(!preferred) return;
        for(uint32_t fi=0;fi<w.fbPairCount;fi++) {
            auto &fb=w.fbPairs[fi];
            if(!fb.depthWrite) continue;
            for(uint32_t pi=0;pi<fb.projectionCount;pi++) {
                auto &pr=fb.projections[pi];
                if(pr.type!=Projection::Type::Perspective) continue;
                for(uint32_t di=0;di<pr.gameCallCount;di++) {
                    auto &g=pr.gameCalls[di];
                    if(&g!=preferred)continue;
                    uint32_t wt=0;
                    const auto first=g.meshDesc.faceIndicesStart;
                    if(first>=d.faceIndices.size()||d.faceIndices[first]>=d.viewProjIndices.size())continue;
                    const auto vp=d.viewProjIndices[d.faceIndices[first]];
                    if (!buckHedgeCloseWallDraw(d,g,vp,wt) ||
                         vp>=d.rspViewports.size() || vp>=d.viewProjTransforms.size()) continue;
                    const auto &viewport=d.rspViewports[vp];
                    auto mvp=hlslpp::mul(d.worldTransforms[wt],d.viewProjTransforms[vp]);
                    if((!buckStockProjection(d,g.meshDesc.faceIndicesStart+36,42,vp,mvp) && !buckObservedClip(d,g.meshDesc.faceIndicesStart+36,42,vp,mvp))) continue;
                    // Overlay a narrow shell just in front of the visible original
                    // foliage surface; retain both original mesh groups.
                    const auto eye=hlslpp::mul(hlslpp::float4(0,0,1,0),hlslpp::inverse(mvp));
                    const float ew=float(eye.w);
                    if (!std::isfinite(ew) || std::abs(ew)<1e-7f)continue;
                    const float ex=float(eye.x)/ew,ez=float(eye.z)/ew;
                    const float len=std::sqrt(ex*ex+ez*ez);
                    if (!std::isfinite(len)||len<.1f)continue;
                    const float dx=8.f*ex/len,dz=8.f*ez/len;
                    const uint32_t start=d.rawTriVertexCount();
                    const auto put=[&](const hlslpp::float4 &v,uint32_t rgba) {
                        const float w=float(v.w);
                        d.triPosFloats.insert(d.triPosFloats.end(),{
                            float(v.x)/w*float(viewport.scale.x)+float(viewport.translate.x),
                           -float(v.y)/w*float(viewport.scale.y)+float(viewport.translate.y),
                            float(v.z)/w*float(viewport.scale.z)+float(viewport.translate.z),w});
                        d.triTcFloats.insert(d.triTcFloats.end(),{0.f,0.f});
                        d.triColorFloats.insert(d.triColorFloats.end(),{
                            float((rgba>>24)&255)/255.f,float((rgba>>16)&255)/255.f,float((rgba>>8)&255)/255.f,1.f});
                    };
                    for (const auto &t:BuckApprovedHedge) {
                        hlslpp::float4 in[3],out[4]; int n=0;
                        for(int i=0;i<3;i++) {
                            const float *v=t.p+i*3;
                            in[i]=hlslpp::mul(hlslpp::float4(dx+BuckHedgeOffset[0]+v[0]*BuckHedgeScale[0],v[1]*BuckHedgeScale[1],dz+BuckHedgeOffset[1]+v[2]*BuckHedgeScale[2],1.f),mvp);
                        }
                        for(int i=0;i<3;i++) {
                            const auto &x=in[i],&y=in[(i+1)%3];
                            const float wx=float(x.w),wy=float(y.w);
                            const bool ix=wx>=.5f,iy=wy>=.5f;
                            if(ix) out[n++]=x;
                            if(ix!=iy) out[n++]=x+(y-x)*((.5f-wx)/(wy-wx));
                        }
                        for(int j=2;j<n;j++){put(out[0],t.rgba);put(out[j-1],t.rgba);put(out[j],t.rgba);}
                    }
                    const uint32_t count=(d.rawTriVertexCount()-start)/3;
                    if(!count) continue;
                    auto shade=g.shaderDesc;
                    shade.colorCombiner.H=(7u<<18)|(4u<<15)|(4u<<9)|(4u<<6)|4u;
                    shade.colorCombiner.L=(31u<<15)|(7u<<9)|31u;
                    shade.flags.usesTexture0=shade.flags.usesTexture1=shade.flags.dynamicTiles=shade.flags.culling=false;
                    shade.flags.smoothShade=true;
                    shade.otherMode.H=(shade.otherMode.H & ~(3u<<G_MDSFT_CYCLETYPE)) | G_CYC_1CYCLE;
                    shade.otherMode.L=0x00552078u;
                    interop::RenderParams r{};
                    r.ccL=shade.colorCombiner.L;r.ccH=shade.colorCombiner.H;r.omL=shade.otherMode.L;r.omH=shade.otherMode.H;r.flags=shade.flags;
                    const uint32_t idx=uint32_t(d.renderParams.size()), tile=g.callDesc.tileIndex;
                    d.rdpParams.emplace_back(g.callDesc.rdpParams);
                    d.renderParams.emplace_back(r);
                    g.buckApprovedRole=8;
                    g.buckApprovedStart=start;
                    g.buckApprovedCount=count;
                    g.buckApprovedParams=idx;
                    g.buckApprovedShade=shade;
                    g.buckApprovedTiles={tile,tile,tile,tile};
                    // This exact dense study has 32,544 triangles. First camera
                    // proof only: never prepare more than one mesh per workload.
                    return;
                }
            }
        }
    }
