#include "asset_pack.hpp"
#include <cstdio>
#include <exception>
#include <fstream>
#include <iterator>
#include <vector>

int main(int argc, char** argv) {
    if (argc != 2) return 1;
    try {
        auto data = buck::read_asset_pack(argv[1]);
        if (data.size() != 0xC00000 || data[0] || data[0x1000]) return 1;
        std::ifstream source(argv[1], std::ios::binary);
        std::vector<uint8_t> bytes{std::istreambuf_iterator<char>(source), std::istreambuf_iterator<char>()};
        bytes.back() ^= 1;
        try { buck::decode_asset_pack(bytes); return 1; } catch (const std::exception&) {}
        try { buck::decode_asset_pack(std::span<const uint8_t>(bytes).first(12)); return 1; } catch (const std::exception&) {}
        try { buck::read_asset_pack(std::filesystem::path(argv[1]) / "missing"); return 1; } catch (const std::exception&) {}
        std::puts("Native data loading, program omission, corruption and missing-file behavior verified.");
        return 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "%s\n", error.what()); return 1;
    }
}
