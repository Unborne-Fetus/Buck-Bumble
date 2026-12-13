#include "save_validation.hpp"
#include "pak_storage.hpp"
#include "funcs.h"
#include <librecomp/game.hpp>
#include <cstdio>
#include <cstdlib>
#include <initializer_list>

void buck_validate_save_sdk(uint8_t* rdram, recomp_context* context) {
    constexpr int32_t pfs = int32_t(0x80300000u), queue = int32_t(0x80301000u);
    constexpr int32_t name = int32_t(0x80300200u), extension = name + 16;
    constexpr int32_t number = name + 32, buffer = int32_t(0x80302000u);
    context->r29 = int32_t(0x803FF000u);
    auto call = [&](void (*function)(uint8_t*, recomp_context*), int32_t a0, int32_t a1, int32_t a2,
                    int32_t a3, std::initializer_list<int32_t> extra = {}) {
        context->r4 = a0; context->r5 = a1; context->r6 = a2; context->r7 = a3;
        size_t index = 0;
        for (int32_t value : extra) { MEM_W(16 + 4 * index, context->r29) = value; ++index; }
        function(rdram, context);
        return int32_t(context->r2);
    };
    auto check = [&](int actual, int expected, const char* operation) {
        if (actual != expected) {
            std::fprintf(stderr, "Native save SDK validation failed: %s returned %d, expected %d.\n", operation, actual, expected);
            std::quick_exit(1);
        }
    };
    call(osCreateMesgQueue_recomp, queue, queue + 0x100, 16, 0);
    for (int i = 0; i < 20; ++i) MEM_B(i, name) = uint8_t(0x10 + i);
    check(call(func_80020240, queue, pfs, 0, 0), 0, "osPfsInitPak");
    std::fputs("Native save SDK: card initialized.\n", stderr);
    check(call(func_8001E090, pfs, 0x41, 0x4E424C45, name, {extension, 512, number}), 0, "osPfsAllocateFile");
    int32_t file = MEM_W(0, number);
    check(call(func_8001E090, pfs, 0x41, 0x4E424C45, name, {extension, 512, number}), 9, "duplicate allocation");
    for (int i = 0; i < 512; ++i) MEM_B(i, buffer) = uint8_t(i * 11 + 7);
    check(call(func_800214CC, pfs, file, 1, 0, {512, buffer}), 0, "osPfsReadWriteFile write");
    check(buck::initialize_pak(recomp::get_config_path() / "saves/controller1.mpk") ? 0 : 1, 0, "reopen save file");
    check(call(func_80020240, queue, pfs, 0, 0), 0, "reinitialize card");
    MEM_W(0, number) = -1;
    check(call(func_80021B50, pfs, 0x41, 0x4E424C45, name, {extension, number}), 0, "osPfsFindFile after reopen");
    check(MEM_W(0, number), file, "file number after reopen");
    for (int i = 0; i < 512; ++i) MEM_B(i, buffer) = 0;
    check(call(func_800214CC, pfs, file, 0, 0, {512, buffer}), 0, "osPfsReadWriteFile read");
    for (int i = 0; i < 512; ++i) check(MEM_BU(i, buffer), uint8_t(i * 11 + 7), "saved byte after reopen");
    check(call(func_800214CC, pfs, file, 1, 1, {512, buffer}), 5, "unaligned file write");
    std::puts("Original compiled PFS initialized, allocated, saved, reopened and reloaded 512 bytes successfully.");
    std::fflush(nullptr);
    std::quick_exit(0);
}
