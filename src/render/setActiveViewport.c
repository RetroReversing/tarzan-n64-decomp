#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void syncGfxTask(s32);
extern void initScreenMode(void);
extern s32 frameCounter;
extern s32 viewSetupFrame;
extern void *activeViewDesc;
extern u16 viewportWidth;
extern u16 viewportHeight;
extern s32 screenWidth;

/* Makes the given view the active one: flushes the GFX task, copies the view's size into the viewport and screen width, and reinitializes the screen mode. A null view just clears the active view. */ void setActiveViewport(void *view) {
    u16 width;
    u16 height;
    s32 notFullWidth;

    syncGfxTask(0);
    if (view != 0) {
        width = *(u16 *)((u8 *)view + 4);
        viewSetupFrame = frameCounter + 1;
        viewportWidth = width;
        height = *(u16 *)((u8 *)view + 6);
        notFullWidth = ((s16)width != 0x200);
        screenWidth = ((-notFullWidth) & 0x190) | 0x180;
        viewportHeight = height;
        initScreenMode();
    }
    activeViewDesc = view;
}

