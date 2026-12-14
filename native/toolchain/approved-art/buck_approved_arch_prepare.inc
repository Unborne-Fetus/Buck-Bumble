#include "buck_approved_arch_gate.inc"
#include "buck_approved_arch_fit.inc"
    // Overlay the fitted approved stone on one positively identified portal.
    // The original geometry, textures, collisions and adjacent arch remain.
    static void buckPrepareApprovedArch(Workload &w) {
        const char *e=std::getenv("BUCK_APPROVED_ARCH_MESH");
        if (!buckApprovedArtEnabled() && (!e || std::string_view(e)!="proof-v1")) return;
        auto &a=w.drawData;
        for (uint32_t f=0;f<w.fbPairCount;f++) {
            auto &fb=w.fbPairs[f];
            if (!fb.depthWrite) continue;
            for (uint32_t p=0;p<fb.projectionCount;p++) {
                auto &pr=fb.projections[p];
                if(pr.type!=Projection::Type::Perspective) continue;
                for(uint32_t j=0;j+5<pr.gameCallCount;j++) {
                    const auto &l=pr.gameCalls[j],&r=pr.gameCalls[j+2];
                    auto &c=pr.gameCalls[j+5];
                    uint32_t ml=0,mr=0,mc=0,vl=0,vr=0,vc=0;
                    if(!buckTrimDraw(a,l,BuckExactArchWest,33,vl,ml) || !buckTrimDraw(a,r,BuckExactArchMiddle,54,vr,mr) ||
                       !buckTrimDraw(a,c,BuckExactArchEast,21,vc,mc) || vl!=vr || vl!=vc ||
                       vl>=a.viewProjTransforms.size() || vl>=a.rspViewports.size() || ml==mr || ml==mc || mr==mc) continue;
                    auto mvp=hlslpp::mul(a.worldTransforms[ml],a.viewProjTransforms[vl]);
                    auto rr=hlslpp::mul(a.worldTransforms[mr],a.viewProjTransforms[vr]);
                    auto cc=hlslpp::mul(a.worldTransforms[mc],a.viewProjTransforms[vc]);
                    if ((!buckStockProjection(a,l.meshDesc.faceIndicesStart,33,vl,mvp) && !buckObservedClip(a,l.meshDesc.faceIndicesStart,33,vl,mvp)) ||
                        (!buckStockProjection(a,r.meshDesc.faceIndicesStart,54,vr,rr) && !buckObservedClip(a,r.meshDesc.faceIndicesStart,54,vr,rr)) ||
                        (!buckStockProjection(a,c.meshDesc.faceIndicesStart,21,vc,cc) && !buckObservedClip(a,c.meshDesc.faceIndicesStart,21,vc,cc))) continue;
                    const auto inv=hlslpp::inverse(mvp);
                    auto offset=[&](const hlslpp::float4x4 &m,float step) {
                        const auto off=hlslpp::mul(m,inv);
                        for(int i=0;i<4;i++) for(int k=0;k<4;k++) {
                            const float expected=i==3&&k==0 ? step : float(i==k);
                            if(!std::isfinite(float(off[i][k])) || std::abs(float(off[i][k])-expected)>.075f) return false;
                        }
                        return true;
                    };
                    if (!offset(rr,160.f) || !offset(cc,320.f)) continue;
                    const auto camera=hlslpp::mul(hlslpp::float4(0,0,1,0),hlslpp::inverse(mvp));
                    const float cw=float(camera.w),cz=float(camera.z);
                    if (!std::isfinite(cw) || !std::isfinite(cz) || std::abs(cw)<1e-8f || cz/cw<55.4f) continue;
                    const auto &vp=a.rspViewports[vl];
                    const auto start=a.rawTriVertexCount();
                    auto put=[&](const hlslpp::float4 &v,uint32_t rgba) {
                        const float w=float(v.w);
                        a.triPosFloats.insert(a.triPosFloats.end(),{
                             float(v.x)/w*float(vp.scale.x)+float(vp.translate.x),
                            -float(v.y)/w*float(vp.scale.y)+float(vp.translate.y),
                             float(v.z)/w*float(vp.scale.z)+float(vp.translate.z),w});
                        a.triTcFloats.insert(a.triTcFloats.end(),{0.f,0.f});
                        a.triColorFloats.insert(a.triColorFloats.end(),{
                            float((rgba>>24)&255)/255.f,float((rgba>>16)&255)/255.f,float((rgba>>8)&255)/255.f,1.f});
                    };
                    for(const auto &t:BuckApprovedArchFit) {
                        hlslpp::float4 in[3],out[4];int n=0;
                        for(int i=0;i<3;i++) {
                            const float *v=t.p+i*3;
                            in[i]=hlslpp::mul(hlslpp::float4(v[0],v[1],v[2],1.f),mvp);
                        }
                        for(int i=0;i<3;i++) {
                            const auto &x=in[i],&y=in[(i+1)%3];
                            const float wx=float(x.w),wy=float(y.w);
                            const bool ix=wx>=.5f,iy=wy>=.5f;
                            if(ix)out[n++]=x;
                            if(ix!=iy)out[n++]=x+(y-x)*((.5f-wx)/(wy-wx));
                        }
                        for(int i=2;i<n;i++){put(out[0],t.rgba);put(out[i-1],t.rgba);put(out[i],t.rgba);}
                    }
                    const auto count=(a.rawTriVertexCount()-start)/3;
                    if(!count) continue;
                    auto shade=c.shaderDesc;
                    shade.colorCombiner.H=(7u<<18)|(4u<<15)|(4u<<9)|(4u<<6)|4u;
                    shade.colorCombiner.L=(31u<<15)|(7u<<9)|31u;
                    shade.flags.usesTexture0=shade.flags.usesTexture1=shade.flags.dynamicTiles=shade.flags.culling=false;
                    shade.flags.smoothShade=true;
                    shade.otherMode.H=(shade.otherMode.H&~(3u<<G_MDSFT_CYCLETYPE))|G_CYC_1CYCLE;
                    shade.otherMode.L=0x00552078u;
                    interop::RenderParams rparams{};
                    rparams.ccL=shade.colorCombiner.L;rparams.ccH=shade.colorCombiner.H;
                    rparams.omL=shade.otherMode.L;rparams.omH=shade.otherMode.H;rparams.flags=shade.flags;
                    c.buckApprovedParams=uint32_t(a.renderParams.size());
                    a.rdpParams.emplace_back(c.callDesc.rdpParams);a.renderParams.emplace_back(rparams);
                    c.buckApprovedRole=6;c.buckApprovedStart=start;c.buckApprovedCount=count;c.buckApprovedShade=shade;
                    c.buckApprovedTiles={l.callDesc.tileIndex,r.callDesc.tileIndex,c.callDesc.tileIndex,c.callDesc.tileIndex};
                    return;
                }
            }
        }
    }
