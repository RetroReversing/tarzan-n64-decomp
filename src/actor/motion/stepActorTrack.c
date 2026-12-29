#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
s16 stepSequenceTrack(void *, void *, void *);
s16 stepActorScript(void *, void *, void *);

/* Advances an actor's track when it has the 0x500 flags, a track owner at +0x38 and a tag-0x400 component. The component's kind byte picks a sequence step (1) or a script step (2); otherwise returns 1 (done). */ s16 stepActorTrack(void *actor) {
    void *trackOwner;
    void *trackComp;

    if ((*(s32 *)actor & 0x500) != 0x500) {
        return 1;
    }
    trackOwner = *(void **)((s8 *)actor + 0x38);
    if (trackOwner == NULL) {
        return 1;
    }
    trackComp = findComponentByTag(actor, 0x400);
    if (trackComp == NULL) {
        return 1;
    }
    switch (*(u8 *)((s8 *)trackComp + 3)) {
        case 1:
            return stepSequenceTrack(actor, trackOwner, trackComp);
        case 2:
            return stepActorScript(actor, trackOwner, trackComp);
    }
    return 1;
}

