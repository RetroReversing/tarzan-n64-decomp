#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    u8 pad14[0x1C];
    s32 unk30;
    u8 pad34[0x72];
    s16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Sub50A0_38;

typedef struct {
    u8 pad0[0x38];
    Sub50A0_38 *unk38;
    u8 pad3C[0xC];
    s16 unk48;
} Obj50A0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Rec50A0;

extern s32 assetBlockBase;
extern Rec50A0 *spawnComponent(Obj50A0 *arg0, s32 arg1, s32 arg2);

/* Variant of initSpawnedSubObject: clears the sub-object's animation-ish fields, sets its flags and default transform (scale 0xFFF on all axes), spawns a 0x18-byte component and zeroes it. */
void initSpawnedSubObjectAlt(Obj50A0 *owner) {
    Rec50A0 *spawned;

    owner->unk38->unkA6 = 0;
    spawned = spawnComponent(owner, 0x18, 0x10000000);
    if (spawned != 0) {
        owner->unk38->unkE |= 0xC00;
        owner->unk38->unk30 = 0x1000;
        owner->unk38->unk10 = assetBlockBase + 0x2298;
        owner->unk38->unkC = 0x201E;
        owner->unk38->unkB4 = 1;
        owner->unk38->unkA8 = 0xFFF;
        owner->unk38->unkAC = 0xFFF;
        owner->unk38->unkB0 = 0xFFF;
        owner->unk48 = 0;
        spawned->unkC = 0;
        spawned->unk10 = 0;
        spawned->unk14 = 0;
    }
}

