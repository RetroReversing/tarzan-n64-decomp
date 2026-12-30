#include "common_code_801AC9D8_0CFCDC.h"

/* identical to updateEnemyLungeAi (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
void explodeActor(void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 getSignedPlayerDistance(void *);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s32 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s32);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 trackPathTable;
extern s32 contactActor;

typedef struct {
    char pad0[0x38];
    s32 m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x8];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Rec_arg0;

typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_temp_v0;

typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_temp_s2;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_temp_v0_2;

/* Lunge-attack enemy AI for the overlay copy of updateEnemyLungeAi: walks its track, tests player contact and hit boxes, then cycles through the idle, windup, lunge and recover states. Frees the actor once it leaves the level bounds. */ void updateEnemyLungeAiOverlay(void *arg0) {
    s32 moveResult;
    s32 temp_s0_2;
    s32 trackState;
    s32 trackOwner;
    s32 pathPos;
    s32 pathEnd;
    s32 counter;
    s32 distance;
    u16 stateId;
    u8 facingFlag;
    void *trackComp;
    void *pathEntry;

    trackOwner = ((Rec_arg0 *)arg0)->m38;
    if ((trackOwner != 0) && (trackComp = findComponentByTag(arg0, 0x400), (trackComp != NULL))) {
        moveResult = (s16)stepActorTrack(arg0);
        trackState = ((Rec_temp_v0 *)trackComp)->m18;
        setActorMoveSpeed(arg0, trackOwner, 0x14, 0xE);
        temp_s0_2 = applyActorCommand(arg0, trackOwner, moveResult);
        pathEntry = (void *)((((Rec_temp_s2 *)trackOwner)->m110 * 4) + trackPathTable);
        pathEnd = *(s32 *)((s8 *)(pathEntry + ((Rec_temp_v0_2 *)pathEntry)->m4) + 8);
        pathPos = ((Rec_temp_s2 *)trackOwner)->m10C;
        if (isTouchingPlayer(trackOwner) != 0) {
            recordHitScore(arg0, 3);
            contactActor = trackOwner;
            switch (((Rec_arg0 *)arg0)->m48) {
            case 2:
            case 3:
                ((Rec_arg0 *)arg0)->m48 = 0U;
                ((Rec_arg0 *)arg0)->m4A &= 0xFFFC;
                break;
            }
        }
        if (checkActorHitBoxes(arg0) != 0) {
            playSfxAt(0xFF, 0, (void *)(trackOwner + 0x14));
            if (((Rec_arg0 *)arg0)->m4A & 8) {
                applyActorCommand(arg0, trackOwner, 0x107);
            }
            ((Rec_arg0 *)arg0)->m48 = 0U;
            ((Rec_arg0 *)arg0)->m4A &= 0xFFFC;
        }
        if (((Rec_arg0 *)arg0)->m3E <= 0) {
            explodeActor(arg0, 1);
            return;
        }
        stateId = ((Rec_arg0 *)arg0)->m48;
        switch (stateId) {
        case 0:
            setSequenceIndex(trackComp, 0);
            ((Rec_arg0 *)arg0)->m48 = 1U;
            ((Rec_arg0 *)arg0)->m4C = (s32)(Rand_Range(3U) + 3);
            break;
        case 1:
            if (temp_s0_2 & 0xFF) {
                counter = ((Rec_arg0 *)arg0)->m4C - 1;
                ((Rec_arg0 *)arg0)->m4C = counter;
                if (counter < 0) {
                    temp_s0_2 = (s32)(void *)(trackOwner + 0x14);
                    distance = getSignedPlayerDistance((void *)temp_s0_2);
                    facingFlag = ((Rec_temp_s2 *)trackOwner)->m75;
                    if (facingFlag != 0) {
                        distance = ~distance + 1;
                    }
                    if ((u32)(distance - 1) < 0x1F3U) {
                        if (facingFlag != 0) {
                            if ((pathEnd - pathPos) < 0x321) {
                                ((Rec_arg0 *)arg0)->m48 = 0U;
                            } else {
                                goto block_26;
                            }
                        } else if (pathPos >= 0x321) {
block_26:
                            ((Rec_arg0 *)arg0)->m48 = 4U;
                            setSequenceIndex(trackComp, 3);
                            playSfxAt(0x100, 0, (void *)temp_s0_2);
                        } else {
                            ((Rec_arg0 *)arg0)->m48 = 0U;
                        }
                    } else {
                        ((Rec_arg0 *)arg0)->m48 = 2U;
                    }
                }
            }
            break;
        case 2:
            setSequenceIndex(trackComp, 1);
            ((Rec_arg0 *)arg0)->m48 = 3U;
            ((Rec_arg0 *)arg0)->m4C = (s32)(Rand_Range(0xCU) + 6);
            break;
        case 3:
            if (temp_s0_2 & 0xFF) {
                counter = ((Rec_arg0 *)arg0)->m4C - 1;
                ((Rec_arg0 *)arg0)->m4C = counter;
                if (counter < 0) {
                    setSequenceIndex(trackComp, 6);
                    ((Rec_arg0 *)arg0)->m48 = 5U;
                }
                {
                    s32 inRange;
                    if (((Rec_temp_s2 *)trackOwner)->m75 == 0) {
                        inRange = (pathEnd - pathPos) < 0x28B;
                    } else {
                        inRange = pathPos < 0x28B;
                    }
                    if (inRange) {
                        ((Rec_arg0 *)arg0)->m48 = 4U;
                        setSequenceIndex(trackComp, 3);
                        playSfxAt(0x100, 0, (void *)(trackOwner + 0x14));
                    }
                }
            }
            break;
        case 4:
            if (trackState == 2) {
                ((Rec_arg0 *)arg0)->m48 = 3U;
            }
            break;
        case 5:
            if (trackState == 0) {
                ((Rec_arg0 *)arg0)->m48 = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
