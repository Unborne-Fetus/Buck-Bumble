    // Fit the clip transform directly to actual stock vertex observations.
    // Used only after exact cohort, native tile and original draw state gates
    // when the normal model/view decomposition does not reproject the stock.
    static bool buckObservedClip(const DrawData &d,size_t start,size_t count,
            uint32_t vp,hlslpp::float4x4 &out) {
        if (vp>=d.rspViewports.size() || start>d.faceIndices.size() || count>d.faceIndices.size()-start ||
            count<4 || count>126) return false;
        uint32_t v[126];
        for(size_t i=0;i<count;i++) {
            const size_t ix=d.faceIndices[start+i];
            if (3*ix+2>=d.posShorts.size() || ix>=d.posTransformed.size() ||
                ix>=d.posScreen.size()) return false;
            v[i]=uint32_t(ix);
        }
        const auto local=[&](size_t i) {
            return hlslpp::float3(float(d.posShorts[3*v[i]]),float(d.posShorts[3*v[i]+1]),
                                 float(d.posShorts[3*v[i]+2]));
        };
        auto base=local(0);
        size_t b=0,c=0,k=0;
        float best=0;
        for(size_t i=1;i<count;i++) {
            const auto t=local(i)-base;
            const float num=float(hlslpp::dot(t,t));
            if(num>best){best=num;b=i;}
        }
        if(best<1e-5f)return false;
        const auto ab=local(b)-base;
        best=0;
        for(size_t i=1;i<count;i++) {
            const auto t=hlslpp::cross(ab,local(i)-base);
            const float num=float(hlslpp::dot(t,t));
            if(num>best){best=num;c=i;}
        }
        if(best<1e-5f) return false;
        const auto ar=hlslpp::cross(ab,local(c)-base);
        best=0;
        for(size_t i=1;i<count;i++) {
            const float vol=std::abs(float(hlslpp::dot(ar,local(i)-base)));
            if(vol>best){best=vol;k=i;}
        }
        if(best<1e-5f)return false;
        const auto points=hlslpp::float4x4(hlslpp::float4(base,1),hlslpp::float4(local(b),1),
                                         hlslpp::float4(local(c),1),hlslpp::float4(local(k),1));
        const auto result=hlslpp::float4x4(d.posTransformed[v[0]], d.posTransformed[v[b]],
                                          d.posTransformed[v[c]], d.posTransformed[v[k]]);
        out=hlslpp::mul(hlslpp::inverse(points),result);
        if(!buckGrassMatrix(out))return false;
        for(size_t i=0;i<count;i++) {
            const auto pred=hlslpp::mul(hlslpp::float4(local(i),1),out);
            const auto observed=d.posTransformed[v[i]];
            for(int e=0;e<4;e++){
                const float a=float(pred[e]),b=float(observed[e]);
                if(!std::isfinite(a) || !std::isfinite(b) ||
                   std::abs(a-b)>std::max(.04f,std::abs(b)*1e-4f))return false;
            }
        }
        return buckStockProjection(d,start,count,vp,out);
    }
