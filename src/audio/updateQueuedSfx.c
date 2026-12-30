#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 validateSoundHandle(s32);
extern s32 tryPlaySoundRecord(u16, s32, s32);
extern s32 queuedSfxBlockTimer;
extern s32 queuedSfxDelay;
extern u16 queuedSfxId;
extern s32 queuedSfxHandle;

/* Per-frame update for the queued sound effect: clears the playing handle once its sound has ended, and when the start delay runs out, starts the queued sound (id, 0x5F, 0x40) and keeps its handle. */ void updateQueuedSfx(void) {
    s32 handleState;

    if (queuedSfxHandle != -1) {
        handleState = validateSoundHandle(queuedSfxHandle);
        if (handleState == -1) {
            queuedSfxHandle = handleState;
            queuedSfxBlockTimer = 0;
            queuedSfxDelay = 0;
        }
    }
    if (queuedSfxDelay != 0) {
        queuedSfxDelay = queuedSfxDelay - 1;
        if (queuedSfxDelay == 0) {
            queuedSfxHandle = tryPlaySoundRecord(queuedSfxId, 0x5F, 0x40);
        }
    }
}

