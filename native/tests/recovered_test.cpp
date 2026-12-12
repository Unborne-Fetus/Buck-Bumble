#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include "recomp.h"
#include "funcs.h"
#include "recovered.h"
#include "cartridge.h"

extern "C" void buck_reference_heap_init(uint8_t*, recomp_context*);
extern "C" void buck_reference_heap_alloc(uint8_t*, recomp_context*);
extern "C" void buck_reference_curve(uint8_t*, recomp_context*);
extern "C" void do_break(uint32_t vram) { std::fprintf(stderr, "Unexpected break: %08x\n", vram); std::abort(); }

static void check(bool condition, const char* message) {
    if (!condition) { std::fprintf(stderr, "FAIL: %s\n", message); std::exit(1); }
}
static uint32_t random_word() {
    static uint32_t state = 0x6275636b;
    state ^= state << 13; state ^= state >> 17; state ^= state << 5;
    return state;
}
static recomp_context context() {
    recomp_context ctx{};
    ctx.r29 = (int32_t)0x80070000;
    return ctx;
}

int main() {
    const uint8_t asset[] = {0x80, 0x37, 0x12, 0x40, 0xfe, 0xdc, 0xba, 0x98};
    uint32_t word = 0;
    check(buck_asset_read_u32(asset, sizeof(asset), 0, &word) && word == 0x80371240u, "cartridge byte order differs");
    check(buck_asset_read_u32(asset, sizeof(asset), 4, &word) && word == 0xfedcba98u, "last cartridge word differs");
    check(!buck_asset_read_u32(asset, sizeof(asset), 5, &word) && word == 0xfedcba98u, "truncated cartridge read changed output");
    check(!buck_asset_read_u32(asset, sizeof(asset), SIZE_MAX, &word), "overflowing cartridge offset accepted");
    check(!buck_asset_read_u32(nullptr, 0, 0, &word), "missing cartridge accepted");

    std::vector<uint8_t> reference(0x800000), recovered(0x800000);
    for (unsigned iteration = 0; iteration < 4096; iteration++) {
        uint8_t* rdram = reference.data();
        auto original = context();
        original.r4 = (int32_t)0x80020000;
        original.r5 = (int32_t)(0x80030000 + iteration % 16);
        original.r6 = iteration % 257;
        auto replacement = original;
        original.f_odd = &original.f0.u32h;
        replacement.f_odd = &replacement.f0.u32h;
        buck_reference_heap_init(reference.data(), &original);
        func_80019F80(recovered.data(), &replacement);
        check(!std::memcmp(reference.data() + 0x20000, recovered.data() + 0x20000, 16), "heap initialization differs");
        for (unsigned allocation = 0; allocation < 8; allocation++) {
            original.r6 = replacement.r6 = (int32_t)0x80020000;
            original.r7 = replacement.r7 = random_word() % 20;
            uint32_t size = random_word() % 32;
            if (iteration % 64 == 0) size = UINT32_MAX; // Preserve original wrapping behavior too.
            MEM_W(0x10, original.r29) = size;
            rdram = recovered.data(); MEM_W(0x10, replacement.r29) = size;
            buck_reference_heap_alloc(reference.data(), &original);
            func_80019F20(recovered.data(), &replacement);
            check(original.r2 == replacement.r2, "heap allocation result differs");
            check(!std::memcmp(reference.data() + 0x20000, recovered.data() + 0x20000, 16), "heap cursor differs");
            rdram = reference.data();
        }
        original = context(); replacement = context();
        original.f_odd = &original.f0.u32h;
        replacement.f_odd = &replacement.f0.u32h;
        original.r4 = replacement.r4 = (int32_t)0x80021000;
        original.r5 = replacement.r5 = (int32_t)0x80022000;
        std::memset(reference.data() + 0x21000, 0xa5, 0x100);
        std::memset(recovered.data() + 0x21000, 0xa5, 0x100);
        for (unsigned index = 0; index < 7; index++) {
            uint8_t value = iteration < 256 ? iteration : random_word();
            rdram = reference.data(); MEM_B(index, original.r5) = value;
            rdram = recovered.data(); MEM_B(index, replacement.r5) = value;
        }
        rdram = reference.data();
        MEM_W(0, (int32_t)0x80043970) = 0x3ff00000;
        MEM_W(4, (int32_t)0x80043970) = 0;
        buck_reference_curve(reference.data(), &original);
        func_8004C5D0(recovered.data(), &replacement);
        check(original.r2 == replacement.r2, "packed-record cursor differs");
        check(!std::memcmp(reference.data() + 0x21000, recovered.data() + 0x21000, 0x100), "curve outputs or adjacent bytes differ");
    }
    std::puts("Recovered native C matches translated game routines: 4096 curve records and 32768 heap allocations.");
}
