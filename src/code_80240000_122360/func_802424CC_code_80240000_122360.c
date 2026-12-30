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
s32 func_80163F64_code_8015C000(s8 *);
s32 func_80165104_code_8015C000(void *, s32);
s32 recordHitScore(s8 *, s32);
s32 func_80172110_code_8015C000(void *);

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

void func_802424CC_code_80240000_122360(s8 *actor) {
    void *target;
    void *it;
    void *otherTarget;
    void *aiComp;
    void *animCtl;
    s32 playerPosX;
    s32 targetPosX;
    s32 gap;
    s32 dist;
    s32 trackStep;
    s32 sfxId;
    s32 dx, dy, dz;
    s32 noPlayer;

    target = FIELD(actor, void **, 0x38);
    if (target == NULL) {
        return;
    }

    if (FIELD(actor, u16 *, 0x4A) != 0) {
        playerPosX = 0xDAC;
        noPlayer = 1;
        targetPosX = FIELD(target, s32 *, 0x10C);
        if (FIELD(playerNode, s32 *, 0x108) == 1) {
            if (FIELD(playerNode, s32 *, 0x110) == D_80246240) {
                playerPosX = FIELD(playerNode, s32 *, 0x10C);
                noPlayer = 0;
            }
            if (FIELD(playerNode, s32 *, 0x110) == D_8024626C) {
                playerPosX = FIELD(playerNode, s32 *, 0x10C) + D_80246242;
                noPlayer = 0;
            }
            if (FIELD(playerNode, s32 *, 0x110) == D_80246248) {
                playerPosX = FIELD(playerNode, s32 *, 0x10C) + D_80246242 + D_80246264;
                noPlayer = 0;
            }
        }
        if (FIELD(target, s32 *, 0x110) == D_80246240) {
            targetPosX = FIELD(target, s32 *, 0x10C);
        }
        if (FIELD(target, s32 *, 0x110) == D_8024626C) {
            targetPosX = FIELD(target, s32 *, 0x10C) + D_80246242;
        }
        if (FIELD(target, s32 *, 0x110) == D_80246248) {
            targetPosX = FIELD(target, s32 *, 0x10C) + D_80246242 + D_80246264;
        }
        gap = targetPosX - playerPosX;
        if (gap < 0) {
            FIELD(target, u8 *, 0x75) = 0;
        } else {
            FIELD(target, u8 *, 0x75) = 0xFF;
        }

        dist = 99999;
        for (it = activeSpriteList; it != NULL; it = FIELD(it, void **, 0x20)) {
            if (it != actor && FIELD(it, u16 *, 0x46) == 0x150 && FIELD(it, u16 *, 0x4A) != 0) {
                otherTarget = FIELD(it, void **, 0x38);
                if (otherTarget == NULL) {
                    break;
                }
                dx = FIELD(target, s32 *, 0x14) - FIELD(otherTarget, s32 *, 0x14);
                dz = FIELD(target, s32 *, 0x1C) - FIELD(otherTarget, s32 *, 0x1C);
                dist = intSqrt(dx * dx + dz * dz) >> 6;
                if (angleDiff(arcTan2(dx, dz), FIELD(target, s16 *, 0x132)) >= 0x401) {
                    dist = ~dist + 1;
                }
                if (FIELD(target, u8 *, 0x75) != 0) {
                    dist = ~dist + 1;
                }
                break;
            }
        }

        aiComp = findComponentByTag(actor, 0x10000000);
        if (aiComp != NULL) {
            animCtl = FIELD(aiComp, void **, 0x10);
            if (func_80163F64_code_8015C000(actor) != 0) {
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
                FIELD(aiComp, s32 *, 0xC4) = FIELD(aiComp, s32 *, 0xC);
                FIELD(aiComp, s32 *, 0xC) = 9;
            }

            if (FIELD(actor, s16 *, 0x3E) < 0) {
                func_80165104_code_8015C000(target, 2);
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
                if (FIELD(playerAnchorNode, s32 *, 0xC) < -0x500) {
                    freeActor(actor);
                    return;
                }
                
                {
                    TargetView *tv = (TargetView *)target;
                    tv->y += tv->vy;
                    if (tv->room == D_80246240) {
                        targetPosX = tv->roomPos;
                    }
                    if (tv->room == D_8024626C) {
                        targetPosX = tv->roomPos + D_80246242;
                    }
                    if (tv->room == D_80246248) {
                        targetPosX = tv->roomPos + D_80246242 + D_80246264;
                    }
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
                if (ABS(gap) < 0x181) {
                    s32 bodyY = FIELD(target, s32 *, 0x18);
                    s32 yGap = FIELD(playerAnchorNode, s32 *, 0xC) - bodyY;
                    yGap = abs(yGap);
                    if (yGap < 0x100) {
                        FIELD(actor, u16 *, 0x48) = 0;
                        FIELD(aiComp, s32 *, 0xC) = 8;
                        setSequenceIndex(animCtl, 4);
                    }
                }
                if (dist >= -0x1C1 && dist < 0) {
                    FIELD(actor, u16 *, 0x48) = 0;
                    setSequenceIndex(animCtl, 0);
                    FIELD(aiComp, s32 *, 0xC) = 11;
                }
                if (func_80172110_code_8015C000(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                    FIELD(actor, u16 *, 0x48) = 0;
                    setSequenceIndex(animCtl, 8);
                    FIELD(aiComp, s32 *, 0xC4) = FIELD(aiComp, s32 *, 0xC);
                    FIELD(aiComp, s32 *, 0xC) = 9;
                }
                break;
            case 8:
                FIELD(actor, u16 *, 0x48) = 0;
                if (noPlayer == 0) {
                    gap = targetPosX - playerPosX;
                    if (gap < 0) {
                        FIELD(target, u8 *, 0x75) = 0;
                    } else {
                        FIELD(target, u8 *, 0x75) = 0xFF;
                    }
                    if (trackStep == 7) {
                        s32 bodyY = FIELD(target, s32 *, 0x18);
                        s32 yGap = FIELD(playerAnchorNode, s32 *, 0xC) - bodyY;
                        yGap = abs(yGap);
                        if (yGap < 0x100 && ABS(gap) < 0x190) {
                            recordHitScore(actor, 0x200E);
                        }
                    }
                }
                if (trackStep == 11) {
                    if (playerPosX < 0 || ABS(gap) >= 0x181) {
                        setSequenceIndex(animCtl, 0);
                        FIELD(aiComp, s32 *, 0xC) = trackStep;
                    } else {
                        s32 bodyY = FIELD(target, s32 *, 0x18);
                        s32 yGap = FIELD(playerAnchorNode, s32 *, 0xC) - bodyY;
                        yGap = abs(yGap);
                        if (yGap >= 0x101) {
                            setSequenceIndex(animCtl, 0);
                            FIELD(aiComp, s32 *, 0xC) = trackStep;
                        } else {
                            setSequenceIndex(animCtl, D_80245ADC[Rand_Range(3)]);
                        }
                    }
                }
                if (func_80172110_code_8015C000(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                }
                break;
            case 11:
                FIELD(actor, u16 *, 0x48) = 0;
                if (trackStep == 11 && !(dist >= -0x1C1 && dist < 0)) {
                    if (ABS(gap) < 0x181) {
                        s32 bodyY = FIELD(target, s32 *, 0x18);
                        s32 yGap = FIELD(playerAnchorNode, s32 *, 0xC) - bodyY;
                        yGap = abs(yGap);
                        if (yGap < 0x101) {
                            goto skip_11;
                        }
                    }
                    setSequenceIndex(animCtl, 1);
                    FIELD(aiComp, s32 *, 0xC) = 10;
                    skip_11:;
                }
                if (func_80172110_code_8015C000(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                }
                break;
            case 9:
                FIELD(actor, u16 *, 0x48) = 0;
                if (func_80172110_code_8015C000(target) != 0) {
                    recordHitScore(actor, 8);
                    contactActor = target;
                }
                if (trackStep == 11) {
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
                if (func_80172110_code_8015C000(target) != 0) {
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
        if (gap > 0x700000) {
            FIELD(actor, u16 *, 0x4A) = 1;
            FIELD(target, u16 *, 0xE) |= 0x8000;
        }
    }

    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
