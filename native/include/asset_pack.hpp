#pragma once
#include <cstdint>
#include <filesystem>
#include <span>
#include <vector>

namespace buck {
std::vector<uint8_t> read_asset_pack(const std::filesystem::path& path);
std::vector<uint8_t> decode_asset_pack(std::span<const uint8_t> pack);
}
