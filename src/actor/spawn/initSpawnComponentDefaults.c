#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s32 unk10;
    u8 pad14[0x92];
    s16 unkA6;
} UnkSub_2C8C;

typedef struct {
    u8 pad0[0x38];
    UnkSub_2C8C *unk38;
} UnkArg_2C8C;

extern s32 D_800E18A4;

/* Resets the spawn component hanging off actor+0x38: clears unkA6 and sets its unk10 from assetBlockBase plus 0x2298 and its unkC to 0x2004. */ void initSpawnComponentDefaults(UnkArg_2C8C *actor) {
    actor->unk38->unkA6 = 0;
    actor->unk38->unk10 = D_800E18A4 + 0x2298;
    actor->unk38->unkC = 0x2004;
}

