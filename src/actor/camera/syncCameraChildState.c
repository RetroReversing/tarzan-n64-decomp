#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 cameraState;

/* Marks the actor's child with flag 0x800, copies the camera state into it, and sets its mode from the linked actor's state. */ void syncCameraChildState(void *actor) {
    void *linkedActor;
    void *child;

    child = *(void **)((s8 *)actor + 0x38);
    *(u16 *)((s8 *)child + 0xE) |= 0x800;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x10) = cameraState;
    linkedActor = *(void **)((s8 *)actor + 0x34);
    if (linkedActor != NULL) {
        switch (*(u32 *)((s8 *)*(void **)((s8 *)linkedActor + 0x10) + 4)) {
        case 0:
            *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2001;
            break;
        case 1:
            *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2002;
            break;
        case 2:
            *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2000;
            break;
        }
    }
}

