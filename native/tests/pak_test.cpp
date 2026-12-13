#include "pak_storage.hpp"
#include "recomp.h"
#include <chrono>
#include <cstdio>
#include <fstream>
#include <stdexcept>
#include <vector>

extern "C" void func_8001D050(uint8_t*, recomp_context*);
extern "C" void func_8001D3B0(uint8_t*, recomp_context*);

static void check(bool value, const char* message) { if (!value) throw std::runtime_error(message); }

int main() {
    auto directory = std::filesystem::temp_directory_path() /
        ("buck-pak-test-" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    try {
        check(std::filesystem::create_directory(directory), "Cannot create test directory");
        auto path = directory / "controller1.mpk";
        buck::PakBlock expected{}, actual{}, identity{};
        for (size_t i = 0; i < expected.size(); ++i) expected[i] = uint8_t(i * 7 + 1);
        {
            buck::PakStorage card(path);
            check(std::filesystem::file_size(path) == 32768, "Wrong card size");
            check(card.read(1, identity) == 0 && identity[25] == 1 && identity[26] == 1, "Missing card identity");
            uint16_t sum = 0, inverse = 0;
            for (size_t i = 0; i < 28; i += 2) {
                uint16_t value = uint16_t(identity[i] << 8) | identity[i+1];
                sum = uint16_t(sum + value); inverse = uint16_t(inverse + uint16_t(~value));
            }
            check(sum == ((identity[28] << 8) | identity[29]) && inverse == ((identity[30] << 8) | identity[31]), "Invalid card ID checksum");
            for (int block : {3, 4, 6}) check(card.read(block, actual) == 0 && actual == identity, "ID mirror mismatch");
            check(card.write(1, expected, false) == 0 && card.read(1, actual) == 0 && actual == identity, "Protected ID was changed");
            check(card.write(0x3FF, expected, false) == 0, "Last block write failed");
            check(card.read(0x401, actual) == 5, "Invalid block accepted");
        }
        {
            buck::PakStorage reopened(path);
            check(reopened.read(0x3FF, actual) == 0 && actual == expected, "Save did not survive reopening");
            std::filesystem::create_directory(path.string() + ".tmp");
            auto changed = expected; changed[0] ^= 255;
            bool failed = false;
            try { reopened.write(0x3FF, changed, false); } catch (const std::exception&) { failed = true; }
            check(failed && reopened.read(0x3FF, actual) == 0 && actual == expected, "Failed write changed live data");
            std::filesystem::remove(path.string() + ".tmp");
        }
        check(buck::initialize_pak(path), "Cannot open native storage");
        std::vector<uint8_t> memory(0x800000);
        uint8_t* rdram = memory.data();
        recomp_context context{};
        context.r5 = 0; context.r6 = 0x100; context.r7 = int32_t(0x80001000u); context.r29 = int32_t(0x80008000u);
        for (size_t i = 0; i < expected.size(); ++i) MEM_B(i, context.r7) = expected[i];
        MEM_W(0x10, context.r29) = 0;
        func_8001D3B0(rdram, &context); check(context.r2 == 0, "Game ABI write failed");
        check(buck::initialize_pak(path), "Cannot reload saved card");
        for (size_t i = 0; i < expected.size(); ++i) MEM_B(i, context.r7) = 0;
        func_8001D050(rdram, &context); check(context.r2 == 0, "Game ABI read failed");
        for (size_t i = 0; i < expected.size(); ++i) check(MEM_BU(i, context.r7) == expected[i], "Game ABI byte order mismatch");
        context.r5 = 1; func_8001D050(rdram, &context); check(context.r2 == 1, "Disconnected port accepted");
        auto bad = directory / "bad.mpk";
        { std::ofstream output(bad, std::ios::binary); output << "bad"; }
        check(!buck::initialize_pak(bad) && std::filesystem::file_size(bad) == 3, "Invalid existing save was overwritten");
        std::filesystem::remove_all(directory);
        std::puts("Native card formatting, persistence, failed writes, ABI and existing-file preservation verified.");
        return 0;
    } catch (const std::exception& error) {
        std::fprintf(stderr, "%s\n", error.what());
        std::filesystem::remove_all(directory); return 1;
    }
}
