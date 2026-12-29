#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern void *findComponentByTag(void *, s32);
extern s16 stepActorTrack(void *);
extern s32 *spawnActor(s32, s32, s32, u16, u16);
extern void *playSfxAt(s32, void **, void *);
extern void freeActorWithLinkedFlag(void *);
extern u32 Rand_Range(u32);
extern s16 angleCosTable[];
extern s16 angleSinTable[];

/* Runs the actor's track effects: when the track is in state 1 it spawns two spark actors and a random explosion sound, then frees the actor; in state 3 it only plays a random sound. */
void updateActorTrackEffects(void *actor) {
    s32 spawnPos[6];
    u32 roll;
    void *component;

    component = findComponentByTag(actor, 0x10000000);
    if (component == NULL) {
        return;
    }
    switch (stepActorTrack(actor)) {
    case 1:
        spawnPos[0] = *(s32 *)((char *)component + 0x18) - ((s32)(*(s16 *)((char *)angleSinTable + ((*(u16 *)((char *)*(void **)((char *)actor + 0x38) + 0xA2) & 0xFFF) * 4)) * 0x73) >> 0xB);
        spawnPos[2] = *(s32 *)((char *)component + 0x20) - ((s32)(*(s16 *)((char *)angleCosTable + ((*(u16 *)((char *)*(void **)((char *)actor + 0x38) + 0xA2) & 0xFFF) * 4)) * 0x73) >> 0xB);
        spawnPos[1] = *(s32 *)((char *)component + 0x1C);
        spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x192, 0x11);
        spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x194, 0x11);
        roll = Rand_Range(3U);
        if (roll == 0) {
            playSfxAt(0x10B, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        if (roll == 1) {
            playSfxAt(0x10C, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        if (roll == 2) {
            playSfxAt(0x10D, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        freeActorWithLinkedFlag(actor);
        break;
    case 3:
        roll = Rand_Range(3U);
        if (roll == 0) {
            playSfxAt(0x110, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        if (roll == 1) {
            playSfxAt(0x111, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        if (roll == 2) {
            playSfxAt(0x112, NULL, (char *)*(void **)((char *)actor + 0x38) + 0x14);
        }
        break;
    }
}

