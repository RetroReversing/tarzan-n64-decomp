#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
s32 func_80246050(void *, void *, s32);
extern void *D_8009ED00;

/* Walks activeActorList and returns 1 if the actor's position lies inside the bounds of any listed actor that matches the 0x200 mask; otherwise 0. */ s32 isInsideAnyActiveActorBounds(void *actor) {
    s32 hit;
    void *node;

    node = D_8009ED00;
    if (node != NULL) {
        do {
            hit = 1;
            if (func_80246050(*(char **)((char *)actor + 0x38) + 0x14, *(void **)((char *)node + 0x38), 0x200) == 0) {
                node = *(void **)((char *)node + 0x20);
            } else {
                return hit;
            }
        } while (node != NULL);
    }
    return 0;
}

