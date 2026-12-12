#ifndef BUCK_RECOVERED_H
#define BUCK_RECOVERED_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

/* Addresses retain the original 32-bit game ABI while host pointers stay native. */
typedef struct BuckAudioHeap {
    uint32_t base;
    uint32_t cursor;
    uint32_t capacity;
    uint32_t allocation_count;
} BuckAudioHeap;

void buck_audio_heap_init(BuckAudioHeap* heap, uint32_t base, uint32_t capacity);
uint32_t buck_audio_heap_alloc(BuckAudioHeap* heap, uint32_t count, uint32_t size);

/* Seven packed bytes describe a reciprocal timer and three linear curve stages.
 * The surrounding object's complete purpose remains under investigation. */
typedef struct BuckCurveParameters {
    uint8_t timer_divisor;
    uint8_t initial_level;
    uint8_t middle_level;
    uint8_t final_level;
    uint8_t first_duration;
    uint8_t second_duration;
    uint8_t final_duration;
    uint32_t timer_increment;
    float first_step;
    float second_step;
    float final_step;
} BuckCurveParameters;

void buck_decode_curve(BuckCurveParameters* curve, const uint8_t packed[7]);

#ifdef __cplusplus
}
#endif
#endif
