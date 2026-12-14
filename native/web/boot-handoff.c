#include "recomp.h"
#include "funcs.h"
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// The translated boot code uses original word-swizzled N64 RAM and o32 slots.
_Alignas(8) static uint8_t ram[4u * 1024u * 1024u];
static struct pending_thread {
    uint32_t address, entry, stack, argument;
    int id, priority;
    bool ready;
} queue;
static unsigned phase;
static bool failed;

void osInitialize_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 0) failed = true;
    phase = 1;
}

void osCreateThread_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || queue.ready || (phase != 1 && phase != 4)) {
        failed = true;
        return;
    }
    queue.address = (uint32_t)ctx->r4;
    queue.id = (int)ctx->r5;
    queue.entry = (uint32_t)ctx->r6;
    queue.argument = (uint32_t)ctx->r7;
    queue.stack = (uint32_t)MEM_W(0x10, ctx->r29);
    queue.priority = (int)MEM_W(0x14, ctx->r29);
    const bool first = phase == 1;
    if (queue.address != (first ? 0x8002fd50u : 0x8002f9f0u) ||
        queue.id != (first ? 1 : 6) ||
        queue.entry != (first ? 0x800110dcu : 0x80011258u) ||
        queue.stack != (first ? 0x80033f00u : 0x80031f00u) ||
        queue.argument != 0 || queue.priority != 10) failed = true;
    phase = first ? 2 : 5;
}

void osStartThread_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || queue.ready ||
        (phase != 2 && phase != 5) || (uint32_t)ctx->r4 != queue.address) {
        failed = true;
        return;
    }
    queue.ready = true;
    phase = phase == 2 ? 3 : 6;
}

void osCreatePiManager_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 3 || ctx->r4 != 150 ||
        (uint32_t)ctx->r5 != 0x8003a358u ||
        (uint32_t)ctx->r6 != 0x8003a390u || ctx->r7 != 200) failed = true;
    phase = 4; // Validate the boundary; no DMA or OS worker is created in the probe.
}

void osSetThreadPri_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 6 || ctx->r4 != 0 || ctx->r5 != 0)
        failed = true;
    phase = 7;
}

void pause_self(uint8_t *rdram) {
    if (rdram != ram || phase != 7) failed = true;
    phase = 8;
}

int main(void) {
    memset(ram + 0x2f9b0, 0, 0x43970 - 0x2f9b0);
    recomp_context initial = {0};
    initial.r29 = (int32_t)0x803ffff0u;
    func_80011070(ram, &initial);
    if (failed || phase != 3 || !queue.ready || (uint32_t)initial.r29 != 0x803ffff0u)
        return 1;
    // Run the real first worker. A production browser scheduler is still needed
    // to run the next thread and dispatch its queues, events, audio, and video.
    recomp_context boot_thread = {0};
    boot_thread.r29 = (int32_t)queue.stack;
    boot_thread.r4 = (int32_t)queue.argument;
    queue.ready = false;
    func_800110DC(ram, &boot_thread);
    if (failed || phase != 8 || !queue.ready || queue.entry != 0x80011258u)
        return 2;
    puts("Native Buck startup executed through the first boot worker; game thread queued, not rendered");
    return 0;
}
