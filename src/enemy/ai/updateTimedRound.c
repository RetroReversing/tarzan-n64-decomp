#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 timeBonusTier;
extern s32 assetBlockBase;
extern void *playerAnchorNode;
extern s16 D_80249450[][3];
extern s16 D_802494A0[];
extern s32 raceCountdown;
extern u16 D_8024A276;
extern u16 passedCheckpoints;
extern s16 checkpointIndex;
extern s16 D_8024A286;

void playSfxAt(s32, s32, void *);
s32 findTrackIndexOrNeg(s32);
void actorUpdateTransform(void *);
void *spawnActor(s32, s32, s32, s32, s32);
void *findComponentByTag(void *, s32);
void deactivateEntryById(s32);
void func_80240084_code_80240000(void);
void func_802400A0_code_80240000(void);
void func_80240B08_code_80240000(s32);
void func_80240B14_code_80240000(void *, s32);
void func_80240BF8_code_80240000(void *, s32);
void func_80242478_code_80240000(void);
void func_80245578_code_80240000(s32);

/* Counts a 300-frame round timer; on expiry it ends the round, otherwise it spawns a bonus actor for the current slot. */ void updateTimedRound(void *arg0) {
    void *owner;
    void *timerTag;
    void *stateTag;
    void *spawned;

    owner = *(void **)((s8 *)arg0 + 0x38);
    timerTag = findComponentByTag(arg0, 0x10000001);
    stateTag = findComponentByTag(arg0, 0x800);
    deactivateEntryById(0x1017);
    if (*(s32 *)((s8 *)assetBlockBase + 0x129C) == 0) {
        D_8024A286++;
        if (D_8024A286 >= 0x12C) {
            raceCountdown = 0;
            passedCheckpoints |= 1 << checkpointIndex;
            D_8024A276 |= 1 << checkpointIndex;
            func_80242478_code_80240000();
            *(u16 *)((s8 *)owner + 0xE) &= 0x7FFF;
            func_80240B08_code_80240000(5);
            func_80240084_code_80240000();
            func_802400A0_code_80240000();
            func_80245578_code_80240000(0x40);
        }
    } else {
        playSfxAt(0x14A, 0, (s8 *)owner + 0x14);
        func_80240BF8_code_80240000(owner, D_802494A0[checkpointIndex] != 0 ? 0x7D0 : -0x7D0);
        *(u16 *)((s8 *)owner + 0xE) |= 0x8000;
        *(s32 *)((s8 *)stateTag + 0x10) = 0;
        *(s32 *)((s8 *)stateTag + 0x20) = 0;
        *(s32 *)((s8 *)stateTag + 0x30) = 0;
        *(s32 *)((s8 *)timerTag + 0xC) = 0x1F;
        *(s32 *)((s8 *)stateTag + 0x10) = 0x12;
        func_80240B14_code_80240000(arg0, 0xD);
        func_80240B08_code_80240000(2);
        raceCountdown = D_80249450[checkpointIndex][timeBonusTier];
        switch (checkpointIndex) {
        case 1:
            spawned = spawnActor(*(s32 *)((s8 *)playerAnchorNode + 8), *(s32 *)((s8 *)playerAnchorNode + 0xC) - 0x190, *(s32 *)((s8 *)playerAnchorNode + 0x10), 0xC8, 0x11);
            if (spawned != NULL) {
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x110) = findTrackIndexOrNeg(0x7D3);
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x10C) = 0xA;
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x108) = 1;
                actorUpdateTransform(*(void **)((s8 *)spawned + 0x38));
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x18) += *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x58);
                *(u16 *)((s8 *)spawned + 0x4A) |= 0x400;
            }
            break;
        case 2:
            spawned = spawnActor(*(s32 *)((s8 *)playerAnchorNode + 8), *(s32 *)((s8 *)playerAnchorNode + 0xC) - 0x190, *(s32 *)((s8 *)playerAnchorNode + 0x10), 0xC8, 0x11);
            if (spawned != NULL) {
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x110) = findTrackIndexOrNeg(0x7D1);
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x10C) = 0xA;
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x108) = 1;
                actorUpdateTransform(*(void **)((s8 *)spawned + 0x38));
                *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x18) += *(s32 *)((s8 *)*(void **)((s8 *)spawned + 0x38) + 0x58);
                *(u16 *)((s8 *)spawned + 0x4A) |= 0x800;
            }
            break;
        }
    }
}

