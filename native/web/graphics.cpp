// WebGL2 platform adapter for GLideN64's graphics-only HLE backend.
#include "runtime.hpp"
#include "PluginAPI.h"
#include "Config.h"
#include "DisplayWindow.h"
#include "mupenplus/GLideN64_mupenplus.h"
#include <emscripten.h>
#include <emscripten/html5.h>
#include <emscripten/html5_webgl.h>
#include <cstring>
#include <vector>
#include <cwchar>
#include <cstdio>
#include <cstdlib>
#include "Graphics/OpenGLContext/GLFunctions.h"
#include "RSP.h"
#include "VI.h"
#include "GBI.h"
#include "gDP.h"
#include "FrameBuffer.h"

// Choose once, before the graphics context exists. Reloading a mode retains
// the existing Controller Pak and never resizes active game buffers.
EM_JS(int, buck_web_display_mode, (), {
    const value = new URLSearchParams(location.search).get('graphics');
    if (value === 'classic') return 0;
    if (value === 'high') return 2;
    if (value === 'wide') return 3;
    if (value === '1080p') return 4;
    if (value === 'ultrawide') return 5;
    return 1;
});

EM_JS(void, buck_web_publish_display_mode, (int id, int width, int height), {
    const canvas = document.getElementById('canvas');
    canvas.dataset.graphicsMode = ['classic', 'remaster', 'high', 'wide', '1080p', 'ultrawide'][id];
    const ratio = width + ' / ' + height;
    canvas.style.aspectRatio = ratio;
    const viewport = document.getElementById('viewport');
    if (id === 5 && viewport) {
        viewport.dataset.ultrawide = 'true';
        viewport.style.setProperty('--buck-wide-aspect', ratio);
    }
});

extern void buckWebResetOutpostFrame();
const unsigned char* buckWebOutpostPixels() {
    static const auto pixels=[]() {
        std::vector<unsigned char> out(512u*512u*4u);
        auto* f=std::fopen("/buck-outpost.rgba", "rb");
        if (!f) return std::vector<unsigned char>{};
        const auto count=std::fread(out.data(),1,out.size(),f);
        const bool exact=count==out.size() && std::fgetc(f)==EOF;
        std::fclose(f);
        uint64_t checksum=1469598103934665603ull;
        for (auto v:out) checksum=(checksum^v)*1099511628211ull;
        if (!exact || checksum!=0x211863387e3458fcull) {
            std::fprintf(stderr,"Buck Web: Outpost art failed exact pixel verification\n");
            out.clear();
        } else {
            std::fprintf(stderr,"Buck Web: approved Outpost art pixels loaded\n");
        }
        return out;
    }();
    return pixels.empty() ? nullptr : pixels.data();
}
static bool surfaceEnabled = true;
bool buckWorldDrawn = false;
static unsigned surfaceTicks = 0;
float buckWebSeconds() { return float(surfaceTicks) / 60.0f; }
bool buckWebSurfaceEnabled() { return surfaceEnabled; }
extern "C" EMSCRIPTEN_KEEPALIVE void buck_web_surface_toggle(int enabled) {
    surfaceEnabled = enabled != 0;
}

static bool buckOutpostVisible = true;
bool buckWebOutpostOverlayEnabled() { return buckOutpostVisible && buckWebOutpostPixels()!=nullptr; }
extern "C" EMSCRIPTEN_KEEPALIVE void buck_web_outpost_toggle(int enabled) {
    buckOutpostVisible = enabled != 0;
}

