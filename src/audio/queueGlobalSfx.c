#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void clearQueuedSfx(void);
extern s32 D_8005B970;
extern s32 queuedSfxDelay;
extern s32 D_8005B978;

/* Queues a global sound effect: runs clearQueuedSfx first, starts the 7-tick start delay if none is pending, and stores the sound id (low 15 bits) for updateQueuedSfx. */ /* Queues a global sound effect: clears any earlier update, starts the 7-tick start delay if none is pending, and stores the sound id (low 15 bits) for updateQueuedSfx. */ void queueGlobalSfx(s32 arg0) {
    s32 sfxId;

    clearQueuedSfx();
    if (queuedSfxDelay == 0) {
        queuedSfxDelay = 7;
    }
    sfxId = arg0 & 0x7FFF;
    D_8005B978 = sfxId;
    D_8005B970 = 0x64;
}

