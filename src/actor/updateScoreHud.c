#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u16 bonusCountLimit;
extern u16 bonusCount;
extern u16 dialHoldFlags;
extern s32 timeBonusTier;
extern u8 coinCount;
extern u8 bonusTickCounter;
extern s32 score;
extern u16 coinScoreStepTable[];
extern s32 D_80190524;
extern s32 tallySpeed;
extern s32 hudTimer;
extern s32 scoreTallyState;
extern s16 D_80190DA8;
extern u16 D_80190DAA;
extern s16 D_80190DD0;
extern u16 D_80190DD2;
extern s16 D_80190DF8;
extern u16 D_80190DFA;
extern s16 D_80190E20;
extern u16 D_80190E22;
extern u16 scoreHudAnimFrame;
extern s32 D_80192168;
extern u32 nextCoinScore;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    u8 pad10[0x8];
    s32 unk18;
} UnkStruct;

extern UnkStruct *D_801905F4;
extern UnkStruct *tallySprite;

s32 playSfxAt(s32, s32, s32);
void collectCoin(void);

/* Keeps the score digits and the coin-tally animation on screen each frame.
 * Every nextCoinScore points awards a coin; when the score tally is running, the
 * digits count down into coins and the bar animates. */
void updateScoreHud(void) {
    s32 value;

    if ((u32)score >= nextCoinScore) {
        nextCoinScore += coinScoreStepTable[timeBonusTier];
        collectCoin();
    }
    if (D_801905F4 != NULL) {
        if (!(bonusTickCounter & 1) && (bonusCount >= bonusCountLimit)) {
            bonusCount = bonusCountLimit;
            if (D_80192168 == 0) {
                hudTimer = 0xA0;
                D_80192168 = 1;
                playSfxAt(0x91, 0, 0);
            }
        }
        {
            u16 *ep = &D_801905F4->unkE;
            *ep |= 0x8000;
        }
        if (dialHoldFlags & 1) {
            if (D_801905F4->unk18 < 0) {
                D_801905F4->unk18 += 0x30;
            } else {
                D_801905F4->unk18 = 0;
            }
            if (scoreHudAnimFrame != 0) {
                scoreHudAnimFrame++;
                if (scoreHudAnimFrame >= 0x18) {
                    scoreHudAnimFrame = 0;
                }
            }
        } else {
            if (hudTimer < 0) {
                if (D_801905F4->unk18 >= -0x1BF) {
                    D_801905F4->unk18 -= 0x30;
                } else {
                    D_801905F4->unkE &= 0x7FFF;
                }
            } else {
                if (D_801905F4->unk18 < 0) {
                    D_801905F4->unk18 += 0x30;
                } else {
                    D_801905F4->unk18 = 0;
                }
                hudTimer--;
            }
            scoreHudAnimFrame++;
            if (scoreHudAnimFrame >= 0x18) {
                scoreHudAnimFrame = 0;
            }
        }
        D_801905F4->unkC = scoreHudAnimFrame + 0x2000;
        if (D_80192168 != 0) {
            D_80190DA8 = 0x200F;
            D_80190DD0 = 0x200F;
            D_80190DF8 = 0x2010;
            D_80190E20 = 0x201A;
            D_80190DAA |= 0x8000;
            D_80190DD2 |= 0x8000;
            D_80190DFA |= 0x8000;
            D_80190E22 |= 0x8000;
        } else {
            value = score;
            D_80190DA8 = (value % 10) + 0x200F;
            value /= 10;
            if (value != 0) {
                D_80190DD2 |= 0x8000;
                D_80190DD0 = (value % 10) + 0x200F;
            } else {
                D_80190DD2 &= 0x7FFF;
            }
            value /= 10;
            if (value != 0) {
                D_80190DFA |= 0x8000;
                D_80190DF8 = (value % 10) + 0x200F;
            } else {
                u16 *fp = &D_80190DFA;
                *fp &= 0x7FFF;
            }
            {
                u16 *fp = &D_80190E22;
                *fp &= 0x7FFF;
            }
        }
        if (tallySprite != NULL) {
            tallySprite->unkC = scoreHudAnimFrame + 0x2000;
            switch (scoreTallyState) {
            case 1:
                tallySprite->unk18 = 0;
                tallySpeed = 0;
                hudTimer = 0x78;
                if (D_801905F4->unk18 == 0) {
                    scoreTallyState = 2;
                    playSfxAt(0x91, 0, 0);
                }
                break;
            case 2:
                tallySprite->unkE |= 0x8000;
                tallySpeed += 4;
                D_801905F4->unkE &= 0x7FFF;
                if (tallySpeed >= 0x51) {
                    tallySpeed = 0x50;
                }
                tallySprite->unk18 += tallySpeed;
                if (tallySprite->unk18 >= 0x401) {
                    u8 *lp;
                    scoreTallyState = 3;
                    lp = &coinCount;
                    *lp = *lp + 1;
                    if ((s8)*lp >= 100) {
                        *lp = 99;
                    }
                    D_80190524 = 0;
                }
                break;
            case 3:
                tallySprite->unkE |= 0x8000;
                tallySpeed -= 4;
                D_801905F4->unkE &= 0x7FFF;
                if (tallySpeed < 0) {
                    tallySpeed = 0;
                    scoreTallyState = 4;
                }
                tallySprite->unk18 -= tallySpeed;
                break;
            case 4:
                tallySprite->unkE |= 0x8000;
                tallySpeed += 4;
                D_801905F4->unkE &= 0x7FFF;
                if (tallySpeed >= 0x51) {
                    tallySpeed = 0x50;
                }
                tallySprite->unk18 += tallySpeed;
                if (tallySprite->unk18 >= 0x501) {
                    tallySprite->unkE &= 0x7FFF;
                    scoreTallyState = 0;
                    D_801905F4->unkE |= 0x8000;
                }
                break;
            }
        } else {
            scoreTallyState = 0;
        }
    }
}

