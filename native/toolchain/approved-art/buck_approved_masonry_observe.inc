    // Optional exact native point-hit batch evidence for the approved surfaces.
    // Coordinates are accepted only via existing bounded QA pick requests.
    static void buckObserveApprovedMasonry(const DrawData &data, const GameCall &g,
        uint64_t hash, uint64_t frame, unsigned f, unsigned p, unsigned draw, unsigned request) {
        static const char *enabled=std::getenv("BUCK_QA_APPROVED_MASONRY");
        if (!enabled || std::string_view(enabled)!="v1") return;
        if (hash!=0x557adbd991a4b384ull && hash!=0xd756b32347c446d4ull && hash!=0xbf4105c6af994dfaull) return;
        const auto &c=g.callDesc; const size_t first=g.meshDesc.faceIndicesStart;
        const size_t count=size_t(c.triangleCount)*3;
        if (!count || count>1200 || first>data.faceIndices.size() || count>data.faceIndices.size()-first) return;
        for(size_t j=0;j<count;j++) {
            const size_t i=data.faceIndices[first+j];
            if (3*i+2>=data.posShorts.size() || 2*i+1>=data.tcFloats.size() ||
                i>=data.posScreen.size() || i>=data.worldIndices.size() || i>=data.viewProjIndices.size()) return;
        }
        static thread_local unsigned emitted=0;
        static thread_local std::array<uint64_t,64> keys{};
        const uint64_t key=(uint64_t(request)<<32)|((f&255u)<<24)|((p&255u)<<16)|(draw&65535u);
        if (emitted>=keys.size() || std::find(keys.begin(),keys.begin()+emitted,key)!=keys.begin()+emitted) return;
        keys[emitted++]=key;
        std::fprintf(stderr,"BUCK MASONRY V1 req=%u frame=%" PRIu64 " draw=%u/%u/%u hash=%016" PRIx64
            " triangles=%u pipeline=%08x,%08x,%08x combiner=%08x,%08x\n",
            request,frame,f,p,draw,hash,c.triangleCount,c.geometryMode,c.otherMode.H,c.otherMode.L,c.colorCombiner.H,c.colorCombiner.L);
        for(size_t j=0;j<count;j++) {
            const size_t i=data.faceIndices[first+j];
            const auto &xy=data.posScreen[i];
            std::fprintf(stderr,"BUCK MASONRY CORNER slot=%zu xyz=%d,%d,%d uv128=%.9g,%.9g world=%u vp=%u screen=%.5f,%.5f,%.7f\n",
                j,data.posShorts[3*i],data.posShorts[3*i+1],data.posShorts[3*i+2],
                double(data.tcFloats[2*i])*128.,double(data.tcFloats[2*i+1])*128.,data.worldIndices[i],data.viewProjIndices[i],
                double(xy.x),double(xy.y),double(xy.z));
        }
    }
