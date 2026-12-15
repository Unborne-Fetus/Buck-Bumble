#pragma once
#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace buck::web::art {
inline constexpr std::uint64_t kHashSeed = 1469598103934665603ull;
inline constexpr std::uint64_t kHashPrime = 1099511628211ull;
// Exact first 2048 TMEM bytes of RT64 source tile a64aa65d02b9f2fd, after
// the N64 load-block word and odd-row interleave. Never replace this shared
// material globally: this tile is also present outside Outpost.
inline constexpr std::uint64_t kOutpostTile = 0xe8343aafef2597b5ull;
inline constexpr std::size_t kOutpostTileBytes = 2048;
struct SourceVertex {
    std::array<float, 3> position{};
    std::array<float, 2> uv{};
    bool valid = false;
};

inline std::uint64_t textureKey(const std::uint8_t* bytes, std::size_t count) {
    if (!bytes || count != kOutpostTileBytes) return 0;
    std::uint64_t h = kHashSeed;
    for (std::size_t i = 0; i < count; ++i) h = (h ^ bytes[i]) * kHashPrime;
    return h;
}

inline std::uint64_t faceKey(const std::array<SourceVertex, 3>& vertices) {
    std::array<std::uint64_t, 3> points{};
    for (unsigned i = 0; i < points.size(); ++i) {
        const auto& v = vertices[i];
        if (!v.valid) return 0;
        auto q = kHashSeed;
        for (float x : v.position) {
            if (!std::isfinite(x) || std::abs(x) > 400000.f) return 0;
            q = (q ^ std::uint32_t(std::lround(x * .5f))) * kHashPrime;
        }
        for (float uv : v.uv) {
            if (!std::isfinite(uv) || std::abs(uv) > 8192.f) return 0;
            q = (q ^ std::uint32_t(std::lround(uv * 128.f))) * kHashPrime;
        }
        points[i] = q;
    }
    std::sort(points.begin(), points.end());
    auto h = kHashSeed;
    for (auto q : points) h = (h ^ q) * kHashPrime;
    return h ? h : 1;
}

inline constexpr std::array<std::uint64_t, 26> kOutpostFaces{{
    0x0551baf6cd5fd5fbull,
    0x121788d808f3b73dull,
    0x19d8044957d0a657ull,
    0x42dcc16e7b43896dull,
    0x447f75a69ddc6293ull,
    0x49701a370c47eb5bull,
    0x575aa2b98b8a9de3ull,
    0x5b8ea5d16b0cc8b7ull,
    0x60dc26c0f6cd9b17ull,
    0x63501c13163e2821ull,
    0x72127bea1c21a2b3ull,
    0x7455d67d63d579cdull,
    0x78c6fb2297c577edull,
    0x7bb7408305705d4full,
    0x903bd49ee5b434f7ull,
    0xa0473ff6ab0ee443ull,
    0xa71d62647dbf1a29ull,
    0xad15a93d64383703ull,
    0xafedd5d017c4c25dull,
    0xb64bad5aa12408c9ull,
    0xbdd5dd14994fb36full,
    0xc79d284e5983c01bull,
    0xcfb804a04a1c1b93ull,
    0xd9aa2b7353f459bbull,
    0xfd7270524621c591ull,
    0xfefda7bf213a0b31ull,
}};
static_assert([]{
    for (std::size_t i = 1; i < kOutpostFaces.size(); ++i)
        if (kOutpostFaces[i-1] >= kOutpostFaces[i]) return false;
    return true;
}(), "Outpost scope must be sorted and unique");

inline bool matchesOutpostFloor(std::uint64_t face, std::uint64_t tex, bool depth) {
    return depth && tex == kOutpostTile &&
        std::binary_search(kOutpostFaces.begin(), kOutpostFaces.end(), face);
}
}
