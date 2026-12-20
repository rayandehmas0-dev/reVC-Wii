#include <gccore.h>
#include <ogc/pad.h>
#include <wiiuse/wpad.h>

int main(int, char**) {
    VIDEO_Init();
    PAD_Init();
    WPAD_Init();

    GXRModeObj* mode = VIDEO_GetPreferredMode(nullptr);
    if (mode == nullptr) {
        return 1;
    }

    void* framebuffer = SYS_AllocateFramebuffer(mode);
    if (framebuffer == nullptr) {
        return 1;
    }

    VIDEO_Configure(mode);
    VIDEO_SetNextFramebuffer(framebuffer);
    VIDEO_SetBlack(FALSE);
    VIDEO_Flush();
    VIDEO_WaitVSync();

    if (mode->viTVMode & VI_NON_INTERLACE) {
        VIDEO_WaitVSync();
    }

    // Silent bootstrap: no console and no on-screen text.
    // Input is polled here until the renderer and game loop are added.
    for (;;) {
        PAD_ScanPads();
        WPAD_ScanPads();
        VIDEO_WaitVSync();
    }

    return 0;
}
