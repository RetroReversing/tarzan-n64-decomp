#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *attachActorDataBlock(s32, s32);
extern void *playerNode;
extern s32 cameraActor;
extern void *playerSnapshot;

/* Attaches a data block (type 9) to the camera actor as the player snapshot, copies two player fields into it, and marks the player's flag at +0xA6. */ void capturePlayerSnapshot(void) {
    void *snapshot;
    s32 tmp;

    snapshot = attachActorDataBlock(cameraActor, 9);
    playerSnapshot = snapshot;
    if (snapshot != NULL) {
        tmp = *(s32 *)((s8 *)playerNode + 0x10);
        ((s16 *)snapshot)[0x7] = 0;
        *(s32 *)((s8 *)snapshot + 0x10) = tmp;
        *(s32 *)((s8 *)snapshot + 0x6C) = *(s32 *)((s8 *)playerNode + 0x6C);
        *(s16 *)((s8 *)playerNode + 0xA6) = 1;
    }
}

