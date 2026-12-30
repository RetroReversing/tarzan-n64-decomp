#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void actorUpdateTransform(void *);
void *spawnComponent(s32, s32, s32);
void *spawnActor(s32, s32, s32, u16, s32);
s32 freeActor(void *);
extern s32 D_80192168;

/* Spawns a spray actor of sprayType at the emitter, with a randomized height (within heightSpread of baseHeight) and a randomized spark speed (within speedSpread); the spark component is set up on the spray. Frees the spray if it is marked for removal. */
void spawnSprayBurst(s32 sprayType, s32 ownerRef, s32 baseHeight, s32 yOffset, s32 heightSpread, s32 speedSpread) {
    void *data;
    void *spray;
    void *spark;

    if ((D_80192168 != 0) & (sprayType == 5)) {
        return;
    }
    spray = spawnActor(0, 0, 0, sprayType & 0xFFFF, 0x11);
    if (spray != NULL) {
        data = *(void **)((u8 *)spray + 0x38);
        if (data != NULL) {
            *(s32 *)((u8 *)data + 0x108) = 1;
            *(s32 *)((u8 *)data + 0x110) = ownerRef;
            *(s32 *)((u8 *)data + 0x10C) = baseHeight + (heightSpread - Rand_Range(heightSpread * 2));
            actorUpdateTransform(data);
            *(s32 *)((u8 *)data + 0x18) += *(s32 *)((u8 *)data + 0x58);
            *(s32 *)((u8 *)data + 0x14) += *(s32 *)((u8 *)data + 0x54);
            *(s32 *)((u8 *)data + 0x1C) += *(s32 *)((u8 *)data + 0x5C);
            *(s32 *)((u8 *)data + 0x18) += yOffset;
            speedSpread = speedSpread - Rand_Range(speedSpread * 2);
            *(s32 *)((u8 *)data + 0x6C) -= 0x100;
            spark = spawnComponent((s32)spray, 0x20, 0x40000063);
            if (spark != NULL) {
                *(s16 *)((u8 *)spark + 0x12) = 8;
                *(u8 *)((u8 *)spark + 0x1E) = 0x84;
                *(s16 *)((u8 *)spark + 0x1C) = 0x46;
                *(s16 *)((u8 *)spark + 0x10) = 0;
                *(s16 *)((u8 *)spark + 0xC) = 0;
                *(s16 *)((u8 *)spark + 0xE) = 0;
                *(s16 *)((u8 *)spark + 0x14) = 0;
                *(s16 *)((u8 *)spark + 0x16) = 0;
                *(s16 *)((u8 *)spark + 0x18) = 0;
                *(s16 *)((u8 *)spark + 0x1A) = speedSpread;
                *(s8 *)((u8 *)spark + 0x1F) = 3;
            }
        }
    }
    if (*(u16 *)((u8 *)spray + 0x44) != 0) {
        freeActor(spray);
    }
}

