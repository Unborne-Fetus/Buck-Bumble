#pragma once
#include <cstdint>
namespace buck::web {
extern uint8_t* memory;
extern uint32_t vi[14];
extern bool headless;
void copy_task(uint8_t* destination,uint32_t address);
void graphics_init();
void graphics_task(uint32_t task);
void graphics_present();
void audio_task(uint32_t task);
void rsp_init();
}
