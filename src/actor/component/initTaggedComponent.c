#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *allocTemplateOwnedBlock();
void *findComponentByTag();
s32 advanceSequence();

/* If the descriptor's flags have bit 0x400, finds (or creates) the owner's component with that tag, stores the flags in its low byte, copies the two descriptor words into it and advances its sequence; returns it or NULL. */ void *initTaggedComponent(s32 owner, void *desc) {
    s32 flags;
    void *component;

    flags = *(s32 *)((s8 *)desc + 8);
    if ((flags & 0x400) && ((component = findComponentByTag(owner, 0x400)) != NULL || (component = allocTemplateOwnedBlock(owner)) != NULL)) {
        flags &= 0xFF;
        *(s32 *)component = (*(s32 *)component & ~0xFF) | flags;
        *(s32 *)((s8 *)component + 0xC) = *(s32 *)desc;
        *(s32 *)((s8 *)component + 0x10) = *(s32 *)((s8 *)desc + 4);
        advanceSequence(component);
        return component;
    }
    return NULL;
}

