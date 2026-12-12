#include "recovered.h"
#include "recomp.h"

/* Recovered from 0x80019F80. This is the SDK audio heap, not a general malloc. */
void buck_audio_heap_init(BuckAudioHeap* heap, uint32_t base, uint32_t capacity) {
    heap->base = (base + 15u) & ~15u;
    heap->cursor = heap->base;
    heap->capacity = capacity;
    heap->allocation_count = 0;
}

/* Recovered from 0x80019F20. Arithmetic wraps to 32 bits as in the original;
 * a failed allocation leaves the cursor unchanged. */
uint32_t buck_audio_heap_alloc(BuckAudioHeap* heap, uint32_t count, uint32_t size) {
    uint32_t bytes = (count * size + 15u) & ~15u;
    uint32_t next = heap->cursor + bytes;
    if (heap->base + heap->capacity < next) return 0;
    uint32_t result = heap->cursor;
    heap->cursor = next;
    return result;
}

/* Recovered from 0x8004C5D0. Keep the divide-then-multiply evaluation order:
 * single-precision division would change the original float rounding. */
void buck_decode_curve(BuckCurveParameters* curve, const uint8_t packed[7]) {
    curve->timer_divisor = packed[0] ? packed[0] : 1;
    curve->initial_level = packed[1];
    curve->first_duration = packed[2] ? packed[2] : 1;
    curve->middle_level = packed[3];
    curve->second_duration = packed[4] ? packed[4] : 1;
    curve->final_level = packed[5];
    curve->final_duration = packed[6] ? packed[6] : 1;
    curve->timer_increment = 1024u / curve->timer_divisor;
    curve->first_step = (float)((1.0 / curve->first_duration) * ((int)curve->middle_level - curve->initial_level));
    curve->second_step = (float)((1.0 / curve->second_duration) * ((int)curve->final_level - curve->middle_level));
    curve->final_step = (float)(1.0 / curve->final_duration);
}

static BuckAudioHeap read_heap(uint8_t* rdram, gpr address) {
    BuckAudioHeap heap = { (uint32_t)MEM_W(0, address), (uint32_t)MEM_W(4, address),
        (uint32_t)MEM_W(8, address), (uint32_t)MEM_W(12, address) };
    return heap;
}
static void write_heap(uint8_t* rdram, gpr address, const BuckAudioHeap* heap) {
    MEM_W(0, address) = heap->base;
    MEM_W(4, address) = heap->cursor;
    MEM_W(8, address) = heap->capacity;
    MEM_W(12, address) = heap->allocation_count;
}

/* Game ABI adapters select these readable implementations in the native build. */
void func_80019F80(uint8_t* rdram, recomp_context* ctx) {
    BuckAudioHeap heap;
    buck_audio_heap_init(&heap, (uint32_t)ctx->r5, (uint32_t)ctx->r6);
    write_heap(rdram, ctx->r4, &heap);
}
void func_80019F20(uint8_t* rdram, recomp_context* ctx) {
    BuckAudioHeap heap = read_heap(rdram, ctx->r6);
    ctx->r2 = (int32_t)buck_audio_heap_alloc(&heap, (uint32_t)ctx->r7, (uint32_t)MEM_W(0x10, ctx->r29));
    write_heap(rdram, ctx->r6, &heap);
}
void func_8004C5D0(uint8_t* rdram, recomp_context* ctx) {
    uint8_t packed[7];
    for (int i = 0; i < 7; i++) packed[i] = MEM_BU(i, ctx->r5);
    BuckCurveParameters curve;
    buck_decode_curve(&curve, packed);
    MEM_B(0xdc, ctx->r4) = curve.timer_divisor;
    MEM_B(0xdd, ctx->r4) = curve.initial_level;
    MEM_B(0xde, ctx->r4) = curve.middle_level;
    MEM_B(0xdf, ctx->r4) = curve.final_level;
    MEM_B(0xe3, ctx->r4) = curve.first_duration;
    MEM_B(0xe4, ctx->r4) = curve.second_duration;
    MEM_B(0xe5, ctx->r4) = curve.final_duration;
    MEM_W(0xa4, ctx->r4) = curve.timer_increment;
    union { float f; uint32_t bits; } value;
    value.f = curve.first_step; MEM_W(0x68, ctx->r4) = value.bits;
    value.f = curve.second_step; MEM_W(0x6c, ctx->r4) = value.bits;
    value.f = curve.final_step; MEM_W(0x70, ctx->r4) = value.bits;
    ctx->r2 = ADD32(ctx->r5, 7);
}
