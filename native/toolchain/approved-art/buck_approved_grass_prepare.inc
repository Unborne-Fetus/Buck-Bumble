    // Candidate #07, exact GLB cluster for each original 14-triangle clump.
    // Staged separately until actual in-game Grass A/B proves placement.
#include "buck_approved_grass_mesh.inc"

    static bool buckGrassMatrix(const hlslpp::float4x4 &m) {
        // Native stock draws can pass a composed, non-affine model transform.
        // Placement is accepted from measured stock corner reprojection below,
        // not an assumption about the native matrix's last row.
        bool any=false;
        for(unsigned row=0;row<4;row++) for(unsigned col=0;col<4;col++) {
            const float v=float(m[row][col]);
            if (!std::isfinite(v) || std::abs(v)>1e8f) return false;
            any |= std::abs(v)>1e-10f;
        }
        return any;
    }
    static bool buckStockProjection(const DrawData &d,size_t first,size_t count,uint32_t vp,
            const hlslpp::float4x4 &mvp) {
        if (vp>=d.rspViewports.size() || first>d.faceIndices.size() || count>d.faceIndices.size()-first) return false;
        const auto &v=d.rspViewports[vp];unsigned checked=0;
        for(size_t i=0;i<count;i+=1+count/5) {
            const size_t ix=d.faceIndices[first+i];
            if (ix>=d.posScreen.size() || 3*ix+2>=d.posShorts.size()) return false;
            const auto q=hlslpp::mul(hlslpp::float4(float(d.posShorts[3*ix]),float(d.posShorts[3*ix+1]),
                 float(d.posShorts[3*ix+2]),1.f),mvp);
            const float w=float(q.w);
            if (!std::isfinite(w) || std::abs(w)<1e-4f) continue;
            const float x=float(q.x)/w*float(v.scale.x)+float(v.translate.x);
            const float y=-float(q.y)/w*float(v.scale.y)+float(v.translate.y);
            const float z=float(q.z)/w*float(v.scale.z)+float(v.translate.z);
            const auto &actual=d.posScreen[ix];
            if (!(std::abs(x-float(actual.x))<=.55f && std::abs(y-float(actual.y))<=.55f &&
                 std::abs(z-float(actual.z))<=.001f)) return false;
            checked++;
        }
        return checked>=2;
    }

