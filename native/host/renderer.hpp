#pragma once
#include <ultramodern/renderer_context.hpp>

std::unique_ptr<ultramodern::renderer::RendererContext> buck_create_renderer(
    uint8_t* rdram, ultramodern::renderer::WindowHandle window, bool debug);
