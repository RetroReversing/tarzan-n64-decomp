#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u32 Rand_Range(u32);
extern void initTaggedComponent(void *, void *);
extern void setActorTrack(void *, s32);
extern s32 assetBlockBase;
extern u8 D_80173A2C[];

/* Sets up a spawned actor's state from its spawn params and record (position, flags, value), gives it a random timer when its mode is 1, and initializes its component. */ void initSpawnedActorState(u8 *actor) {
    u8 *state;
    u8 *params;
    u8 *record;
    u16 flagBits;
    s32 recordValue;

    state = *(u8 **)(actor + 0x38);
    *(s32 *)(state + 0x10) = assetBlockBase + 0x12FC;
    *(s16 *)(state + 0xC) = 0x2012;
    *(s16 *)(state + 0xA6) = 0;
    params = *(u8 **)(actor + 0x34);
    if (params != NULL) {
        record = *(u8 **)(params + 0x10);
        *(s32 *)(state + 0x20) = *(s32 *)(record + 4);
        *(s32 *)(state + 0x24) = *(s32 *)(record + 8);
        flagBits = *(u16 *)(state + 0xE);
        recordValue = *(s32 *)(record + 0xC);
        *(s32 *)(state + 0x30) = 0;
        *(s16 *)(state + 0x140) = 0;
        *(u16 *)(state + 0xE) = flagBits | 0x400;
        *(s32 *)(state + 0x28) = recordValue;
    }
    if (*(s32 *)(state + 0x108) == 1) {
        *(s32 *)(actor + 0x4C) = 0xC;
        *(s16 *)(actor + 0x48) = 8;
        *(s16 *)(actor + 0x4A) = Rand_Range(0x3C) + 0x1E;
    } else {
        *(s16 *)(actor + 0x48) = 0;
    }
    initTaggedComponent(actor, D_80173A2C);
    setActorTrack(actor, 0);
}

