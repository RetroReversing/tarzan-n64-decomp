#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
void startPadRumble(s32, s32, u8);
void *spawnActorVariant(void *, u16, u16, u16);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
extern u8 cameraAngles[];

/* Per-frame update for an actor that is triggered by its owner (owner pointer at +0x38). When the
 * owner's trigger flag (+0x60) is set and the actor has a component tagged 0x10000004, it plays
 * the trigger sound, spawns the replacement actors at the owner's position and frees this actor.
 * Otherwise it frees the actor once it is out of bounds. */
void updateTriggeredActor(void *arg0) {
    void *owner;
    void *triggerComp;

    owner = *(void **)((s8 *)arg0 + 0x38);
    if (owner != NULL) {
        triggerComp = findComponentByTag(arg0, 0x10000004);
        if ((triggerComp != NULL) && (*(s32 *)((s8 *)owner + 0x60) != 0)) {
            playSfxAt(0x73, NULL, (u8 *)owner + 0x14);
            *(s32 *)(cameraAngles + 0x28) = 6;
            *(s32 *)(cameraAngles + 0x2C) = 0x18;
            startPadRumble(0, 2, 0xF);
            startPadRumble(0, 3, 0xF8);
            spawnActor(*(s32 *)((s8 *)owner + 0x14), *(s32 *)((s8 *)owner + 0x18), *(s32 *)((s8 *)owner + 0x1C), 0xF0U, 0x11U);
            spawnActorVariant(arg0, *(u16 *)((s8 *)triggerComp + 0x12), *(u16 *)((s8 *)triggerComp + 0x14), *(u16 *)((s8 *)triggerComp + 0x16));
            freeActorWithLinkedFlag(arg0);
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
