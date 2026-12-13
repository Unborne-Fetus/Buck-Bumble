#include "asset_pack.hpp"
#include "asset_pack_identity.hpp"
#include <algorithm>
#include <array>
#include <fstream>
#include <stdexcept>

namespace {
uint32_t word(std::span<const uint8_t> bytes, size_t offset) {
    if (offset > bytes.size() || bytes.size() - offset < 4) throw std::runtime_error("Truncated native asset pack");
    return uint32_t(bytes[offset]) | uint32_t(bytes[offset+1]) << 8 |
        uint32_t(bytes[offset+2]) << 16 | uint32_t(bytes[offset+3]) << 24;
}
uint32_t crc32(std::span<const uint8_t> bytes) {
    static const auto table = [] {
        std::array<uint32_t, 256> result{};
        for (uint32_t i = 0; i < result.size(); ++i) {
            uint32_t value = i;
            for (int bit = 0; bit < 8; ++bit) value = (value >> 1) ^ (0xEDB88320u & (0u - (value & 1u)));
            result[i] = value;
        }
        return result;
    }();
    uint32_t value = 0xFFFFFFFFu;
    for (uint8_t byte : bytes) value = table[(value ^ byte) & 255u] ^ (value >> 8);
    return value ^ 0xFFFFFFFFu;
}
}

std::vector<uint8_t> buck::decode_asset_pack(std::span<const uint8_t> pack) {
    constexpr std::array<uint8_t, 8> magic{'B','U','C','K','D','A','T','A'};
    constexpr uint32_t image_size = 0xC00000;
    if (pack.size() < 24 || pack.size() > image_size + 65536 || !std::equal(magic.begin(), magic.end(), pack.begin()))
        throw std::runtime_error("Not a Buck Bumble native asset pack");
    if (word(pack, 8) != 1 || word(pack, 12) != image_size || word(pack, 16) != asset_segments)
        throw std::runtime_error("Unsupported native asset pack version");
    if (word(pack, 20) != asset_crc32 || crc32(pack.subspan(24)) != asset_crc32)
        throw std::runtime_error("Native asset pack checksum mismatch");
    std::vector<uint8_t> data(image_size, 0);
    size_t cursor = 24, previous_end = 0x1000;
    for (uint32_t i = 0; i < asset_segments; ++i) {
        uint32_t offset = word(pack, cursor), size = word(pack, cursor + 4);
        cursor += 8;
        if (offset < previous_end || offset > image_size || size > image_size - offset ||
            cursor > pack.size() || size > pack.size() - cursor)
            throw std::runtime_error("Invalid native asset segment bounds");
        std::copy_n(pack.begin() + cursor, size, data.begin() + offset);
        cursor += size; previous_end = size_t(offset) + size;
    }
    if (cursor != pack.size()) throw std::runtime_error("Trailing native asset pack data");
    return data;
}

std::vector<uint8_t> buck::read_asset_pack(const std::filesystem::path& path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file) throw std::runtime_error("Missing native asset pack: " + path.string());
    auto size = file.tellg();
    if (size < 0 || size > 0xC10000) throw std::runtime_error("Invalid native asset pack size");
    std::vector<uint8_t> bytes(static_cast<size_t>(size));
    file.seekg(0);
    if (!file.read(reinterpret_cast<char*>(bytes.data()), bytes.size())) throw std::runtime_error("Cannot read native asset pack");
    return decode_asset_pack(bytes);
}
