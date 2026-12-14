    // Private raw trim observation. Emits geometry only for the exact target
    // and known adjacent deck. It never mutates game or renderer state.
    static void buckObserveApprovedTrim(const Workload &w) {
        static const char *enabled=std::getenv("BUCK_QA_APPROVED_TRIM");
        if (!enabled || std::string_view(enabled)!="v1") return;
        static thread_local unsigned done=0;
        static thread_local uint64_t lastFrame=0;
        if (done>=64 || (done && w.submissionFrame<lastFrame+40)) return;
        const auto &a=w.drawData;
        constexpr uint64_t trim=0xfd718c14ed7dea12ull,deck=0x401f47deb298571bull;
        auto tileIs=[&](const GameCall &g,uint64_t id,unsigned n) {
            const auto &c=g.callDesc;
            if (!c.textureOn || c.tileCount!=1 || c.tileIndex>=a.callTiles.size() || c.triangleCount!=n ||
                c.colorCombiner.H!=0xff13ffffu || c.colorCombiner.L!=0xfc121804u) return false;
            const auto &t=a.callTiles[c.tileIndex];
            return t.valid && !t.tileCopyUsed && t.tmemHashOrID==id && t.sampleWidth==32 && t.sampleHeight==32;
        };
        struct Corner { int x,y,z,u,v; };
        auto read=[&](const GameCall &g,Corner *out,unsigned n,bool isDeck,uint32_t &world) {
            const auto first=g.meshDesc.faceIndicesStart;
            if (first>a.faceIndices.size() || n>a.faceIndices.size()-first) return false;
            for (unsigned i=0;i<n;i++) {
                const size_t p=a.faceIndices[first+i];
                if (p>=a.worldIndices.size() || 3*p+2>=a.posShorts.size() || 2*p+1>=a.tcFloats.size()) return false;
                if (!i) world=a.worldIndices[p];
                if (a.worldIndices[p]!=world || world==0) return false;
                const int x=a.posShorts[3*p],y=a.posShorts[3*p+1],z=a.posShorts[3*p+2];
                if ((x!=-80 && x!=80) || (isDeck ? (y!=305 || (z!=-51 && z!=50)) :
                    ((y!=283 && y!=305 && y!=331) || z<-77 || z>76))) return false;
                const float u=128.f*a.tcFloats[2*p],v=128.f*a.tcFloats[2*p+1];
                if (!std::isfinite(u) || !std::isfinite(v) || u<-32768 || u>32767 || v<-32768 || v>32767 ||
                    u!=std::trunc(u) || v!=std::trunc(v)) return false;
                out[i]={x,y,z,int(u),int(v)};
            }
            return true;
        };
        const auto emit=[&](const GameCall &g,char kind,const Corner *data,unsigned n,unsigned f,unsigned p,unsigned d,unsigned m) {
            const auto &c=g.callDesc;
            std::fprintf(stderr,"BUCK TRIM V1 %c frame=%" PRIu64 " draw=%u/%u/%u world=%u mode=%08x,%08x,%08x corners=",
                kind,(uint64_t)w.submissionFrame,f,p,d,m,c.geometryMode,c.otherMode.H,c.otherMode.L);
            for(unsigned i=0;i<n;i++) std::fprintf(stderr,"%s%d,%d,%d,%d,%d",i?";":"",data[i].x,data[i].y,data[i].z,data[i].u,data[i].v);
            std::fputc('\n',stderr);
        };
        bool emitted=false;
        for(unsigned f=0; f<w.fbPairCount && done<64;f++) {
            const auto &fb=w.fbPairs[f];
            for(unsigned p=0;p<fb.projectionCount && done<64;p++) {
                const auto &proj=fb.projections[p];
                if (proj.type!=Projection::Type::Perspective) continue;
                for(unsigned d=0;d+2<proj.gameCallCount && done<64;d++) {
                    const auto &l=proj.gameCalls[d],&r=proj.gameCalls[d+2];
                    if (!tileIs(l,trim,12) || !tileIs(r,deck,2)) continue;
                    Corner lc[36],rc[6]; uint32_t lm=0,rm=0;
                    if (!read(l,lc,36,false,lm) || !read(r,rc,6,true,rm)) continue;
                    emit(l,'T',lc,36,f,p,d,lm);
                    emit(r,'D',rc,6,f,p,d+2,rm);
                    done+=1; emitted=true;
                }
            }
        }
        if (emitted) lastFrame=w.submissionFrame;
    }