namespace {
struct DisplayMode { int width, height; unsigned renderScale; bool wide; };
constexpr DisplayMode displays[] = {
    {640, 480, 1, false}, // Original rendering: safe fallback.
    {640, 480, 2, false}, // Full 2x scene and original UI art.
    {960, 720, 3, false},
    {960, 540, 3, true},  // GLide adjusts projection/scissor, not a CSS stretch.
    {1920, 1080, 5, true}, // Optional higher-cost profiles; the default stays unchanged.
    {2520, 1080, 5, true},
};
int display_mode = 1;
unsigned ram_bytes=0x800000;
unsigned registers[9]{};
unsigned char gpu_dmem[4096]{},gpu_imem[4096]{},header[64]{};
void interrupt() {}
void log_message(void*,int,const char* message) { std::fprintf(stderr,"Graphics: %s\n",message); }
m64p_function gl_proc(const char* name) { return reinterpret_cast<m64p_function>(emscripten_webgl_get_proc_address(name)); }
class WebDisplay final : public DisplayWindow {
    EMSCRIPTEN_WEBGL_CONTEXT_HANDLE context=0;
    bool _start() override {
        const auto mode = displays[display_mode];
        if (emscripten_set_canvas_element_size("#canvas", mode.width, mode.height) != EMSCRIPTEN_RESULT_SUCCESS) {
            std::fprintf(stderr,"Could not set browser drawing size\n"); return false;
        }
        EmscriptenWebGLContextAttributes attrs;emscripten_webgl_init_context_attributes(&attrs);
        attrs.majorVersion=2;attrs.minorVersion=0;attrs.alpha=false;attrs.depth=true;attrs.stencil=false;
        attrs.antialias=false;attrs.preserveDrawingBuffer=true;
        context=emscripten_webgl_create_context("#canvas",&attrs);
        if(context<=0) { std::fprintf(stderr,"WebGL2 is unavailable\n");return false; }
        emscripten_webgl_make_context_current(context);
        initGLFunctions();
        m_screenWidth=mode.width;m_screenHeight=mode.height;m_maxMsaa=0;m_maxAnisotropy=1;
        buck_web_publish_display_mode(display_mode,mode.width,mode.height);
        _setBufferSize();return true;
    }
    void _stop() override { if(context)emscripten_webgl_destroy_context(context);context=0; }
    void _restart() override { _stop();_start(); }
    void _swapBuffers() override {
        // Bound the graphics queue on slow GPUs as well as fast desktop browsers.
        // Without a swapchain's normal fence, work can otherwise grow indefinitely.
        glFinish();
    }
    void _saveScreenshot() override {}
    void _saveBufferContent(graphics::ObjectHandle,CachedTexture*) override {}
    void _changeWindow() override {}
    bool _resizeWindow() override { return false; }
    void _readScreen(void** out,long* w,long* h) override { *out=nullptr;*w=displays[display_mode].width;*h=displays[display_mode].height; }
    void _readScreen2(void*,int* w,int* h,int) override { *w=displays[display_mode].width;*h=displays[display_mode].height; }
    graphics::ObjectHandle _getDefaultFramebuffer() override { return graphics::ObjectHandle(0); }
};
}
bool isMemoryWritable(void* pointer,size_t bytes) {
    const uintptr_t begin=reinterpret_cast<uintptr_t>(buck::web::memory),address=reinterpret_cast<uintptr_t>(pointer);
    return address>=begin && address-begin<=ram_bytes && bytes<=ram_bytes-(address-begin);
}
DisplayWindow& DisplayWindow::get() { static WebDisplay window;return window; }
int PluginAPI::InitiateGFX(const GFX_INFO& info) { _initiateGFX(info);return 1; }
void PluginAPI::FindPluginPath(wchar_t* path) { std::wcscpy(path,L"/cache/"); }
void PluginAPI::GetUserDataPath(wchar_t* path) { FindPluginPath(path); }
void PluginAPI::GetUserCachePath(wchar_t* path) { FindPluginPath(path); }
Config config;
void Config_LoadConfig() {
    config.resetToDefaults();
    config.generalEmulation.enableCustomSettings=0;
    config.generalEmulation.enableShadersStorage=0;
    config.frameBufferEmulation.nativeResFactor=displays[display_mode].renderScale;
    config.frameBufferEmulation.copyToRDRAM=Config::ctDisable;
    config.frameBufferEmulation.copyDepthToRDRAM=Config::cdDisable;
    config.frameBufferEmulation.aspect=displays[display_mode].wide ? Config::aAdjust43 : Config::a43;
    config.frameBufferEmulation.bufferSwapMode=Config::bsOnVerticalInterrupt;
    config.frameBufferEmulation.fbInfoDisabled=1;
    config.textureFilter.txFilterMode=0;config.textureFilter.txEnhancementMode=0;config.textureFilter.txHiresEnable=0;
    config.video.threadedVideo=0;config.video.asyncShaderCompilation=0;
}
extern "C" {
void osal_keys_init() {} void osal_keys_quit() {} void osal_keys_update_state() {}
unsigned osal_is_key_pressed(unsigned,unsigned) { return 0; }
}
const unsigned int* rdram_size=&ram_bytes;
void* CoreDebugCallbackContext=nullptr;
ptr_DebugCallback CoreDebugCallback=log_message;
void(*renderCallback)(int)=nullptr;
ptr_PluginGetVersion CoreGetVersion=nullptr;
ptr_ConfigOpenSection ConfigOpenSection=nullptr;
ptr_ConfigDeleteSection ConfigDeleteSection=nullptr;
ptr_ConfigSaveSection ConfigSaveSection=nullptr;
ptr_ConfigSaveFile ConfigSaveFile=nullptr;
ptr_ConfigSetParameter ConfigSetParameter=nullptr;
ptr_ConfigGetParameter ConfigGetParameter=nullptr;
ptr_ConfigGetParameterHelp ConfigGetParameterHelp=nullptr;
ptr_ConfigSetDefaultInt ConfigSetDefaultInt=nullptr;
ptr_ConfigSetDefaultFloat ConfigSetDefaultFloat=nullptr;
ptr_ConfigSetDefaultBool ConfigSetDefaultBool=nullptr;
ptr_ConfigSetDefaultString ConfigSetDefaultString=nullptr;
ptr_ConfigGetParamInt ConfigGetParamInt=nullptr;
ptr_ConfigGetParamFloat ConfigGetParamFloat=nullptr;
ptr_ConfigGetParamBool ConfigGetParamBool=nullptr;
ptr_ConfigGetParamString ConfigGetParamString=nullptr;
ptr_ConfigExternalGetParameter ConfigExternalGetParameter=nullptr;
ptr_ConfigExternalOpen ConfigExternalOpen=nullptr;
ptr_ConfigExternalClose ConfigExternalClose=nullptr;
ptr_ConfigGetSharedDataFilepath ConfigGetSharedDataFilepath=nullptr;
ptr_ConfigGetUserConfigPath ConfigGetUserConfigPath=nullptr;
ptr_ConfigGetUserDataPath ConfigGetUserDataPath=nullptr;
ptr_ConfigGetUserCachePath ConfigGetUserCachePath=nullptr;
ptr_VidExt_Init CoreVideo_Init=nullptr;
ptr_VidExt_Quit CoreVideo_Quit=nullptr;
ptr_VidExt_ListFullscreenModes CoreVideo_ListFullscreenModes=nullptr;
ptr_VidExt_ListFullscreenRates CoreVideo_ListFullscreenRates=nullptr;
ptr_VidExt_SetVideoMode CoreVideo_SetVideoMode=nullptr;
ptr_VidExt_SetVideoModeWithRate CoreVideo_SetVideoModeWithRate=nullptr;
ptr_VidExt_SetCaption CoreVideo_SetCaption=nullptr;
ptr_VidExt_ToggleFullScreen CoreVideo_ToggleFullScreen=nullptr;
ptr_VidExt_ResizeWindow CoreVideo_ResizeWindow=nullptr;
ptr_VidExt_GL_GetProcAddress CoreVideo_GL_GetProcAddress=gl_proc;
ptr_VidExt_GL_SetAttribute CoreVideo_GL_SetAttribute=nullptr;
ptr_VidExt_GL_GetAttribute CoreVideo_GL_GetAttribute=nullptr;
ptr_VidExt_GL_SwapBuffers CoreVideo_GL_SwapBuffers=nullptr;
ptr_VidExt_GL_GetDefaultFramebuffer CoreVideo_GL_GetDefaultFramebuffer=nullptr;

