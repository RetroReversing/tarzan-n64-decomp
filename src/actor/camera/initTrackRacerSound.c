#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x92];
    s16 unkA6;
} Sub52B0_38;

typedef struct {
    u8 pad0[0x38];
    Sub52B0_38 *unk38;
} Obj52B0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
} Rec52B0;

extern s32 D_80246A08;
extern s32 D_800E18A4;
extern Rec52B0 *spawnComponent(Obj52B0 *arg0, s32 arg1, s32 arg2);
extern void *func_8000E9FC(Obj52B0 *arg0, s32 *arg1);
extern void func_8000EBA4(void *arg0, s32 arg1);
extern void func_80001530(s32 arg0, void *arg1, void *arg2);

/* Sets up a track racer's sound: spawns the sound component, loads its sound sequence into
 * the node, and plays the racer's start cue at its position. */
void initTrackRacerSound(Obj52B0 *actor) {
    Rec52B0 *soundComp = spawnComponent(actor, 0x14, 0x10000000);
    if (soundComp != 0) {
        actor->unk38->unkA6 = 1;
        soundComp->unk10 = func_8000E9FC(actor, &D_80246A08);
        if (soundComp->unk10 != 0) {
            soundComp->unkC = 0;
            actor->unk38->unk10 = D_800E18A4 + 0x2298;
            func_8000EBA4(soundComp->unk10, 0);
            func_80001530(0x8B, (u8 *)actor->unk38 + 0x104, (u8 *)actor->unk38 + 0x14);
        }
    }
}

