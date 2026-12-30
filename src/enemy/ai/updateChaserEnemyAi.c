#include "common.h"

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define ABS(x) ((x) >= 0 ? (x) : -(x))

u32 Rand_Range(u32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 checkActorHitBoxes(s8 *);
s32 spawnEffectBurst(void *, s32);
s32 recordHitScore(s8 *, s32);
s32 isTouchingPlayer(void *);
extern s32 D_80245ADC[];
extern void *contactActor;
extern void *playerAnchorNode;
extern void *playerNode;

/* Chaser enemy AI: once provoked (flag at +0x4A) it homes in on the player, plays its
 * attack sound, and steps its track; before that it wakes up when the player is close. */
void updateChaserEnemyAi(s8 *actor) {
    void *target;
    void *aiComp;
    void *animCtl;
    s32 playerPosX;
    s32 targetPosX;
    s32 gap;
    s32 trackStep;
    s32 sfxId;
    s32 dx, dy, dz;

    target = FIELD(actor, void **, 0x38);
    if (target == NULL) {
        return;
    }

    if (FIELD(actor, u16 *, 0x4A) != 0) {

        playerPosX = 999999;
        targetPosX = FIELD(target, s32 *, 0x10C);
        if (FIELD(playerNode, s32 *, 0x108) == 1 && FIELD(playerNode, s32 *, 0x110) == FIELD(target, s32 *, 0x110)) {
            playerPosX = FIELD(playerNode, s32 *, 0x10C);
        }

        gap = targetPosX - playerPosX;
        if (FIELD(target, u8 *, 0x74) != 0) {
            FIELD(target, u8 *, 0x74) -= 1;
        } else if (gap < 0) {
            if (FIELD(target, u8 *, 0x75) != 0) {
                FIELD(target, u8 *, 0x74) = 10;
                FIELD(target, u8 *, 0x75) = 0;
            }
        } else if (FIELD(target, u8 *, 0x75) == 0) {
            FIELD(target, u8 *, 0x74) = 10;
            FIELD(target, u8 *, 0x75) = 0xFF;
        }

        aiComp = findComponentByTag(actor, 0x10000000);
        if (aiComp != NULL) {
            animCtl = FIELD(aiComp, void **, 0x10);
            if (checkActorHitBoxes(actor) != 0) {
                switch (FIELD(aiComp, s32 *, 0x58)) {
                case 1:
                    playSfxAt(0x1C9, (void **)((u8 *)target + 0x104), (u8 *)target + 0x14);
                    break;
                case 3:
                    playSfxAt(0x1D4, (void **)((u8 *)target + 0x104), (u8 *)target + 0x14);
                    break;
                case 5:
                    playSfxAt(0x1C9, (void **)((u8 *)target + 0x104), (u8 *)target + 0x14);
                    break;
                case 4:
                    playSfxAt(0x1D4, (void **)((u8 *)target + 0x104), (u8 *)target + 0x14);
                    break;
                case 2:
                case 6:
                    playSfxAt(0x1D9, (void **)((u8 *)target + 0x104), (u8 *)target + 0x14);
                    break;
                }
                FIELD(actor, u16 *, 0x48) = 0;
                setSequenceIndex(animCtl, 8);
                if (FIELD(aiComp, s32 *, 0xC) != 9) {
                    FIELD(aiComp, s32 *, 0xC4) = FIELD(aiComp, s32 *, 0xC);
                }
                FIELD(aiComp, s32 *, 0xC) = 9;
            }

            if (FIELD(actor, s16 *, 0x3E) < 0) {
                spawnEffectBurst(target, 2);
                switch (Rand_Range(6)) {
                case 1:
                    sfxId = 0x1BF;
                    break;
                case 2:
                    sfxId = 0x1C5;
                    break;
                case 3:
                    sfxId = 0x1CA;
                    break;
                case 4:
                    sfxId = 0x1D1;
                    break;
                case 5:
                    sfxId = 0x1D5;
                    break;
                default:
                    sfxId = 0x1B9;
                    break;
                }
                playSfxAt(sfxId, NULL, (u8 *)target + 0x14);
                freeActor(actor);
                return;
            }

            trackStep = stepActorTrack(actor);
            if (trackStep == 5) {
                FIELD(actor, u16 *, 0x48) = 1;
            }
            steerActorMotion(actor, FIELD(actor, u16 *, 0x48) != 0 ? FIELD(actor, s32 *, 0x50) : 0);

            switch (FIELD(aiComp, s32 *, 0xC)) {
            case 10:
                if (playerPosX != 999999) {
                    targetPosX = FIELD(target, s32 *, 0x10C);
                    gap = targetPosX - playerPosX;
                    FIELD(target, s32 *, 0x18) += FIELD(target, s32 *, 0x58);
                    if (gap < 0) {
                        FIELD(target, u8 *, 0x75) = 0;
                    } else {
                        FIELD(target, u8 *, 0x75) = 0xFF;
                    }
                    if (ABS(gap) < 0x181) {
                        FIELD(actor, u16 *, 0x48) = 0;
                        FIELD(aiComp, s32 *, 0xC) = 8;
                        setSequenceIndex(animCtl, 4);
                    }
                    if (isTouchingPlayer(target) != 0) {
                        recordHitScore(actor, 8);
                        contactActor = target;
                        FIELD(actor, u16 *, 0x48) = 0;
                        setSequenceIndex(animCtl, 8);
                        if (FIELD(aiComp, s32 *, 0xC) != 9) {
                            FIELD(aiComp, s32 *, 0xC4) = FIELD(aiComp, s32 *, 0xC);
                        }
                        FIELD(aiComp, s32 *, 0xC) = 9;
                    }
                } else {
                    goto idle_state;
                }
                break;
            case 8:
                if (playerPosX <= 999997) {
                    gap = targetPosX - playerPosX;
                    if (gap < 0) {
                        FIELD(target, u8 *, 0x75) = 0;
                    } else {
                        FIELD(target, u8 *, 0x75) = 0xFF;
                    }
                    if (trackStep == 7) {
                        s32 bodyY = FIELD(target, s32 *, 0x18);
                        s32 yGap = FIELD(playerAnchorNode, s32 *, 0xC) - bodyY;
                        if (yGap < 0) {
                            yGap = -yGap;
                        }
                        if (yGap < 0x100 && ABS(gap) < 0x190) {
                            recordHitScore(actor, 0x200E);
                        }
                    }
                    if (isTouchingPlayer(target) != 0) {
                        recordHitScore(actor, 8);
                        contactActor = target;
                    }
                } else {
idle_state:
                    FIELD(actor, u16 *, 0x48) = 0;
                    setSequenceIndex(animCtl, 0);
                    FIELD(aiComp, s32 *, 0xC) = 11;
                    break;
                }
                if (trackStep == 11) {
                    FIELD(actor, u16 *, 0x48) = 0;
                    if (playerPosX < 0 || ABS(gap) >= 0x181) {
                        setSequenceIndex(animCtl, 0);
                        FIELD(aiComp, s32 *, 0xC) = trackStep;
                    } else {
                        setSequenceIndex(animCtl, D_80245ADC[Rand_Range(3)]);
                    }
                }
                break;
            case 11:
                if (trackStep == 11) {
                    FIELD(actor, u16 *, 0x48) = 0;
                    if (playerPosX != 999999 && ABS(gap) >= 0x181) {
                        setSequenceIndex(animCtl, 1);
                        FIELD(aiComp, s32 *, 0xC) = 10;
                    }
                }
                if (isTouchingPlayer(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                }
                break;
            case 9:
                if (trackStep == 11) {
                    FIELD(actor, u16 *, 0x48) = 0;
                    FIELD(aiComp, s32 *, 0xC) = FIELD(aiComp, s32 *, 0xC4);
                    if (FIELD(aiComp, s32 *, 0xC) == 10) {
                        setSequenceIndex(animCtl, 1);
                    }
                    if (FIELD(aiComp, s32 *, 0xC) == 8) {
                        setSequenceIndex(animCtl, 4);
                    }
                    FIELD(aiComp, s32 *, 0xC) = trackStep;
                    setSequenceIndex(animCtl, 0);
                }
                if (isTouchingPlayer(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                }
                break;
            }
        }
    } else if (FIELD(FIELD(target, void **, 0x10), s32 *, 0xC) != 0 && FIELD(playerNode, s32 *, 0x108) == 1) {
        dx = FIELD(target, s32 *, 0x14) - FIELD(playerAnchorNode, s32 *, 8);
        dy = FIELD(target, s32 *, 0x18) - FIELD(playerAnchorNode, s32 *, 0xC);
        dz = FIELD(target, s32 *, 0x1C) - FIELD(playerAnchorNode, s32 *, 0x10);
        gap = dx * dx + dy * dy + dz * dz;
        if (gap > 0x400000) {
            FIELD(actor, u16 *, 0x4A) = 1;
            FIELD(target, u16 *, 0xE) |= 0x8000;
        }
    }

    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
