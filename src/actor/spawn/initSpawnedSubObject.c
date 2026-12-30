#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Unk21E0;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x86];
    s16 unkA2;
    u8 padA4[0x2];
    s16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Sub3F18_38;

typedef struct {
    u8 pad0[0x38];
    Sub3F18_38 *unk38;
} Obj3F18;

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
} Rec3F18;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
} Rec3F18_B;

extern Unk21E0 *playerAnchorNode;
extern s32 assetBlockBase;
extern s32 D_80246724;
extern Rec3F18 *spawnComponent(Obj3F18 *arg0, s32 arg1, s32 arg2);
extern Rec3F18_B *func_8000E9FC(Obj3F18 *arg0, s32 *arg1);
extern s32 func_80002508(s32 arg0);

/* Sets the sub-object's default transform (zero x-offset, anchor height plus 0x80, base 0x21C0 into the asset block, scale 0x2000 on all three axes), spawns a tagged component for it and gives that component a random 0-7 value. */
void initSpawnedSubObject(Obj3F18 *owner) {
    Rec3F18 *spawned;
    Rec3F18_B *tagged;

    owner->unk38->unkA6 = 0;
    spawned = spawnComponent(owner, 0x60, 0x10000000);
    if (spawned != 0) {
        owner->unk38->unkA2 = 0;
        owner->unk38->unk18 = playerAnchorNode->unkC + 0x80;
        owner->unk38->unk10 = assetBlockBase + 0x21C0;
        owner->unk38->unkB4 = 1;
        owner->unk38->unkA8 = 0x2000;
        owner->unk38->unkAC = 0x2000;
        owner->unk38->unkB0 = 0x2000;
        spawned->unk38 = 0;
        tagged = func_8000E9FC(owner, &D_80246724);
        if (tagged != 0) {
            tagged->unk16 = func_80002508(0x80) & 7;
        }
    }
}

