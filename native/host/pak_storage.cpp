#include "pak_storage.hpp"
#include <algorithm>
#include <cerrno>
#include <cstdio>
#include <fstream>
#include <memory>
#include <random>
#include <stdexcept>
#include <system_error>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <Windows.h>
#include <io.h>
#else
#include <unistd.h>
#endif

namespace {
std::mutex store_mutex;
std::shared_ptr<buck::PakStorage> store;

buck::PakImage formatted_card() {
    buck::PakImage result{};
    buck::PakBlock id{};
    std::random_device random;
    for (size_t i = 4; i < 24; i += 4) {
        uint32_t value = random();
        for (size_t byte = 0; byte < 4; ++byte) id[i + byte] = uint8_t(value >> (24 - byte * 8));
    }
    id[25] = 1; // storage device
    id[26] = 1; // one 32 KiB bank
    uint16_t sum = 0, inverse = 0;
    for (size_t i = 0; i < 28; i += 2) {
        uint16_t value = uint16_t(id[i] << 8) | id[i + 1];
        sum = uint16_t(sum + value); inverse = uint16_t(inverse + uint16_t(~value));
    }
    id[28] = uint8_t(sum >> 8); id[29] = uint8_t(sum);
    id[30] = uint8_t(inverse >> 8); id[31] = uint8_t(inverse);
    for (size_t offset : {0x20u, 0x60u, 0x80u, 0xC0u}) std::copy(id.begin(), id.end(), result.begin() + offset);
    for (size_t base : {0x100u, 0x200u}) {
        for (size_t page = 5; page < 128; ++page) result[base + page * 2 + 1] = 3;
        result[base + 1] = uint8_t(123 * 3); // inode checksum
    }
    return result;
}

std::shared_ptr<buck::PakStorage> current_store() {
    std::lock_guard lock(store_mutex);
    return store;
}
}

buck::PakStorage::PakStorage(std::filesystem::path path) : path_(std::move(path)) {
    if (std::filesystem::exists(path_)) {
        std::ifstream file(path_, std::ios::binary | std::ios::ate);
        if (!file || file.tellg() != static_cast<std::streamoff>(image_.size()))
            throw std::runtime_error("Existing Controller Pak file is unreadable or has an invalid size; it was preserved");
        file.seekg(0);
        if (!file.read(reinterpret_cast<char*>(image_.data()), image_.size()))
            throw std::runtime_error("Cannot read the existing Controller Pak file");
    } else {
        image_ = formatted_card();
        commit(image_);
    }
}

void buck::PakStorage::commit(const PakImage& image) {
    if (!path_.parent_path().empty()) std::filesystem::create_directories(path_.parent_path());
    auto temporary = path_; temporary += ".tmp";
#ifdef _WIN32
    FILE* file = _wfopen(temporary.c_str(), L"wb");
#else
    FILE* file = std::fopen(temporary.c_str(), "wb");
#endif
    if (!file) throw std::system_error(errno, std::generic_category(), "Opening native save transaction");
    bool written = std::fwrite(image.data(), 1, image.size(), file) == image.size();
    if (written) written = std::fflush(file) == 0;
#ifdef _WIN32
    if (written) written = _commit(_fileno(file)) == 0;
#else
    if (written) written = fsync(fileno(file)) == 0;
#endif
    int close_result = std::fclose(file);
    if (!written || close_result) throw std::runtime_error("Writing native progress failed; the previous save was preserved");
#ifdef _WIN32
    if (!MoveFileExW(temporary.c_str(), path_.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH))
        throw std::system_error(GetLastError(), std::system_category(), "Replacing native save file");
#else
    std::filesystem::rename(temporary, path_);
#endif
}

int buck::PakStorage::read(uint16_t block, PakBlock& output) {
    std::lock_guard lock(mutex_);
    if (block == 0x400) { output.fill(0); return 0; } // card detection/bank register
    if (block >= 0x400) return 5;
    std::copy_n(image_.begin() + size_t(block) * 32, 32, output.begin());
    return 0;
}

int buck::PakStorage::write(uint16_t block, const PakBlock& input, bool force) {
    std::lock_guard lock(mutex_);
    if (block == 0x400) return 0; // the standard card has one fixed bank
    if (block >= 0x400) return 5;
    if (!force && block < 7 && block != 0) return 0; // SDK protects ID copies
    auto next = image_;
    std::copy(input.begin(), input.end(), next.begin() + size_t(block) * 32);
    commit(next);
    image_ = next;
    return 0;
}

bool buck::initialize_pak(const std::filesystem::path& path) {
    try {
        auto next = std::make_shared<PakStorage>(path);
        std::lock_guard lock(store_mutex); store = std::move(next);
        std::fprintf(stderr, "Native progress storage: %s\n", path.string().c_str());
        return true;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "Cannot open native progress storage: %s\n", error.what());
        std::lock_guard lock(store_mutex); store.reset(); return false;
    }
}

bool buck::pak_available() { return bool(current_store()); }

int buck::read_pak(int port, uint16_t block, PakBlock& output) {
    auto active = current_store();
    if (port != 0 || !active) return 1;
    try { return active->read(block, output); }
    catch (const std::exception& error) { std::fprintf(stderr, "Native save read failed: %s\n", error.what()); return 4; }
}

int buck::write_pak(int port, uint16_t block, const PakBlock& input, bool force) {
    auto active = current_store();
    if (port != 0 || !active) return 1;
    try { return active->write(block, input, force); }
    catch (const std::exception& error) { std::fprintf(stderr, "Native save write failed: %s\n", error.what()); return 4; }
}
