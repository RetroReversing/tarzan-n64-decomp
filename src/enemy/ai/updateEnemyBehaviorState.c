#include "common_code_80240000_F2B90.h"

u32 Rand_Range(u32); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void explodeActor(void *, s32); /* matched callee */
void setActorMoveSpeed(void *, s32, s32, s32); /* matched callee */
s32 getSignedPlayerDistance(void *); /* matched callee */
s32 playSfxAt(s32, s32, void *);    /* extern */
s32 freeActor(void *);                      /* extern */
s32 isActorOutOfBounds(void *);                          /* extern */
s32 setSequenceIndex(void *, s32);             /* extern */
s16 stepActorTrack(void *);                          /* extern */
s32 checkActorHitBoxes(void *);                          /* extern */
s32 applyActorCommand(void *, s32, s16);            /* extern */
s32 recordHitScore(void *, s32);             /* extern */
s32 isTouchingPlayer(s32);                             /* extern */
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
} Rec_func_80246FE0_arg0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_80246FE0_temp_v0;
typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_func_80246FE0_temp_s2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80246FE0_temp_v0_2;

/* Runs one frame of the enemy behavior state machine: picks the animation sequence for each state, handles player contact and hit boxes, and frees the actor once it leaves the play area. */ void updateEnemyBehaviorState(void *actor) {
    s32 trackCmd;
    s32 componentFlag;
    s32 enemyData;
    s32 curPos;
    s32 targetPos;
    s32 timerLeft;
    s32 signedDist;
    u16 state;
    u8 isFlipped;
    void *soundPos;
    void *seqComponent;
    void *pathEntry;

    enemyData = (((Rec_func_80246FE0_arg0 *) actor)->m38);
    if ((enemyData != 0) && (seqComponent = findComponentByTag(actor, 0x400), (seqComponent != NULL))) {
        trackCmd = stepActorTrack(actor);
        componentFlag = (((Rec_func_80246FE0_temp_v0 *) seqComponent)->m18);
        setActorMoveSpeed(actor, enemyData, 0x28, 0x1E);
        applyActorCommand(actor, enemyData, trackCmd);
        pathEntry = ((((Rec_func_80246FE0_temp_s2 *) enemyData)->m110) * 4) + trackPathTable;
        curPos = (((Rec_func_80246FE0_temp_s2 *) enemyData)->m10C);
        targetPos = *(s32 *)((s8 *)(pathEntry + (((Rec_func_80246FE0_temp_v0_2 *) pathEntry)->m4)) + 8);
        if (isTouchingPlayer(enemyData) != 0) {
            recordHitScore(actor, 7);
            contactActor = enemyData;
            if ((((Rec_func_80246FE0_arg0 *) actor)->m48) != 1) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                (((Rec_func_80246FE0_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0xFFFC);
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            playSfxAt(0xB1, 0, (void *)(enemyData + 0x14));
            if ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 8) {
                applyActorCommand(actor, enemyData, 0x107);
            }
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 6U;
        }
        if ((((Rec_func_80246FE0_arg0 *) actor)->m3E) <= 0) {
            explodeActor(actor, 1);
            return;
        }
        state = (((Rec_func_80246FE0_arg0 *) actor)->m48);
        switch (state) {
        case 0:
            setSequenceIndex(seqComponent, 0);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 1U;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = (s32) (Rand_Range(0x14U) + 0xF);
            break;
        case 1:
            timerLeft = (((Rec_func_80246FE0_arg0 *) actor)->m4C) - 1;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = timerLeft;
            if ((timerLeft < 0) || ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0x200)) {
                soundPos = (void *)(enemyData + 0x14);
                playSfxAt(0xB2, 0, soundPos);
                signedDist = getSignedPlayerDistance(soundPos);
                isFlipped = (((Rec_func_80246FE0_temp_s2 *) enemyData)->m75);
                if (isFlipped != 0) {
                    signedDist = ~signedDist + 1;
                }
                if ((u32) (signedDist - 1) < 0x1F3U) {
                    if (isFlipped != 0) {
                        if ((targetPos - curPos) < 0x259) {
                            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                        } else {
                            goto block_26;
                        }
                    } else if (curPos >= 0x259) {
block_26:
                        setSequenceIndex(seqComponent, 7);
                        (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                    } else {
                        (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                    }
                } else {
                    (((Rec_func_80246FE0_arg0 *) actor)->m48) = 2U;
                }
            }
            break;
        case 2:
            setSequenceIndex(seqComponent, 1);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 3U;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = (s32) (Rand_Range(0xAU) + 5);
            break;
        case 3:
            if ((((Rec_func_80246FE0_temp_s2 *) enemyData)->m75) != 0) {
                if (curPos < 0x227) {
                    (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                    setSequenceIndex(seqComponent, 6);
                }
            } else if ((targetPos - curPos) < 0x227) {
                if ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0x200) {
                    freeActorWithLinkedFlag(actor);
                    return;
                }
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                setSequenceIndex(seqComponent, 6);
            }
            break;
        case 6:
            (((Rec_func_80246FE0_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0xFFFC);
            setSequenceIndex(seqComponent, 0xA);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 8U;
            break;
        case 7:
            if (componentFlag == 0) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
            }
            break;
        case 8:
            if (componentFlag == 0) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