#include "buck_approved_stock_clip.inc"

    static float buckVisibleOriginalArea(const DrawData &d,size_t first,size_t count) {
        if (first>d.faceIndices.size() || count>d.faceIndices.size()-first) return 0.f;
        float l=320.f,r=0.f,t=240.f,b=0.f,z=1.f;
        unsigned front=0;
        for(size_t j=0;j<count;j++) {
            const uint32_t ix=d.faceIndices[first+j];
            if(ix>=d.posScreen.size() || ix>=d.posTransformed.size()) return 0.f;
            const auto &v=d.posScreen[ix];
            const float x=float(v.x),y=float(v.y),depth=float(v.z);
            if(!std::isfinite(x) || !std::isfinite(y) || !std::isfinite(depth) ||
               float(d.posTransformed[ix].w)<=.5f || depth<0.f || depth>=1.f) continue;
            l=std::min(l,x);r=std::max(r,x);t=std::min(t,y);b=std::max(b,y);z=std::min(z,depth);
            front++;
        }
        if(front<3)return 0.f;
        const float w=std::min(r,310.f)-std::max(l,10.f),h=std::min(b,225.f)-std::max(t,15.f);
        if(w<1.f || h<1.f) return 0.f;
        return w*h*(1.f+3.f*(1.f-z));
    }
    static void buckPrepareApprovedGrass(Workload &w) {
        const char *env=std::getenv("BUCK_APPROVED_GRASS_MESH");
        if (!buckApprovedArtEnabled() && (!env || std::string_view(env)!="proof-v1")) return;
        auto &d=w.drawData;
        unsigned accepted=0;
        // Preserve limits while looking beyond an occluded first match.
        for (uint32_t fi=0;fi<w.fbPairCount;++fi) {
            auto &fb=w.fbPairs[fi];
            if(!fb.depthWrite) continue;
            for (uint32_t pi=0;pi<fb.projectionCount;++pi) {
                auto &pr=fb.projections[pi];
                if (pr.type!=Projection::Type::Perspective) continue;
                for (uint32_t di=0;di<pr.gameCallCount;di++) {
                    auto &g=pr.gameCalls[di]; const auto &c=g.callDesc;
                    if (!(c.triangleCount==14 || c.triangleCount==28 || c.triangleCount==42)) continue;
                    const auto scope=std::find_if(buckSurfaceScopes.begin(),buckSurfaceScopes.end(),[&](const auto &v) {
                        return v.clone==c.tileIndex && v.aliasHash==BuckScopedGrassAlias;
                    });
                    if(scope==buckSurfaceScopes.end()) continue;
                    const uint32_t groupCount=c.triangleCount/14,vp=pr.transformsIndex;
                    if(vp>=d.rspViewports.size() || vp>=d.viewProjTransforms.size()) continue;
                    const size_t first=g.meshDesc.faceIndicesStart;
                    if(first>d.faceIndices.size() || size_t(groupCount)*42>d.faceIndices.size()-first) continue;
                    std::array<uint32_t,3> worlds{};
                    bool valid=true,isVisibleNearby=false;
                    for(unsigned group=0;group<groupCount && valid;group++) {
                        const auto index=d.faceIndices[first+42*group];
                        if(index>=d.worldIndices.size()) {valid=false;break;}
                        const uint32_t wi=d.worldIndices[index]; worlds[group]=wi;
                        if(wi>=d.worldTransforms.size() || index>=d.posTransformed.size()) {valid=false;break;}
                        const auto root=d.posTransformed[index];
                        for(unsigned k=0;k<group;k++) {
                            const auto old=d.posTransformed[d.faceIndices[first+42*k]];
                            if(wi==worlds[k] || (float(root.x)==float(old.x) && float(root.y)==float(old.y) &&
                                float(root.w)==float(old.w))) valid=false;
                        }
                        for(unsigned j=0;j<42 && valid;j++) {
                            const auto ix=d.faceIndices[first+42*group+j];
                            if(ix>=d.worldIndices.size() || ix>=d.viewProjIndices.size() || ix>=d.posScreen.size() ||
                               d.worldIndices[ix]!=wi || d.viewProjIndices[ix]!=vp) {valid=false;break;}
                            const auto xy=d.posScreen[ix];
                            isVisibleNearby |= float(xy.x)>0 && float(xy.x)<320 && float(xy.y)>0 && float(xy.y)<240 &&
                                    float(xy.z)>0.f && float(xy.z)<.997f;
                        }
                    }
                    if(!valid || !isVisibleNearby || buckVisibleOriginalArea(d,first,42*groupCount)<12.f) continue;
                    std::array<hlslpp::float4x4,3> fitted{};
                    for(unsigned n=0;n<groupCount;n++){
                        fitted[n]=hlslpp::mul(d.worldTransforms[worlds[n]],d.viewProjTransforms[vp]);
                        valid &= buckStockProjection(d,first+42*n,42,vp,fitted[n]) ||
                            buckObservedClip(d,first+42*n,42,vp,fitted[n]);
                    }
                    if(!valid) continue;
                    const uint32_t start=d.rawTriVertexCount();
                    const auto &viewport=d.rspViewports[vp];
                    auto put=[&](const hlslpp::float4 &q,uint32_t rgba) {
                        const float w=float(q.w);
                        d.triPosFloats.insert(d.triPosFloats.end(),{
                            float(q.x)/w*float(viewport.scale.x)+float(viewport.translate.x),
                           -float(q.y)/w*float(viewport.scale.y)+float(viewport.translate.y),
                            float(q.z)/w*float(viewport.scale.z)+float(viewport.translate.z),w});
                        d.triTcFloats.insert(d.triTcFloats.end(),{0.f,0.f});
                        d.triColorFloats.insert(d.triColorFloats.end(),{
                            float((rgba>>24)&255)/255.f,float((rgba>>16)&255)/255.f,float((rgba>>8)&255)/255.f,1.f});
                    };
                    for(unsigned group=0;group<groupCount;group++) {
                        const auto &mvp=fitted[group];
                        for(const auto &t:BuckApprovedGrass) {
                            hlslpp::float4 in[3],out[4];
                            for(int j=0;j<3;j++) {
                                const float *v=t.p+j*3;
                                in[j]=hlslpp::mul(hlslpp::float4(2.f+v[0]*(86.f/3.52f),v[1]*(91.f/1.19779575f),-3.f+v[2]*(102.f/3.1f),1.f),mvp);
                            }
                            int n=0;
                            for(int a=0;a<3;a++) {
                                const auto &x=in[a],&y=in[(a+1)%3];
                                const float wx=float(x.w),wy=float(y.w);
                                const bool ii=wx>=.5f,jj=wy>=.5f;
                                if(ii) out[n++]=x;
                                if(ii!=jj) out[n++]=x+(y-x)*((.5f-wx)/(wy-wx));
                            }
                            for(int j=2;j<n;j++){put(out[0],t.rgba);put(out[j-1],t.rgba);put(out[j],t.rgba);}
                        }
                    }
                    const uint32_t triangles=(d.rawTriVertexCount()-start)/3;
                    if (!triangles) continue;
                    auto shader=g.shaderDesc;
                    shader.colorCombiner.H=(7u<<18)|(4u<<15)|(4u<<9)|(4u<<6)|4u;
                    shader.colorCombiner.L=(31u<<15)|(7u<<9)|31u;
                    shader.flags.usesTexture0=shader.flags.usesTexture1=shader.flags.dynamicTiles=shader.flags.culling=false;
                    shader.flags.smoothShade=true;
                    shader.otherMode.H=(shader.otherMode.H & ~(3u<<G_MDSFT_CYCLETYPE)) | G_CYC_1CYCLE;
                    shader.otherMode.L=0x00552078u;
                    interop::RenderParams r{};
                    r.ccL=shader.colorCombiner.L;r.ccH=shader.colorCombiner.H;
                    r.omL=shader.otherMode.L;r.omH=shader.otherMode.H;r.flags=shader.flags;
                    g.buckApprovedStart=start;
                    g.buckApprovedCount=triangles;
                    g.buckApprovedParams=uint32_t(d.renderParams.size());
                    g.buckApprovedTiles={c.tileIndex,c.tileIndex,c.tileIndex,c.tileIndex};
                    g.buckApprovedRole=3;
                    g.buckApprovedShade=shader;
                    d.rdpParams.emplace_back(g.callDesc.rdpParams);
                    d.renderParams.emplace_back(r);
                    if(++accepted>=3) return;
                }
            }
        }
    }
