#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

void initGameSystems(void); /* matched callee */
void startSystemThreads(void); /* matched callee */
void initAudioAndLoadScene(void); /* matched callee */
void initDisplayBuffers(void); /* matched callee */
void setStickDpadEnabled(s32, s8); /* matched callee */
void osStartThread(void *); /* matched callee */
void osViBlack(s32); /* matched callee */
M2C_UNK measureVideoFrameTicks();                            /* extern */
M2C_UNK initGfxTaskQueue();                            /* extern */
s32 scanControllerPaks();                                /* extern */
M2C_UNK initPakSaveFile(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK updateControllers();                            /* extern */
s32 initControllers();                                /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern s32 osTvType;
extern M2C_UNK D_80069760;
extern M2C_UNK tarzanAFileBuf;
extern s32 controllerInitStatus;
extern s8 tvNotPal;
extern M2C_UNK bootThread;
extern M2C_UNK bootThreadEntry;

/* Boot sequence: starts the boot thread, sets up graphics and controllers, loads TARZAN.A, then waits for a controller pak scan before starting the game. */ void bootSystem(void) {
    osCreateThread(&bootThread, 0, &bootThreadEntry, 0, &D_80069760, 0x7F);
    osStartThread(&bootThread);
    startSystemThreads();
    initGfxTaskQueue();
    initAudioAndLoadScene();
    osViBlack(1);
    measureVideoFrameTicks();
    if (osTvType != 0) {
        if (osTvType >= 0) {
            if (osTvType < 3) {
                tvNotPal = 1;
            }
        }
    } else {
        tvNotPal = 0;
    }
    controllerInitStatus = initControllers() & 0xFF;
    setStickDpadEnabled(0, 1);
    initPakSaveFile("TARZAN.A", &tarzanAFileBuf, 0x200);
    osWritebackDCacheAll();
loop_6:
    if (!(scanControllerPaks() & 0xFF)) {
        updateControllers();
        goto loop_6;
    }
    initDisplayBuffers();
    initGameSystems();
}

