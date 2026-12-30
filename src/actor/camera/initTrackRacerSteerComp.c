#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[0x2];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x8A];
    s16 unkA6;
} Sub3018_38;

typedef struct {
    u8 pad0[0x38];
    Sub3018_38 *unk38;
} Obj3018;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Rec3018;

extern s32 D_800E18A4;
extern Rec3018 *spawnComponent(Obj3018 *arg0, s32 arg1, s32 arg2);
extern s32 func_80002508(s32 arg0);

/* Sets up a track racer's node and spawns its steering component with a random phase, copying the
 * node's angle into it. */
void initTrackRacerSteerComp(Obj3018 *actor) {
    Rec3018 *steerComp;

    actor->unk38->unk10 = D_800E18A4 + 0x57C;
    actor->unk38->unkC = 0x2029;
    actor->unk38->unkA6 = 0;
    steerComp = spawnComponent(actor, 0x60, 0x20000000);
    if (steerComp != 0) {
        steerComp->unkC = 2;
        steerComp->unk14 = func_80002508(0x40) + 0x80;
        steerComp->unk10 = 0;
        steerComp->unk28 = 0;
        steerComp->unk2C = 0;
        steerComp->unk30 = 0;
        steerComp->unk34 = 0;
        steerComp->unk24 = actor->unk38->unk18;
    }
}

