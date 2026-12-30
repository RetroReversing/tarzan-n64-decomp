#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetBlockBase;
void attachToOwner(void *node);
s32 freeActor(void *actor);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 setupEffectActor;

/* Attaches the actor's child at +0x38, if any: marks the child active, gives it blockBase + 0x5E8 as its +0x10 pointer, attaches it and tags the actor, then clears its +0x50 field. Frees the actor when its +0x44 flag is set. */
void attachAssetComponent(void *actor) {
    void *child;
    s32 blockBase;

    child = *(void **)((char *)actor + 0x38);
    if (child != NULL) {
        blockBase = assetBlockBase;
        *(s16 *)((char *)child + 0xA6) = 1;
        *(s32 *)((char *)child + 0x10) = blockBase + 0x5E8;
        attachToOwner(child);
        initTaggedComponent((s32)actor, (unsigned char *)(&setupEffectActor) + 0x50);
        *(s32 *)((char *)actor + 0x50) = 0;
    }
    if (*(u16 *)((char *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}

