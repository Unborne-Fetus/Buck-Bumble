#include "buck_approved_trim_arrays.inc"
#include "buck_approved_trim_mesh.inc"
    static bool buckTrimDraw(const DrawData &a,const GameCall &g,const int16_t (*xyzuv)[5],size_t n,
        uint32_t &vp,uint32_t &world) {
        const auto &c=g.callDesc;
        const size_t first=g.meshDesc.faceIndicesStart;
        if (!c.textureOn || c.tileCount!=1 || c.tileIndex>=a.callTiles.size() || c.triangleCount*3!=n ||
            c.geometryMode!=0x00a30405u || c.otherMode.H!=0x00182c3fu || c.otherMode.L!=0xc8112078u ||
            c.colorCombiner.H!=0xff13ffffu || c.colorCombiner.L!=0xfc121804u ||
            first>a.faceIndices.size() || n>a.faceIndices.size()-first) return false;
        const auto &tile=a.callTiles[c.tileIndex];
        if (!tile.valid || tile.tileCopyUsed || tile.sampleWidth!=32 || tile.sampleHeight!=32) return false;
        for(size_t i=0;i<n;i++) {
            const size_t ix=a.faceIndices[first+i];
            if(ix>=a.worldIndices.size() || ix>=a.viewProjIndices.size() || 3*ix+2>=a.posShorts.size() ||
                2*ix+1>=a.tcFloats.size()) return false;
            if(!i) { world=a.worldIndices[ix]; vp=a.viewProjIndices[ix]; }
            if (a.viewProjIndices[ix]!=vp) return false;
            if(!world || world>=a.worldTransforms.size() || a.worldIndices[ix]!=world) return false;
            for(size_t k=0;k<3;k++) if (a.posShorts[3*ix+k]!=xyzuv[i][k]) return false;
            for(size_t k=0;k<2;k++) if (a.tcFloats[2*ix+k]*128.f!=float(xyzuv[i][3+k])) return false;
        }
        return true;
    }
    static void buckPrepareApprovedTrim(Workload &w) {
        const char *enabled=std::getenv("BUCK_APPROVED_TRIM_MESH");
        if (!buckApprovedArtEnabled() && (!enabled || std::string_view(enabled)!="proof-v1")) return;
        auto &d=w.drawData;
        for(uint32_t fi=0;fi<w.fbPairCount;fi++) {
            auto &fb=w.fbPairs[fi];
            if(!fb.depthWrite) continue;
            for(uint32_t pi=0;pi<fb.projectionCount;pi++) {
                auto &pr=fb.projections[pi];
                if(pr.type!=Projection::Type::Perspective) continue;
                for(uint32_t di=0;di+2<pr.gameCallCount;di++) {
                    auto &g=pr.gameCalls[di]; const auto &deck=pr.gameCalls[di+2];
                    uint32_t wt=0,wd=0,vp=0,vd=0;
                    if (!buckTrimDraw(d,g,BuckExactTrim,36,vp,wt) || !buckTrimDraw(d,deck,BuckExactDeck,6,vd,wd) ||
                        wt!=wd || vp!=vd || vp>=d.rspViewports.size() || vp>=d.viewProjTransforms.size()) continue;
                    const auto &viewport=d.rspViewports[vp];
                    auto mvp=hlslpp::mul(d.worldTransforms[wt],d.viewProjTransforms[vp]);
                    if((!buckStockProjection(d,g.meshDesc.faceIndicesStart,36,vp,mvp) && !buckObservedClip(d,g.meshDesc.faceIndicesStart,36,vp,mvp)) ||
                       !buckStockProjection(d,deck.meshDesc.faceIndicesStart,6,vp,mvp)) continue;
                    static thread_local unsigned confirmed=0;
                    if(confirmed++<4) std::fprintf(stderr,"BUCK TRIM exact original clip verified world=%u vp=%u\n",wt,vp);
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
                    for (const auto &t:BuckApprovedTrim) {
                        hlslpp::float4 in[3],out[4]; int n=0;
                        for(int i=0;i<3;i++) {
                            const float *v=t.p+i*3;
                            in[i]=hlslpp::mul(hlslpp::float4(v[0]*(160.f/3.73f),305.f+v[1]*90.f,-.5f+v[2]*(153.f/3.19f),1.f),mvp);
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
                    g.buckApprovedRole=4;
                    g.buckApprovedStart=start;
                    g.buckApprovedCount=count;
                    g.buckApprovedParams=idx;
                    g.buckApprovedShade=shade;
                    g.buckApprovedTiles={tile,tile,tile,deck.callDesc.tileIndex};
                }
            }
        }
    }
