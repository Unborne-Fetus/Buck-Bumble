#include "buck_approved_outpost_height.inc"

    // Geometry signature does not contain frame-local draw order, viewport, or camera.
    // Matching still requires the exact material hash after native TMEM is synchronized.
    static uint64_t buckOutpostTriKey(const DrawData &d,size_t first) {
        if(first>d.faceIndices.size() || d.faceIndices.size()-first<3)return 0;
        constexpr uint64_t init=1469598103934665603ull, p=1099511628211ull;
        std::array<uint64_t,3> points{};
        for(unsigned j=0;j<3;++j){
            const size_t i=d.faceIndices[first+j];
            if(i>=d.worldIndices.size() || 3*i+2>=d.posShorts.size() || 2*i+1>=d.tcFloats.size())return 0;
            const float u=128.f*d.tcFloats[2*i],v=128.f*d.tcFloats[2*i+1];
            if(!std::isfinite(u)||!std::isfinite(v)||std::max(std::abs(u),std::abs(v))>1048576.f)return 0;
            // The level instances the same local quad repeatedly; include native world placement.
            // A two-unit grid tolerates fixed-point reconstruction noise across views.
            const unsigned wi=d.worldIndices[i];
            if(wi>=d.worldTransforms.size())return 0;
            const auto world=hlslpp::mul(hlslpp::float4(float(d.posShorts[3*i]),
                float(d.posShorts[3*i+1]),float(d.posShorts[3*i+2]),1.f),d.worldTransforms[wi]);
            const float w=float(world.w);
            if(!std::isfinite(w)||std::abs(w-1.f)>.05f)return 0;
            const float xyz[]={float(world.x)/w,float(world.y)/w,float(world.z)/w};
            uint64_t q=init;
            for(float x:xyz){
                if(!std::isfinite(x)||std::abs(x)>400000.f)return 0;
                q^=uint32_t(std::lround(x*.5f));q*=p;
            }
            q^=uint32_t(std::lround(u));q*=p;
            q^=uint32_t(std::lround(v));q*=p;
            points[j]=q;
        }
        std::sort(points.begin(),points.end());
        uint64_t h=init;for(auto x:points){h^=x;h*=p;}
        return h?h:1u;
    }
    static void buckPrepareOutpostRelief(Workload &w) {

        if (!buckApprovedArtEnabled()) return;
        constexpr float amplitude=1.375f;
        constexpr uint64_t sourceHash=0xa64aa65d02b9f2fdull;
        constexpr uint64_t isolatedHash=0x4255434b4f555401ull;
        static constexpr std::array<uint64_t, 26> floorKeys{{
            0x0551baf6cd5fd5fbull, 0x121788d808f3b73dull, 0x19d8044957d0a657ull,
            0x42dcc16e7b43896dull, 0x447f75a69ddc6293ull, 0x49701a370c47eb5bull,
            0x575aa2b98b8a9de3ull, 0x5b8ea5d16b0cc8b7ull, 0x60dc26c0f6cd9b17ull,
            0x63501c13163e2821ull, 0x72127bea1c21a2b3ull, 0x7455d67d63d579cdull,
            0x78c6fb2297c577edull, 0x7bb7408305705d4full, 0x903bd49ee5b434f7ull,
            0xa0473ff6ab0ee443ull, 0xa71d62647dbf1a29ull, 0xad15a93d64383703ull,
            0xafedd5d017c4c25dull, 0xb64bad5aa12408c9ull, 0xbdd5dd14994fb36full,
            0xc79d284e5983c01bull, 0xcfb804a04a1c1b93ull, 0xd9aa2b7353f459bbull,
            0xfd7270524621c591ull, 0xfefda7bf213a0b31ull,
        }};
        auto &d=w.drawData;
        for (unsigned f=0; f<w.fbPairCount; ++f) {
          auto &fb=w.fbPairs[f];
          if (!fb.depthWrite) continue;
          for (unsigned pi=0;pi<fb.projectionCount;++pi) {
           auto &p=fb.projections[pi];
           const auto vp=p.transformsIndex;
           if (p.type!=Projection::Type::Perspective || vp>=d.rspViewports.size() ||
               vp>=d.viewProjTransforms.size()) continue;
           for (unsigned di=0;di<p.gameCallCount;++di) {
            auto &g=p.gameCalls[di];
            auto &c=g.callDesc;
            if (g.buckApprovedRole || !c.textureOn || c.tileCount!=1 ||
                c.tileIndex>=d.callTiles.size() || !c.otherMode.zCmp() || !c.otherMode.zUpd() ||
                c.triangleCount<2 || c.triangleCount>26) continue;
            const auto tile=d.callTiles[c.tileIndex];
            if(!tile.valid || tile.tileCopyUsed || tile.reinterpretTile || tile.rawTMEM ||
               (tile.tmemHashOrID!=0 && tile.tmemHashOrID!=sourceHash) ||
               tile.sampleWidth!=32 || tile.sampleHeight!=32) continue;
            const size_t at=g.meshDesc.faceIndicesStart;
            const unsigned tris=c.triangleCount;
            if(at>d.faceIndices.size() || d.faceIndices.size()-at<tris*3u ||
               c.callIndex>=d.renderParams.size() || c.callIndex>=d.rdpParams.size()) continue;
            // Never redirect a shared tile unless every face belongs to this exact floor.
            const auto isFloor=[&](unsigned t) {
                return std::binary_search(floorKeys.begin(),floorKeys.end(),buckOutpostTriKey(d,at+t*3u));
            };
            bool verified=true;
            for (unsigned t=0;t<tris;++t) verified=verified&&isFloor(t);
            if(!verified) continue;
            const auto scope=std::find_if(buckSurfaceScopes.begin(),buckSurfaceScopes.end(),[&](const auto &entry){
                return entry.source==c.tileIndex && entry.aliasHash==isolatedHash;
            });
            if (scope==buckSurfaceScopes.end()) {
                if (buckSurfaceScopes.size()>=32 || d.callTiles.size()!=d.rdpTiles.size()) continue;
                const uint32_t clone=uint32_t(d.callTiles.size());
                const auto rdpTile=d.rdpTiles[c.tileIndex];
                d.callTiles.push_back(tile);
                d.rdpTiles.push_back(rdpTile);
                buckSurfaceScopes.push_back({c.tileIndex,clone,sourceHash,isolatedHash,"OUTPOST"});
                c.tileIndex=clone;
            } else {
                c.tileIndex=scope->clone;
            }
            auto addRelief=[&](){
        const auto &view=d.rspViewports[vp];
        struct ReliefVertex { hlslpp::float4 local,clip,color; float s,t; unsigned original; };
        struct SurfaceVertex { std::array<int16_t,3> pos;std::array<uint8_t,4> attr;std::array<float,2> uv;unsigned ref;hlslpp::float4 clip; };
        std::vector<SurfaceVertex> out;out.reserve(12000);
        unsigned tested=0, attrSkipped=0, tiltSkipped=0, projSkipped=0, nearSkipped=0;
        const auto idx=[](int x,int y){return (unsigned(y)&63u)*64u+(unsigned(x)&63u);};
        auto h=[&](float s,float t) {
            const float x=s*2.f,y=t*2.f;
            const int i=int(std::floor(x)), j=int(std::floor(y));
            const float a=x-float(i), b=y-float(j);
            const float h0=(1.f-a)*BuckOutpostHeights[idx(i,j)]+a*BuckOutpostHeights[idx(i+1,j)];
            const float h1=(1.f-a)*BuckOutpostHeights[idx(i,j+1)]+a*BuckOutpostHeights[idx(i+1,j+1)];
            return ((1.f-b)*h0+b*h1)*(2.8f/255.f);
        };
        auto emit=[&](const ReliefVertex &a,const ReliefVertex &b,const ReliefVertex &c){
            if(out.size()+3u>12000u)return;
            for(auto l:{&a,&b,&c}) {
                const float w=float(l->clip.w);
                if(!(w>12.f) || !std::isfinite(float(l->clip.z)) ||
                   std::max({std::abs(float(l->local.x)),std::abs(float(l->local.y)),std::abs(float(l->local.z))})>32766.f){nearSkipped++;return;}
            }
            auto cv=[](float x){return int16_t(std::lround(x));};
            auto ch=[](float x){return uint8_t(std::clamp(std::lround(double(x)),0l,255l));};
            for(auto l:{&a,&b,&c}){
                out.push_back({{cv(l->local.x),cv(l->local.y),cv(l->local.z)},
                  {ch(float(l->color.x)),ch(float(l->color.y)),ch(float(l->color.z)),ch(float(l->color.w))},
                  {l->s,l->t},l->original,l->clip});
            }
        };
        const size_t count=d.vertexCount();
        if(d.posShorts.size()!=count*3u || d.velShorts.size()!=count*3u || d.tcFloats.size()!=count*2u ||
           d.normColBytes.size()!=count*4u || d.viewProjIndices.size()!=count || d.fogIndices.size()!=count ||
           d.lightIndices.size()!=count || d.lightCounts.size()!=count || d.lookAtIndices.size()!=count ||
           d.posScreen.size()!=count || d.posTransformed.size()!=count)return;
        struct Candidate {unsigned offset;float rank;};
        std::vector<Candidate> candidates;
        for(unsigned t=0;t<tris*3u;t+=3u){
            const unsigned ia=d.faceIndices[at+t],ib=d.faceIndices[at+t+1],ic=d.faceIndices[at+t+2];
            if(std::max({ia,ib,ic})>=d.posScreen.size())continue;
            const auto a=d.posScreen[ia],b=d.posScreen[ib],c=d.posScreen[ic];
            const float left=std::max(10.f,std::min({float(a.x),float(b.x),float(c.x)}));
            const float right=std::min(310.f,std::max({float(a.x),float(b.x),float(c.x)}));
            const float top=std::max(15.f,std::min({float(a.y),float(b.y),float(c.y)}));
            const float bottom=std::min(224.f,std::max({float(a.y),float(b.y),float(c.y)}));
            if(!(right>left&&bottom>top))continue;
            const float priority=(right-left)*(bottom-top)*(1.f+.8f*bottom/224.f);
            candidates.push_back({t,priority});
        }
        std::stable_sort(candidates.begin(),candidates.end(),[](const Candidate &a,const Candidate &b){return a.rank>b.rank;});
        if(candidates.empty())return;
        const unsigned n=std::clamp(unsigned(std::sqrt(4000.f/float(candidates.size())))+2u,7u,24u);
        for(const auto &candidate:candidates){
            if(out.size()>=12000u)break;
            const unsigned t=candidate.offset;
            tested++;
            const unsigned ia=d.faceIndices[at+t],ib=d.faceIndices[at+t+1],ic=d.faceIndices[at+t+2];
            const size_t mx=std::max({ia,ib,ic});
            if(mx>=d.worldIndices.size() || mx>=d.viewProjIndices.size() || mx>=d.posScreen.size() ||
               3*mx+2>=d.posShorts.size() || 2*mx+1>=d.tcFloats.size() || 4*mx+3>=d.normColBytes.size())continue;
            const unsigned triRefs[]={ia,ib,ic};
            auto equal=[&](const auto &o){return o[ia]==o[ib] && o[ib]==o[ic];};
            if(!equal(d.fogIndices)||!equal(d.lightIndices)||!equal(d.lightCounts)||!equal(d.lookAtIndices)){attrSkipped++;continue;}
            const auto wi=d.worldIndices[ia];
            if(wi>=d.worldTransforms.size() || d.worldIndices[ib]!=wi || d.worldIndices[ic]!=wi ||
               d.viewProjIndices[ia]!=vp || d.viewProjIndices[ib]!=vp || d.viewProjIndices[ic]!=vp)continue;
            auto xyz=[&](unsigned i){return hlslpp::float4(float(d.posShorts[3*i]),float(d.posShorts[3*i+1]),float(d.posShorts[3*i+2]),1.f);};
            const auto a=xyz(ia),ab=xyz(ib)-a,ac=xyz(ic)-a;
            const float area=float(ab.x)*float(ac.z)-float(ac.x)*float(ab.z);
            if(std::abs(float(ab.y))>5.f || std::abs(float(ac.y))>5.f || std::abs(area)<24.f){tiltSkipped++;continue;}
            const auto mat=hlslpp::mul(d.worldTransforms[wi],d.viewProjTransforms[vp]);
            if(!buckGrassMatrix(mat) || !buckStockProjection(d,at+t,3,vp,mat)){projSkipped++;continue;}
            const auto col=[&](unsigned i){return hlslpp::float4(float(d.normColBytes[4*i]),
                float(d.normColBytes[4*i+1]),float(d.normColBytes[4*i+2]),float(d.normColBytes[4*i+3]));};
            const auto base=col(ia),db=col(ib)-base,dc=col(ic)-base;
            const float s=d.tcFloats[2*ia],u=d.tcFloats[2*ia+1];
            const float sb=d.tcFloats[2*ib]-s,ub=d.tcFloats[2*ib+1]-u,sc=d.tcFloats[2*ic]-s,uc=d.tcFloats[2*ic+1]-u;
            if(!(std::isfinite(s)&&std::isfinite(u)&&std::isfinite(sb)&&std::isfinite(ub)&&std::isfinite(sc)&&std::isfinite(uc)) ||
                std::max({std::abs(s),std::abs(u),std::abs(sb),std::abs(ub),std::abs(sc),std::abs(uc)})>8192.f)continue;
            auto vertex=[&](unsigned j,unsigned k){
                const float b=float(j)/float(n),c=float(k)/float(n);
                const float U=s+sb*b+sc*c,V=u+ub*b+uc*c;
                const float taper=std::clamp(std::min({b,c,1.f-b-c})*30.f,0.f,1.f);
                const float height=h(U,V)*taper*amplitude;
                const auto baseLocal=a+ab*b+ac*c+hlslpp::float4(0.f,height,0.f,0.f);
                // Normal bytes are signed for lit vertices; choose the closest native normal
                // instead of interpolating their unsigned storage representation.
                const unsigned closest=(b>c && b>1.f-b-c)?1u:(c>=b && c>1.f-b-c)?2u:0u;
                auto attr=d.lightCounts[ia]>0 ? col(triRefs[closest]) : base+db*b+dc*c;
                const hlslpp::float4 loc{std::round(float(baseLocal.x)),std::round(float(baseLocal.y)),
                    std::round(float(baseLocal.z)),1.f};
                return ReliefVertex{loc,hlslpp::mul(loc,mat),attr,U,V,triRefs[closest]};
            };
            for(unsigned j=1;j<n-1;++j)for(unsigned k=1;j+k<n-1;++k){
                auto x=vertex(j,k), y=vertex(j+1,k), z=vertex(j,k+1);
                emit(x,y,z);
                if(j+k+2<n)emit(y,vertex(j+1,k+1),z);
            }
        }
        if(out.empty()){
            static thread_local unsigned empty=0;
            if(empty++<6)std::fprintf(stderr,"Buck Outpost floor matched: tri=%u attribute=%u tilt=%u projection=%u near=%u\n",tested,attrSkipped,tiltSkipped,projSkipped,nearSkipped);
            return;
        }
        const unsigned st=uint32_t(d.faceIndices.size());
        for(const auto &r:out){
            const unsigned ref=r.ref;
            const auto wi=d.worldIndices[ref], vi=d.viewProjIndices[ref], fog=d.fogIndices[ref];
            const auto lit=d.lightIndices[ref], look=d.lookAtIndices[ref];
            const auto nLight=d.lightCounts[ref];
            const unsigned idx=d.vertexCount();
            d.posShorts.insert(d.posShorts.end(),r.pos.begin(),r.pos.end());
            d.velShorts.insert(d.velShorts.end(),{0,0,0});
            d.tcFloats.insert(d.tcFloats.end(),r.uv.begin(),r.uv.end());
            d.normColBytes.insert(d.normColBytes.end(),r.attr.begin(),r.attr.end());
            d.viewProjIndices.push_back(vi); d.worldIndices.push_back(wi);
            d.fogIndices.push_back(fog); d.lightIndices.push_back(lit); d.lightCounts.push_back(nLight);
            d.lookAtIndices.push_back(look);
            d.posTransformed.push_back(r.clip);
            d.posScreen.emplace_back((r.clip.xyz/hlslpp::float3(r.clip.w,-r.clip.w,r.clip.w))*view.scale+view.translate);
            d.faceIndices.push_back(idx);
        }
        auto shade=g.shaderDesc; shade.flags.culling=false;
        shade.otherMode.L &= ~0x20u; // depth test preserved, never overwrite stock depth
        auto rp=d.renderParams[c.callIndex];rp.omL=shade.otherMode.L;rp.flags=shade.flags;
        g.buckApprovedParams=uint32_t(d.renderParams.size());g.buckApprovedStart=st;
        g.buckApprovedCount=uint32_t(out.size()/3u);
        g.buckApprovedRole=11;
        g.buckApprovedTiles={c.tileIndex,c.tileIndex,c.tileIndex,c.tileIndex};
        g.buckApprovedShade=shade;
        d.rdpParams.emplace_back(c.rdpParams);d.renderParams.emplace_back(rp);
            };
            addRelief();
           }
          }
        }
    }
