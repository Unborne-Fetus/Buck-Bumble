#define HLSL_CPU
#include "hle/rt64_application.h"
#include "renderer.hpp"
#include "audio_rsp.hpp"
#include "render/rt64_texture_cache.h"
#include <SDL.h>
#include <algorithm>
#include <filesystem>
#include <array>
#include <cstdio>
#include <chrono>
#include <cstdlib>
#include <string_view>

namespace {
using namespace ultramodern::renderer;

constexpr int kTargetPresentationFps = 60;

class BuckRenderer final : public RendererContext {
    std::unique_ptr<RT64::Application> app;
    std::array<uint8_t, 0x1000> dmem{}, imem{};
    std::array<uint8_t, 0x40> header{};
    std::array<unsigned int, 8> dpc{};
    unsigned int mi = 0;
    unsigned long lists = 0;
    std::chrono::steady_clock::time_point last_trace = std::chrono::steady_clock::now();

    void configure(const GraphicsConfig&) {
        auto& user = app->userConfig;
        using U = RT64::UserConfiguration;
        const auto flag = [](const char* key) {
            const char* value = std::getenv(key);
            return value && std::string_view(value) == "1";
        };
        const bool classic = flag("BUCK_CLASSIC_DISPLAY");
        user.aspectRatio = classic ? U::AspectRatio::Original : U::AspectRatio::Expand;
        user.extAspectRatio = U::AspectRatio::Original;
        const bool enhanced = !classic && !flag("BUCK_LOW_RES") && !flag("BUCK_CLASSIC_ART");
        // RT64 checks format support and falls back on unsupported GPUs.
        user.antialiasing = enhanced ? U::Antialiasing::MSAA2X : U::Antialiasing::None;
        user.threePointFiltering = !enhanced;
        user.internalColorFormat = U::InternalColorFormat::Standard;
        // Ask RT64 to interpolate eligible frames; keep the original game and VI timing.
        user.refreshRate = U::RefreshRate::Manual;
        user.refreshRateTarget = kTargetPresentationFps;
        user.resolution = U::Resolution::Manual;
        user.resolutionMultiplier = (classic ? 1.0 : (flag("BUCK_LOW_RES") ? 2.0 : 5.0));
        user.downsampleMultiplier = 1;
    }

public:
    BuckRenderer(uint8_t* rdram, WindowHandle window, bool debug) {
        RT64::Application::Core core{};
#ifdef _WIN32
        core.window = window.window;
#else
        core.window = window;
#endif
        core.checkInterrupts = [] {};
        core.HEADER = header.data(); core.RDRAM = rdram;
        core.DMEM = dmem.data(); core.IMEM = imem.data();
        core.MI_INTR_REG = &mi;
        core.DPC_START_REG = &dpc[0]; core.DPC_END_REG = &dpc[1];
        core.DPC_CURRENT_REG = &dpc[2]; core.DPC_STATUS_REG = &dpc[3];
        core.DPC_CLOCK_REG = &dpc[4]; core.DPC_BUFBUSY_REG = &dpc[5];
        core.DPC_PIPEBUSY_REG = &dpc[6]; core.DPC_TMEM_REG = &dpc[7];
        auto* vi = get_vi_regs();
#define BUCK_VI(field) core.field = &vi->field
        BUCK_VI(VI_STATUS_REG); BUCK_VI(VI_ORIGIN_REG); BUCK_VI(VI_WIDTH_REG);
        BUCK_VI(VI_INTR_REG); BUCK_VI(VI_V_CURRENT_LINE_REG); BUCK_VI(VI_TIMING_REG);
        BUCK_VI(VI_V_SYNC_REG); BUCK_VI(VI_H_SYNC_REG); BUCK_VI(VI_LEAP_REG);
        BUCK_VI(VI_H_START_REG); BUCK_VI(VI_V_START_REG); BUCK_VI(VI_V_BURST_REG);
        BUCK_VI(VI_X_SCALE_REG); BUCK_VI(VI_Y_SCALE_REG);
#undef BUCK_VI
        RT64::ApplicationConfiguration settings{};
        settings.useConfigurationFile = false;
        app = std::make_unique<RT64::Application>(core, settings);
        configure(get_graphics_config());
        app->userConfig.developerMode = debug;
#ifdef _WIN32
        uint32_t window_thread = window.thread_id;
#else
        uint32_t window_thread = 0;
        app->userConfig.graphicsAPI = RT64::UserConfiguration::GraphicsAPI::Vulkan;
#endif
        auto result = app->setup(window_thread);
        chosen_api = app->chosenGraphicsAPI == RT64::UserConfiguration::GraphicsAPI::D3D12 ? GraphicsApi::D3D12 : GraphicsApi::Vulkan;
        switch (result) {
        case RT64::Application::SetupResult::Success: setup_result = SetupResult::Success; break;
        case RT64::Application::SetupResult::DynamicLibrariesNotFound: setup_result = SetupResult::DynamicLibrariesNotFound; break;
        case RT64::Application::SetupResult::InvalidGraphicsAPI: setup_result = SetupResult::InvalidGraphicsAPI; break;
        case RT64::Application::SetupResult::GraphicsAPINotFound: setup_result = SetupResult::GraphicsAPINotFound; break;
        default: setup_result = SetupResult::GraphicsDeviceNotFound; break;
        }
        if (setup_result != SetupResult::Success) {
            app.reset();
        } else if (std::unique_ptr<char, decltype(&SDL_free)> base{SDL_GetBasePath(),SDL_free}; base) {
            const auto path=std::filesystem::u8path(base.get())/"assets"/"outpost-pack";
            std::error_code ec;
            if (std::filesystem::is_directory(path,ec)) {
                try {
                    app->textureCache->loadReplacementDirectory(RT64::ReplacementDirectory(path));
                } catch (const std::exception&) {
                    std::fputs("Outpost texture unavailable; using the original texture.\n",stderr);
                }
            }
        }
    }
    bool valid() override { return bool(app); }
    bool update_config(const GraphicsConfig& previous, const GraphicsConfig& next) override {
        if (previous == next) return false;
        configure(next);
        app->setFullScreen(next.wm_option == WindowMode::Fullscreen);
        app->updateUserConfig(true);
        return true;
    }
    void enable_instant_present() override {
        // Keep original presentation timing while the native game is validated.
    }
    void send_dl(const OSTask* task) override {
        if (++lists <= 3) std::fprintf(stderr, "Native renderer: display list %lu, data=%08x\n", lists, (uint32_t)task->t.data_ptr);
        app->state->rsp->reset();
        app->interpreter->loadUCodeGBI(task->t.ucode & 0x3ffffffu, task->t.ucode_data & 0x3ffffffu, true);
        app->processDisplayLists(app->core.RDRAM, task->t.data_ptr & 0x3ffffffu, 0, true);
    }
    void send_dummy_workload(uint32_t framebuffer) override {
        // The runtime uses this before starting the game to present its blank VI.
        app->state->rdp->setColorImage(0, 2, uint16_t(get_vi_regs()->VI_WIDTH_REG), framebuffer & 0x3ffffffu);
        app->state->fullSync();
    }
    void update_screen() override {
        app->updateScreen();
        if (std::getenv("BUCK_TRACE_NATIVE") && std::chrono::steady_clock::now() - last_trace > std::chrono::seconds(5)) {
            const auto* vi = get_vi_regs();
            std::fprintf(stderr, "Native progress: lists=%lu audio=%u VI status=%08x origin=%08x\n",
                lists, buck_audio_tasks_completed(), vi->VI_STATUS_REG, vi->VI_ORIGIN_REG);
            last_trace = std::chrono::steady_clock::now();
        }
    }
    void shutdown() override { if (app) app->end(); }
    uint32_t get_display_framerate() const override { return kTargetPresentationFps; }
    float get_resolution_scale() const override { return float(app->userConfig.resolutionMultiplier); }
};
}

std::unique_ptr<ultramodern::renderer::RendererContext> buck_create_renderer(
    uint8_t* rdram, ultramodern::renderer::WindowHandle window, bool debug) {
    return std::make_unique<BuckRenderer>(rdram, window, debug);
}
