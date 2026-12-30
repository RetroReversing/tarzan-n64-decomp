#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 assetBlockBase;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[2];
    s32 unk10;
    Vec3 unk14;
    u8 pad20[0x28];
    Vec3 unk48;
    u8 pad54[0x52];
    s16 unkA6;
} Inner;

typedef struct {
    u8 pad0[0x28];
    s32 flags;
    u8 pad2C[0xC];
    Inner *inner;
} Outer;

/* Flags the actor with 0x10000 and, if it has inner state, resets it: copies the position into +0x48, points +0x10 into the asset block, sets +0xC to 0x200F and clears +0xA6. */ /* Flags the actor with 0x10000 and, if it has inner state, resets it: copies the position into +0x48, points +0x10 into the asset block, and clears the counters. */ void resetActorInnerState(Outer *arg0) {
    Inner *inner = arg0->inner;
    arg0->flags |= 0x10000;
    if (inner != NULL) {
        inner->unk48 = inner->unk14;
        inner->unk10 = assetBlockBase + 0x57C;
        inner->unkC = 0x200F;
        inner->unkA6 = 0;
    }
}

