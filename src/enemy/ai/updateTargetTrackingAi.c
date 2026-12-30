#include "common.h"

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define ABS(x) ((x) >= 0 ? (x) : -(x))

u32 Rand_Range(u32); /* matched callee */
s32 angleDiff(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 intSqrt(s32); /* matched callee */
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
extern u16 D_80246240;
extern u16 D_80246242;
extern u16 D_80246248;
extern u16 D_80246264;
extern u16 D_8024626C;
extern void *activeSpriteList;
extern void *contactActor;
extern void *playerAnchorNode;
extern void *playerNode;

int abs(int);

static inline s32 getRoomX(void *p, s32 fallback) {
    s32 x = fallback;
    if (FIELD(p, s32 *, 0x110) == D_80246240) {
        x = FIELD(p, s32 *, 0x10C);
    }
    if (FIELD(p, s32 *, 0x110) == D_8024626C) {
        x = FIELD(p, s32 *, 0x10C) + D_80246242;
    }
    if (FIELD(p, s32 *, 0x110) == D_80246248) {
        x = FIELD(p, s32 *, 0x10C) + D_80246242 + D_80246264;
    }
    return x;
}

typedef struct {
    u8 pad00[0x18];
    s32 y;
    u8 pad1C[0x3C];
    s32 vy;
    u8 pad5C[0xB0];
    s32 roomPos;
    s32 room;
} TargetView;

/* Per-frame AI for an enemy that tracks its target actor. It plays alert and attack sounds and steps through chase, attack and return states, and frees itself when it leaves the bounds. */
void updateTargetTrackingAi(s8 *enemy) {
    void *targetActor;
    void *other;
    void *otherTargetActor;
    void *aiState;
    void *animCtl;
    s32 playerX;
    s32 targetX;
    s32 separation;
    s32 sepDist;
    s32 trackResult;
    s32 sfxIndex;
    s32 dx, dy, dz;
    s32 playerOutOfRoom;

    targetActor = FIELD(enemy, void **, 0x38);
    if (targetActor == NULL) {
        return;
    }

    if (FIELD(enemy, u16 *, 0x4A) != 0) {
        playerX = 0xDAC;
        playerOutOfRoom = 1;
        targetX = FIELD(targetActor, s32 *, 0x10C);
        if (FIELD(playerNode, s32 *, 0x108) == 1) {
            if (FIELD(playerNode, s32 *, 0x110) == D_80246240) {
                playerX = FIELD(playerNode, s32 *, 0x10C);
                playerOutOfRoom = 0;
            }
            if (FIELD(playerNode, s32 *, 0x110) == D_8024626C) {
                playerX = FIELD(playerNode, s32 *, 0x10C) + D_80246242;
                playerOutOfRoom = 0;
            }
            if (FIELD(playerNode, s32 *, 0x110) == D_80246248) {
                playerX = FIELD(playerNode, s32 *, 0x10C) + D_80246242 + D_80246264;
                playerOutOfRoom = 0;
            }
        }
        if (FIELD(targetActor, s32 *, 0x110) == D_80246240) {
            targetX = FIELD(targetActor, s32 *, 0x10C);
        }
        if (FIELD(targetActor, s32 *, 0x110) == D_8024626C) {
            targetX = FIELD(targetActor, s32 *, 0x10C) + D_80246242;
        }
        if (FIELD(targetActor, s32 *, 0x110) == D_80246248) {
            targetX = FIELD(targetActor, s32 *, 0x10C) + D_80246242 + D_80246264;
        }
        separation = targetX - playerX;
        if (separation < 0) {
            FIELD(targetActor, u8 *, 0x75) = 0;
        } else {
            FIELD(targetActor, u8 *, 0x75) = 0xFF;
        }

        sepDist = 99999;
        for (other = activeSpriteList; other != NULL; other = FIELD(other, void **, 0x20)) {
            if (other != enemy && FIELD(other, u16 *, 0x46) == 0x150 && FIELD(other, u16 *, 0x4A) != 0) {
                otherTargetActor = FIELD(other, void **, 0x38);
                if (otherTargetActor == NULL) {
                    break;
                }
                dx = FIELD(targetActor, s32 *, 0x14) - FIELD(otherTargetActor, s32 *, 0x14);
                dz = FIELD(targetActor, s32 *, 0x1C) - FIELD(otherTargetActor, s32 *, 0x1C);
                sepDist = intSqrt(dx * dx + dz * dz) >> 6;
                if (angleDiff(arcTan2(dx, dz), FIELD(targetActor, s16 *, 0x132)) >= 0x401) {
                    sepDist = ~sepDist + 1;
                }
                if (FIELD(targetActor, u8 *, 0x75) != 0) {
                    sepDist = ~sepDist + 1;
                }
                break;
            }
        }

        aiState = findComponentByTag(enemy, 0x10000000);
        if (aiState != NULL) {
            animCtl = FIELD(aiState, void **, 0x10);
            if (checkActorHitBoxes(enemy) != 0) {
                switch (FIELD(aiState, s32 *, 0x58)) {
                case 1:
                    playSfxAt(0x1C9, (void **)((u8 *)targetActor + 0x104), (u8 *)targetActor + 0x14);
                    break;
                case 3:
                    playSfxAt(0x1D4, (void **)((u8 *)targetActor + 0x104), (u8 *)targetActor + 0x14);
                    break;
                case 5:
                    playSfxAt(0x1C9, (void **)((u8 *)targetActor + 0x104), (u8 *)targetActor + 0x14);
                    break;
                case 4:
                    playSfxAt(0x1D4, (void **)((u8 *)targetActor + 0x104), (u8 *)targetActor + 0x14);
                    break;
                case 2:
                case 6:
                    playSfxAt(0x1D9, (void **)((u8 *)targetActor + 0x104), (u8 *)targetActor + 0x14);
                    break;
                }
                FIELD(enemy, u16 *, 0x48) = 0;
                setSequenceIndex(animCtl, 8);
                FIELD(aiState, s32 *, 0xC4) = FIELD(aiState, s32 *, 0xC);
                FIELD(aiState, s32 *, 0xC) = 9;
            }

            if (FIELD(enemy, s16 *, 0x3E) < 0) {
                spawnEffectBurst(targetActor, 2);
                switch (Rand_Range(6)) {
                case 1:
                    sfxIndex = 0x1BF;
                    break;
                case 2:
                    sfxIndex = 0x1C5;
                    break;
                case 3:
                    sfxIndex = 0x1CA;
                    break;
                case 4:
                    sfxIndex = 0x1D1;
                    break;
                case 5:
                    sfxIndex = 0x1D5;
                    break;
                default:
                    sfxIndex = 0x1B9;
                    break;
                }
                playSfxAt(sfxIndex, NULL, (u8 *)targetActor + 0x14);
                freeActor(enemy);
                return;
            }

            trackResult = stepActorTrack(enemy);
            if (trackResult == 5) {
                FIELD(enemy, u16 *, 0x48) = 1;
            }
            steerActorMotion(enemy, FIELD(enemy, u16 *, 0x48) != 0 ? FIELD(enemy, s32 *, 0x50) : 0);

            switch (FIELD(aiState, s32 *, 0xC)) {
            case 10:
                if (FIELD(playerAnchorNode, s32 *, 0xC) < -0x500) {
                    freeActor(enemy);
                    return;
                }

                {
                    TargetView *view = (TargetView *)targetActor;
                    view->y += view->vy;
                    if (view->room == D_80246240) {
                        targetX = view->roomPos;
                    }
                    if (view->room == D_8024626C) {
                        targetX = view->roomPos + D_80246242;
                    }
                    if (view->room == D_80246248) {
                        targetX = view->roomPos + D_80246242 + D_80246264;
                    }
                }

                separation = targetX - playerX;
                if (FIELD(targetActor, u8 *, 0x74) != 0) {
                    FIELD(targetActor, u8 *, 0x74) -= 1;
                } else if (separation < 0) {
                    if (FIELD(targetActor, u8 *, 0x75) != 0) {
                        FIELD(targetActor, u8 *, 0x74) = 10;
                        FIELD(targetActor, u8 *, 0x75) = 0;
                    }
                } else if (FIELD(targetActor, u8 *, 0x75) == 0) {
                    FIELD(targetActor, u8 *, 0x74) = 10;
                    FIELD(targetActor, u8 *, 0x75) = 0xFF;
                }
                if (ABS(separation) < 0x181) {
                    s32 bodyYPos = FIELD(targetActor, s32 *, 0x18);
                    s32 yGapAbs = FIELD(playerAnchorNode, s32 *, 0xC) - bodyYPos;
                    yGapAbs = abs(yGapAbs);
                    if (yGapAbs < 0x100) {
                        FIELD(enemy, u16 *, 0x48) = 0;
                        FIELD(aiState, s32 *, 0xC) = 8;
                        setSequenceIndex(animCtl, 4);
                    }
                }
                if (sepDist >= -0x1C1 && sepDist < 0) {
                    FIELD(enemy, u16 *, 0x48) = 0;
                    setSequenceIndex(animCtl, 0);
                    FIELD(aiState, s32 *, 0xC) = 11;
                }
                if (isTouchingPlayer(targetActor) != 0) {
                    recordHitScore(enemy, 8);
                    contactActor = targetActor;
                    FIELD(enemy, u16 *, 0x48) = 0;
                    setSequenceIndex(animCtl, 8);
                    FIELD(aiState, s32 *, 0xC4) = FIELD(aiState, s32 *, 0xC);
                    FIELD(aiState, s32 *, 0xC) = 9;
                }
                break;
            case 8:
                FIELD(enemy, u16 *, 0x48) = 0;
                if (playerOutOfRoom == 0) {
                    separation = targetX - playerX;
                    if (separation < 0) {
                        FIELD(targetActor, u8 *, 0x75) = 0;
                    } else {
                        FIELD(targetActor, u8 *, 0x75) = 0xFF;
                    }
                    if (trackResult == 7) {
                        s32 bodyYPos = FIELD(targetActor, s32 *, 0x18);
                        s32 yGapAbs = FIELD(playerAnchorNode, s32 *, 0xC) - bodyYPos;
                        yGapAbs = abs(yGapAbs);
                        if (yGapAbs < 0x100 && ABS(separation) < 0x190) {
                            recordHitScore(enemy, 0x200E);
                        }
                    }
                }
                if (trackResult == 11) {
                    if (playerX < 0 || ABS(separation) >= 0x181) {
                        setSequenceIndex(animCtl, 0);
                        FIELD(aiState, s32 *, 0xC) = trackResult;
                    } else {
                        s32 bodyYPos = FIELD(targetActor, s32 *, 0x18);
                        s32 yGapAbs = FIELD(playerAnchorNode, s32 *, 0xC) - bodyYPos;
                        yGapAbs = abs(yGapAbs);
                        if (yGapAbs >= 0x101) {
                            setSequenceIndex(animCtl, 0);
                            FIELD(aiState, s32 *, 0xC) = trackResult;
                        } else {
                            setSequenceIndex(animCtl, D_80245ADC[Rand_Range(3)]);
                        }
                    }
                }
                if (isTouchingPlayer(targetActor) != 0) {
                    recordHitScore(enemy, 8);
                    contactActor = targetActor;
                }
                break;
            case 11:
                FIELD(enemy, u16 *, 0x48) = 0;
                if (trackResult == 11 && !(sepDist >= -0x1C1 && sepDist < 0)) {
                    if (ABS(separation) < 0x181) {
                        s32 bodyYPos = FIELD(targetActor, s32 *, 0x18);
                        s32 yGapAbs = FIELD(playerAnchorNode, s32 *, 0xC) - bodyYPos;
                        yGapAbs = abs(yGapAbs);
                        if (yGapAbs < 0x101) {
                            goto skip_11;
                        }
                    }
                    setSequenceIndex(animCtl, 1);
                    FIELD(aiState, s32 *, 0xC) = 10;
                    skip_11:;
                }
                if (isTouchingPlayer(targetActor) != 0) {
                    recordHitScore(enemy, 8);
                    contactActor = targetActor;
                }
                break;
            case 9:
                FIELD(enemy, u16 *, 0x48) = 0;
                if (isTouchingPlayer(targetActor) != 0) {
                    recordHitScore(enemy, 8);
                    contactActor = targetActor;
                }
                if (trackResult == 11) {
                    FIELD(aiState, s32 *, 0xC) = FIELD(aiState, s32 *, 0xC4);
                    if (FIELD(aiState, s32 *, 0xC) == 10) {
                        setSequenceIndex(animCtl, 1);
                    }
                    if (FIELD(aiState, s32 *, 0xC) == 8) {
                        setSequenceIndex(animCtl, 4);
                    }
                    FIELD(aiState, s32 *, 0xC) = trackResult;
                    setSequenceIndex(animCtl, 0);
                }
                if (isTouchingPlayer(targetActor) != 0) {
                    recordHitScore(enemy, 8);
                    contactActor = targetActor;
                }
                break;
            }
        }
    } else if (FIELD(FIELD(targetActor, void **, 0x10), s32 *, 0xC) != 0 && FIELD(playerNode, s32 *, 0x108) == 1) {
        dx = FIELD(targetActor, s32 *, 0x14) - FIELD(playerAnchorNode, s32 *, 8);
        dy = FIELD(targetActor, s32 *, 0x18) - FIELD(playerAnchorNode, s32 *, 0xC);
        dz = FIELD(targetActor, s32 *, 0x1C) - FIELD(playerAnchorNode, s32 *, 0x10);
        separation = dx * dx + dy * dy + dz * dz;
        if (separation > 0x700000) {
            FIELD(enemy, u16 *, 0x4A) = 1;
            FIELD(targetActor, u16 *, 0xE) |= 0x8000;
        }
    }

    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
