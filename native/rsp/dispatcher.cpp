#include "audio_rsp.hpp"
#include <cstdio>
#include <cstdlib>
#include <atomic>

RspExitReason buck_audio_rsp(uint8_t* rdram, uint32_t ucode_address);
static std::atomic_uint completed{0};
unsigned buck_audio_tasks_completed() { return completed.load(); }

static RspExitReason checked_audio(uint8_t* rdram, uint32_t ucode) {
    const auto result = buck_audio_rsp(rdram, ucode);
    if (result != RspExitReason::Broke) {
        std::fprintf(stderr, "Compiled audio DSP failed: exit=%d\n", int(result));
        std::fflush(nullptr);
        std::quick_exit(2);
    }
    completed++;
    return result;
}

RspUcodeFunc* buck_rsp_program(const OSTask* task) {
    if (task->t.type == M_AUDTASK && (uint32_t(task->t.ucode) & 0x1fffffffu) == 0x12d20u) {
        static unsigned count = 0;
        if (++count <= 3) std::fprintf(stderr, "Compiled audio DSP task %u: commands=%08x bytes=%u\n", count, uint32_t(task->t.data_ptr), task->t.data_size);
        return checked_audio;
    }
    std::fprintf(stderr, "Unknown native DSP program: type=%u ucode=%08x data=%08x\n",
        task->t.type, uint32_t(task->t.ucode), uint32_t(task->t.ucode_data));
    std::quick_exit(2);
}
