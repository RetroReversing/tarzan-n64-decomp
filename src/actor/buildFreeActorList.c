#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Obj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct Obj *prev;
    struct Obj *next;
    u8 pad[0x40];
} Obj;

extern Obj *freeActorHead;
extern s32 actorPool;
extern u16 actorPoolEnd;

/**
 * Rebuilds the free actor list from the pool.
 */
void buildFreeActorList(void) {
    s32 slot;
    Obj *actor;
    s32 pool;

    freeActorHead = NULL;
    slot = actorPoolEnd - 1;
    if (slot > 0) {
        pool = actorPool;
        actor = (Obj *)((slot * 0x54) + pool);
        loop_1: {
            if (actor->unk0 == 0) {
                if (freeActorHead != NULL) {
                    freeActorHead->prev = actor;
                    actor->next = freeActorHead;
                    freeActorHead = actor;
                    actor->prev = NULL;
                } else {
                    freeActorHead = actor;
                    actor->next = NULL;
                    actor->prev = NULL;
                }
            }
            slot -= 1;
            actor -= 1;
        } if (slot > 0) goto loop_1;
    }
}

