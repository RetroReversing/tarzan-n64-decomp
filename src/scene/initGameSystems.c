#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetRunState();                            /* extern */
M2C_UNK playDialogClip(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK resetBonusState();                            /* extern */
M2C_UNK resetRenderBuffers(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK resetSfxState();                            /* extern */
M2C_UNK initHeapBlockRegion(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setScreenBlack(M2C_UNK);                     /* extern */
M2C_UNK resetSceneState();                            /* extern */
M2C_UNK func_8001E930(M2C_UNK);                     /* extern */
M2C_UNK setActiveViewport(M2C_UNK *);                   /* extern */
M2C_UNK resetViewGlobals();                            /* extern */
M2C_UNK noopViewHook();                            /* extern */
extern M2C_UNK renderBufferTable;
extern M2C_UNK viewportDefault;
extern M2C_UNK viewportAlt;
extern M2C_UNK quadBlockHeap;
extern M2C_UNK D_800A6B88;
extern s32 displayConfigVariant;

/* Boot-time setup: initialises the core subsystems, plays three startup dialog clips, then passes the startup config to the next init step (the alternate config when displayConfigVariant is 1). */ /* Boot-time setup: initialises the core subsystems, queues the startup dialog clips, then hands the startup config to the next init step (the alternate config when displayConfigVariant is 1). */ void initGameSystems(void) {
    M2C_UNK *startupConfig;

    resetSceneState();
    resetBonusState();
    setScreenBlack(0);
    initHeapBlockRegion(&quadBlockHeap, 0x80250000, 0x1B0000);
    resetSfxState();
    resetRenderBuffers(&renderBufferTable, &D_800A6B88);
    resetViewGlobals();
    noopViewHook();
    resetRunState();
    playDialogClip(0x8000, 0x3C, 0, 0xFFFF);
    playDialogClip(0x8001, 0x3C, 0, 0xFFFF);
    playDialogClip(0x8010, 0x3C, 0, 0xFFFF);
    startupConfig = &viewportDefault;
    if (displayConfigVariant == 1) {
        startupConfig = &viewportAlt;
    }
    setActiveViewport(startupConfig);
    func_8001E930(0);
}

