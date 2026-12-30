#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 Rand_Range(s32);
void freeActor(void *);
void freeActorWithLinkedFlag(void *);
extern s8 selectedEntryIndex;
extern s32 assetBlockBase;
extern u16 D_80173770[];
extern u16 collectedFlags;

/* Sets up a spray actor from its spawn parent: picks the spray variant (from the parent's kind, or at random when there is no parent), chooses the animation from the variant, and frees the actor when its free flag is set. */
void setupSprayActor(void *arg0) {
    s32 kind;
    s32 variant;
    u16 animFrame;
    void *comp;
    void *target;
    void *targetComp;

    comp = *(void **)((u8 *)arg0 + 0x38);
    if (comp != NULL) {
        *(s32 *)((u8 *)comp + 0x10) = assetBlockBase + 0x57C;
        *(s16 *)((u8 *)comp + 0xA6) = 1;
        target = *(void **)((u8 *)arg0 + 0x34);
        if (target != NULL) {
            targetComp = *(void **)((u8 *)target + 0x10);
            *(s32 *)((u8 *)comp + 0x18) -= *(s32 *)((u8 *)targetComp + 4);
            *(s32 *)((u8 *)comp + 0x6C) = *(s32 *)((u8 *)targetComp + 8);
            kind = *(s32 *)((u8 *)targetComp + 0x10);
            variant = *(s32 *)((u8 *)targetComp + 0xC);
            if (kind != 0) {
                *(s32 *)((u8 *)arg0 + 0x50) = kind;
                *(s32 *)((u8 *)comp + 0xB4) = 1;
                animFrame = D_80173770[kind & 0xF];
                *(s32 *)((u8 *)comp + 0xB0) = animFrame;
                *(s32 *)((u8 *)comp + 0xAC) = animFrame;
                *(s32 *)((u8 *)comp + 0xA8) = animFrame;
            }
        } else {
            variant = 0;
            if (selectedEntryIndex != 9) {
                variant = Rand_Range(2);
            }
        }
        *(s32 *)((u8 *)arg0 + 0x4C) = variant;
        switch (variant) {
            case 1:
                *(s16 *)((u8 *)comp + 0xC) = 0x2024;
                break;
            case 2:
                *(s16 *)((u8 *)comp + 0xC) = 0x2025;
                break;
            case 10:
                if (collectedFlags & 0x10) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                *(s16 *)((u8 *)comp + 0xC) = 0x2028;
                break;
            case 20:
                *(s16 *)((u8 *)comp + 0xC) = 0x2029;
                break;
            default:
                *(s16 *)((u8 *)comp + 0xC) = 0x2023;
                break;
        }
    }
    if (*(u16 *)((u8 *)arg0 + 0x44) != 0) {
        freeActor(arg0);
    }
}
