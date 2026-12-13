#pragma once
#include <array>
#include <cstdint>
#include <filesystem>
#include <mutex>

namespace buck {
using PakBlock = std::array<uint8_t, 32>;
using PakImage = std::array<uint8_t, 32768>;

class PakStorage {
public:
    explicit PakStorage(std::filesystem::path path);
    int read(uint16_t block, PakBlock& output);
    int write(uint16_t block, const PakBlock& input, bool force);
    const std::filesystem::path& path() const { return path_; }
private:
    void commit(const PakImage& image);
    std::filesystem::path path_;
    PakImage image_{};
    std::mutex mutex_;
};

bool initialize_pak(const std::filesystem::path& path);
bool pak_available();
int read_pak(int port, uint16_t block, PakBlock& output);
int write_pak(int port, uint16_t block, const PakBlock& input, bool force);
}
