#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 boundsMinX;
extern s32 boundsMinZ;
extern s32 boundsMaxX;
extern s32 boundsMaxZ;
extern void *itemCallbacks;

/* Returns 1 when the actor's body is outside the level bounds (or the item callback says it is), 0 otherwise. */ s32 isActorOutOfBounds(void *arg0) {
    s32 (*fn)(void *);
    void *body;

    body = *(void **)((u8 *)arg0 + 0x38);
    if (body == NULL) {
        goto __shared_return_0;
    }
    fn = *(s32 (**)(void *))((u8 *)itemCallbacks + 0x18);
    if (fn != NULL) {
        return fn(body);
    }
    if (*(s32 *)((u8 *)body + 0x14) < boundsMinX) {
        return 1;
    }
    if (boundsMaxX < *(s32 *)((u8 *)body + 0x14)) {
        return 1;
    }
    if (*(s32 *)((u8 *)body + 0x1C) < boundsMinZ) {
        return 1;
    }
    if (boundsMaxZ < *(s32 *)((u8 *)body + 0x1C)) {
        return 1;
    }
    __shared_return_0:
    return 0;
}

