#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void *playSfxAt(s32, void **, void *);
/* Plays the enemy's mode-dependent sound effects (mode 1: sfx 0x3B; mode 2: sfx 0x3B and 0x3C), clears the component's timer, and frees the actor when its flag at +0x44 is set. */ void updateSpawnedEnemySfx(void *actor) {
    void *component;
    void *record;
    s32 mode;
    void **ownerSlot;
    void *pos;

    component = *(void **)((s8 *)actor + 0x38);
    if (component != NULL) {
        *(s16 *)((s8 *)component + 0xE) = 0;
        record = *(void **)((s8 *)actor + 0x34);
        if (record != NULL) {
            mode = *(s32 *)((s8 *)(*(void **)((s8 *)record + 0x10)) + 4);
            switch (mode) {
            case 1:
                playSfxAt(0x3B, (void **)((u8 *)component + 0x104), (u8 *)component + 0x14);
                break;
            case 2:
                ownerSlot = (void **)((u8 *)component + 0x104);
                pos = (u8 *)component + 0x14;
                playSfxAt(0x3B, ownerSlot, pos);
                playSfxAt(0x3C, ownerSlot, pos);
                break;
            }
        }
    }
    if (*(u16 *)((s8 *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}

