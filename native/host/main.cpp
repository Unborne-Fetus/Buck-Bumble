#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <exception>
#if defined(__linux__)
#include <execinfo.h>
#include <signal.h>
#endif
#include <librecomp/game.hpp>
#include <librecomp/overlays.hpp>
#include "funcs.h"
#include "audio_rsp.hpp"
#include "asset_pack.hpp"
#include "pak_storage.hpp"
#include "save_validation.hpp"
#ifdef BUCK_RENDER_PLAYER
#include "player.hpp"
#include "build_version.hpp"
#endif
#include "recomp_overlays.inl"

static std::atomic_uint display_lists{0};
static auto started = std::chrono::steady_clock::now();
static std::vector<uint8_t> native_assets;
static bool testing_save = false;

static std::filesystem::path executable_directory(const char* argument) {
#ifdef _WIN32
    std::wstring path(32768, L'\0');
    DWORD size = GetModuleFileNameW(nullptr, path.data(), DWORD(path.size()));
    if (size && size < path.size()) { path.resize(size); return std::filesystem::path(path).parent_path(); }
#elif defined(__linux__)
    std::error_code error;
    auto path = std::filesystem::read_symlink("/proc/self/exe", error);
    if (!error) return path.parent_path();
#endif
    return std::filesystem::absolute(argument).parent_path();
}

static std::filesystem::path profile_directory() {
#ifdef _WIN32
    if (const char* base = std::getenv("LOCALAPPDATA")) return std::filesystem::path(base) / "BuckBumble";
#else
    if (const char* base = std::getenv("XDG_DATA_HOME")) return std::filesystem::path(base) / "buck-bumble";
    if (const char* base = std::getenv("HOME")) return std::filesystem::path(base) / ".local/share/buck-bumble";
#endif
    return std::filesystem::temp_directory_path() / "buck-bumble";
}

static void native_bootstrap(uint8_t* rdram, recomp_context* context) {
    context->r29 = (int32_t)0x803ffff0;
    std::memset(rdram + 0x2f9b0, 0, 0x43970 - 0x2f9b0);
    func_80011070(rdram, context);
    // The N64 entry's final BREAK is a fail-safe after osStartThread transfers
    // control. The host starts an OS thread and returns, so end this bootstrap
    // thread normally after handoff instead of executing that hardware trap.
}

/* This is a boot validation target, not a renderer or a playable release. */
class ProbeRenderer final : public ultramodern::renderer::RendererContext {
public:
    ProbeRenderer() {
        setup_result = ultramodern::renderer::SetupResult::Success;
        chosen_api = ultramodern::renderer::GraphicsApi::Auto;
    }
    bool valid() override { return true; }
    bool update_config(const ultramodern::renderer::GraphicsConfig&, const ultramodern::renderer::GraphicsConfig&) override { return true; }
    void enable_instant_present() override {}
    void send_dl(const OSTask* task) override {
        display_lists++;
        std::fprintf(stderr, "NATIVE DISPLAY LIST: data=%08x size=%u ucode=%08x\n", (uint32_t)task->t.data_ptr, task->t.data_size, (uint32_t)task->t.ucode);
        std::fflush(stderr);
    }
    void send_dummy_workload(uint32_t) override {}
    void update_screen() override {}
    void shutdown() override {}
    uint32_t get_display_framerate() const override { return 60; }
    float get_resolution_scale() const override { return 1; }
};

