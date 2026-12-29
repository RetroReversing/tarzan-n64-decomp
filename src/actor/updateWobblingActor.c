#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes(void *);
s32 isTouchingPlayer(void *);
s32 recordHitScore(void *, s32);
extern s16 angleSinTable[];
extern s32 wobblePhase;

/* Sways the actor's child on a sine of wobblePhase, plays a sound when the swing crosses zero, and frees the actor once it leaves the play area. */ void updateWobblingActor(void *actor) {
    s32 prevAngle;
    s32 angle;
    void *child;
    

    child = *(void **)((u8 *)actor + 0x38);
    if (child != NULL) {
        angle = (wobblePhase << 5) + *(s32 *)((u8 *)actor + 0x4C); angle = *(s16 *)((u8 *)angleSinTable + ((angle & 0xFFF) * 4)) << 16;
        angle = angle >> 19;
        *(s16 *)((u8 *)child + 0xA0) = (s16)angle;
        prevAngle = *(s32 *)((u8 *)actor + 0x50);
        *(s32 *)((u8 *)actor + 0x50) = angle;
        if ((prevAngle & 0x800) != (angle & 0x800)) {
            if (*(s32 *)((u8 *)actor + 0x4C) == 0) {
                playSfxAt(0x74, 0, (u8 *)child + 0x14);
            }
            if (*(s32 *)((u8 *)actor + 0x4C) == 0x800) {
                playSfxAt(0x75, 0, (u8 *)child + 0x14);
            }
        }
        checkActorHitBoxes(actor);
        if (isTouchingPlayer(child) != 0) {
            recordHitScore(actor, 0xA);
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