namespace buck::web {
void graphics_init() {
    const int requested = buck_web_display_mode();
    display_mode = requested >= 0 && requested < static_cast<int>(sizeof(displays)/sizeof(displays[0])) ? requested : 1;
    surfaceEnabled = display_mode != 0 && EM_ASM_INT({
        return new URLSearchParams(location.search).get('art') !== 'off' ? 1 : 0;
    });
    const char* title="BUCK BUMBLE";
    for(unsigned i=0;i<20;++i)header[(0x20+i)^3]=i<std::strlen(title)?title[i]:' ';
    header[0x3e^3]='E';
    GFX_INFO info{};info.HEADER=header;info.RDRAM=memory;info.DMEM=gpu_dmem;info.IMEM=gpu_imem;
    info.MI_INTR_REG=&registers[0];info.DPC_START_REG=&registers[1];info.DPC_END_REG=&registers[2];
    info.DPC_CURRENT_REG=&registers[3];info.DPC_STATUS_REG=&registers[4];info.DPC_CLOCK_REG=&registers[5];
    info.DPC_BUFBUSY_REG=&registers[6];info.DPC_PIPEBUSY_REG=&registers[7];info.DPC_TMEM_REG=&registers[8];
    info.VI_STATUS_REG=&vi[0];info.VI_ORIGIN_REG=&vi[1];info.VI_WIDTH_REG=&vi[2];info.VI_INTR_REG=&vi[3];
    info.VI_V_CURRENT_LINE_REG=&vi[4];info.VI_TIMING_REG=&vi[5];info.VI_V_SYNC_REG=&vi[6];info.VI_H_SYNC_REG=&vi[7];
    info.VI_LEAP_REG=&vi[8];info.VI_H_START_REG=&vi[9];info.VI_V_START_REG=&vi[10];info.VI_V_BURST_REG=&vi[11];
    info.VI_X_SCALE_REG=&vi[12];info.VI_Y_SCALE_REG=&vi[13];info.CheckInterrupts=interrupt;
    api().InitiateGFX(info);if(!api().RomOpen())std::exit(3);
}
void graphics_task(uint32_t task) {
    buckWorldDrawn = false;
    ++surfaceTicks;
    if (buckWebOutpostOverlayEnabled()) buckWebResetOutpostFrame();
    copy_task(gpu_dmem+0xfc0,task);
    api().ProcessDList();
    dwnd().getDrawer().flush();
    frameBufferList().updateCurrentBufferEndAddress();
}
void graphics_present() { api().UpdateScreen(); }
}