int main(int argc, char** argv) {
#if defined(__linux__)
    struct sigaction fault_handler{};
    fault_handler.sa_flags = SA_SIGINFO;
    fault_handler.sa_sigaction = [](int signal, siginfo_t* info, void*) {
        std::fprintf(stderr, "Native memory fault: signal=%d address=%p\n", signal, info->si_addr);
        void* trace[32];
        int count = backtrace(trace, 32);
        backtrace_symbols_fd(trace, count, 2);
        std::fflush(nullptr);
        std::_Exit(128 + signal);
    };
    sigaction(SIGSEGV, &fault_handler, nullptr);
#endif
    std::set_terminate([] {
        std::fflush(nullptr);
        std::fputs("Native host terminated unexpectedly.\n", stderr);
#if defined(__linux__)
        void* trace[32];
        int count = backtrace(trace, 32);
        backtrace_symbols_fd(trace, count, 2);
#endif
        std::quick_exit(134);
    });
    auto usage = [&] { std::fprintf(stderr, "Usage: %s [--assets <native pack>] [--verify-assets] [--version (player)] [--test-save <new profile directory>]\nLaunch without arguments to play using bundled assets.\n", argv[0]); };
    if (argc == 2 && std::strcmp(argv[1], "--help") == 0) { usage(); return 0; }
#ifdef BUCK_RENDER_PLAYER
    if (argc == 2 && std::strcmp(argv[1], "--version") == 0) {
        std::puts(buck::build_version);
        return 0;
    }
#endif
    bool verify_assets = argc == 2 && std::strcmp(argv[1], "--verify-assets") == 0;
    testing_save = argc == 3 && std::strcmp(argv[1], "--test-save") == 0;
    auto pack_path = executable_directory(argv[0]) / "assets" / "buck-usa.bba";
    if (argc == 3 && std::strcmp(argv[1], "--assets") == 0) pack_path = argv[2];
    else if (argc != 1 && !verify_assets && !testing_save) { usage(); return 1; }
    try {
        native_assets = buck::read_asset_pack(pack_path);
    } catch (const std::exception& error) {
        std::fprintf(stderr, "%s\nExtract the complete native download, including its assets folder.\n", error.what());
        return 1;
    }
    if (verify_assets) { std::puts("Bundled native assets verified; no ROM is required."); return 0; }
    auto profile = testing_save ? std::filesystem::path(argv[2]) : profile_directory();
    if (testing_save && std::filesystem::exists(profile)) {
        std::fputs("Choose a new profile directory for save verification; existing profiles are preserved.\n", stderr); return 1;
    }
    std::filesystem::create_directories(profile);
    recomp::register_config_path(profile);
    buck::initialize_pak(profile / "saves" / "controller1.mpk");
    recomp::GameEntry game{};
    game.rom_hash = 0x06bdd92f3f4ae7bdULL;
    game.internal_name = "BUCK BUMBLE         ";
    game.display_name = "Buck Bumble Native Research";
    game.game_id = u8"buck-bumble-usa";
    game.is_enabled = true;
    game.entrypoint_address = (int32_t)0x80010400;
    game.entrypoint = testing_save ? buck_validate_save_sdk : native_bootstrap;
    game.load_data_callback = [] {
        recomp::set_rom_contents(std::vector<uint8_t>(native_assets));
        return true;
    };
    game.on_init_callback = [](uint8_t*, recomp_context*) {
        // The game loads this fixed code bank with its own PI DMA helper.
        // Compiled functions already exist; register their linked addresses for
        // constructor/vtable lookups independently of cartridge asset copies.
        load_overlays(0x205b0, (int32_t)0x80043970, 0xbce50);
    };
    game.save_type = recomp::SaveType::None;
    recomp::register_game(game);
    recomp::overlays::register_overlays({section_table, ARRLEN(section_table), num_sections}, {overlay_sections_by_index, ARRLEN(overlay_sections_by_index)});
    recomp::Configuration config{};
    config.project_version = {0, 3, 0, "native-research"};
    config.renderer_callbacks.create_render_context = [](uint8_t*, auto, bool) -> std::unique_ptr<ultramodern::renderer::RendererContext> { return std::make_unique<ProbeRenderer>(); };
    config.gfx_callbacks.create_window = [](void*) -> ultramodern::renderer::WindowHandle {
        // Headless sentinel; ProbeRenderer never dereferences it.
#ifdef _WIN32
        return {reinterpret_cast<HWND>(1), GetCurrentThreadId()};
#else
        return reinterpret_cast<SDL_Window*>(1);
#endif
    };
    config.gfx_callbacks.update_gfx = [](void*) {
        static bool launched = false;
        if (!launched) { launched = true; recomp::start_game(u8"buck-bumble-usa", ""); }
        if (display_lists.load() && buck_audio_tasks_completed()) {
            std::fprintf(stderr, "Native boot reached graphics submission and completed %u compiled audio DSP task(s).\n", buck_audio_tasks_completed());
            std::quick_exit(0);
        }
        if (std::chrono::steady_clock::now() - started > std::chrono::seconds(testing_save ? 20 : 8)) {
            std::fprintf(stderr, "Native boot validation timed out: display lists=%u, completed audio tasks=%u.\n", display_lists.load(), buck_audio_tasks_completed()); std::quick_exit(2);
        }
    };
    config.rsp_callbacks.get_rsp_microcode = buck_rsp_program;
    config.input_callbacks.get_input = [](int port, uint16_t* buttons, float* x, float* y) { *buttons = 0; *x = *y = 0; return port == 0; };
    config.input_callbacks.get_connected_device_info = [](int port) { return ultramodern::input::connected_device_info_t{port == 0 ? ultramodern::input::Device::Controller : ultramodern::input::Device::None, port == 0 && buck::pak_available() ? ultramodern::input::Pak::ControllerPak : ultramodern::input::Pak::None}; };
    config.error_handling_callbacks.message_box = [](const char* message) { std::fprintf(stderr, "Native host: %s\n", message); };
    config.threads_callbacks.get_game_thread_name = [](const OSThread* thread) {
        std::fprintf(stderr, "Native thread: id=%d priority=%d\n", thread->id, thread->priority);
        return std::string("buck-") + std::to_string(thread->id);
    };
    std::puts("Starting statically compiled Buck Bumble game code; CPU emulation is absent.");
    std::fflush(stdout);
#ifdef BUCK_RENDER_PLAYER
    if (!testing_save) buck_configure_player(config);
#endif
    recomp::start(config);
}
