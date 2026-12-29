#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 freeActor();
void *findComponentByTag();
s32 isComponentOutsideBounds();

/* Ticks the cycle component (tag 0x200) on an actor: counts its frame timer down, advances its
 * cycle counter (wrapping at the limit at +0x32) and writes it to the linked node, then reloads the
 * timer from the cycle rate at +0x34. Frees the actor when isComponentOutsideBounds reports it is done. */
void tickCycleComponent(s32 actor) {
    s16 cycleFrame;
    s32 cycleNext;
    s16 timerLeft;
    u16 cycleRate;
    void *linkedNode;
    void *component;

    component = findComponentByTag(actor, 0x200);
    if (component != NULL) {
        timerLeft = *(u16 *)((s8 *)component + 0x28) - 1;
        *(u16 *)((s8 *)component + 0x28) = timerLeft;
        if (timerLeft < 0) {
            linkedNode = *(void **)((s8 *)component + 0x18);
            cycleNext = *(s16 *)((s8 *)component + 0x2A) + 1;
            cycleNext = cycleNext & -(cycleNext < (s32) *(u16 *)((s8 *)component + 0x32));
            cycleFrame = cycleNext;
            *(s16 *)((s8 *)component + 0x2A) = cycleFrame;
            if (linkedNode != NULL) {
                *(s8 *)((s8 *)linkedNode + 3) = (s8) cycleFrame;
            }
            cycleRate = *(u16 *)((s8 *)component + 0x34);
            if (cycleRate != 0) {
                *(u16 *)((s8 *)component + 0x28) = (u16) ((0x14 / (s32) cycleRate) - 1);
            } else {
                *(u16 *)((s8 *)component + 0x28) = 0U;
            }
        }
    }
    if (isComponentOutsideBounds(actor) != 0) {
        freeActor(actor);
    }
}

