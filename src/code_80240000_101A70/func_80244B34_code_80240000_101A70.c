#include "common.h"

/* adapted from similar verified C in updateExplosionActor in TARZAN (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
void releaseSoundEmitterSlot(s32 *);
void appendActorChild(void *, void *);
void *playSfxAt(s32, void **, void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
extern s32 D_802481E0;
extern s32 D_802481E8;

/* On the free flag (0x8000) releases its sound slots and frees its children; otherwise it marks itself, spawns eight burst children at its parent's position, plays the two burst sounds, and frees itself if flagged. */ void func_80244B34_code_80240000_101A70(void *self) {
    s32 *child;
    s32 i;
    void *parent;

    if (*(u16 *)((s8 *)self + 0x42) & 0x8000) {
        releaseSoundEmitterSlot(&D_802481E0);
        releaseSoundEmitterSlot(&D_802481E8);
        self = *(void **)((s8 *)self + 0x18);
        while (self != NULL) {
            child = self;
            self = *(void **)((s8 *)self + 0x18);
            freeActor(child);
        }
    } else {
        parent = *(void **)((s8 *)self + 0x38);
        *(s32 *)((s8 *)self + 0x28) |= 4;
        if (parent != NULL) {
            *(s16 *)((s8 *)parent + 0xE) = 0;
            for (i = 0; i < 8; i++) {
                child = spawnActor(*(s32 *)((s8 *)parent + 0x14), *(s32 *)((s8 *)parent + 0x18), *(s32 *)((s8 *)parent + 0x1C), 230U, 0x11U);
                if (child != NULL) {
                    appendActorChild(self, child);
                }
            }
            *(s32 *)((s8 *)self + 0x4C) = 0;
            playSfxAt(0x3B, (void **)&D_802481E0, (s8 *)parent + 0x14);
            playSfxAt(0x3C, (void **)&D_802481E8, (s8 *)parent + 0x14);
        }
        if (*(u16 *)((s8 *)self + 0x44) != 0) {
            freeActor(self);
        }
    }
}
