#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
s32 freeActor(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 setActorTrack(s32, s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
u32 randomU32Next(void); /* matched callee */

/* Advances the actor's track; when a track ends it either idles or starts a new wander track (state 0x2A), and frees the actor once it is out of bounds. */ void updateWanderingActor(void *actor) {
    if (stepActorTrack(actor) != 0) {
        switch (*(u16 *)((s8 *)actor + 0x48)) {
        case 0x2A:
            *(u16 *)((s8 *)actor + 0x48) = 0U;
            setActorTrack((s32)actor, 0);
            break;
        case 0:
        default:
            switch (randomU32Next() & 3) {
            case 0:
                *(u16 *)((s8 *)actor + 0x48) = 0U;
                setActorTrack((s32)actor, 0);
                break;
            case 1:
            case 2:
            case 3:
                *(u16 *)((s8 *)actor + 0x48) = 0x2AU;
                setActorTrack((s32)actor, 1);
                break;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

