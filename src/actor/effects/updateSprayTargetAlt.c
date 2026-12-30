#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateSprayTarget (matched), with its names changed by decompdecomp */
void playSfxAt(s32, s32, s32);
void spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
s32 isActorOutOfBounds(void *);
void spawnRandomizedSpray(s32, s32, s32, s32 *);
s32 checkActorHitBoxes(void);
extern s32 sprayHitCount[];
extern s16 hitShakeTableAlt[];
extern s32 spraySpawnKindAlt[];
extern s32 spraySpawnParamsAlt[];

typedef struct {
    u8 pad0[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad20[0x88];
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 padB4[0x58];
    s32 sprayParamA;
    s32 sprayParamB;
} SprayTargetPose;

typedef struct {
    u8 pad0[0x38];
    SprayTargetPose *pose;
    u8 pad3C[0xE];
    u16 hitState;
    s32 hitTimer;
    s32 hitIndex;
} SprayTarget;

/* Per-frame update for a spray target: when a spray hits it, plays a sound, spawns the
 * spray or an actor, and counts down the shake while nudging the pose offsets. Frees the
 * target once it leaves the play area. */
/* Per-frame update for a spray target (copy in this overlay): on a spray hit plays a sound, spawns a spray or actor and starts the shake; while shaking, nudges the pose offsets. Frees the target once it leaves the play area. */ void updateSprayTargetAlt(SprayTarget *target) {
    SprayTargetPose *pose;
    s32 hitNow;
    s32 hitSlot;
    s32 spawnKind;

    pose = target->pose;
    if (pose != NULL) {
        hitNow = checkActorHitBoxes();
        if (target->hitState == 0) {
            if (hitNow != 0) {
                playSfxAt(0x109, 0, (s32)&pose->posX);
                hitSlot = target->hitIndex;
                target->hitTimer = 9;
                target->hitState = 1;
                spawnKind = spraySpawnKindAlt[sprayHitCount[hitSlot]];
                if (spawnKind != -1) {
                    if (spawnKind != 0) {
                        spawnRandomizedSpray(spawnKind, pose->sprayParamB, pose->sprayParamA, spraySpawnParamsAlt);
                    } else {
                        spawnActor(pose->posX, pose->posY - 0x180, pose->posZ, 0x14, 0x11);
                    }
                    sprayHitCount[hitSlot]++;
                } else {
                    spawnActor(pose->posX, pose->posY - 0x180, pose->posZ, 0x14, 0x11);
                }
            }
        } else {
            spawnKind = target->hitTimer;
            spawnKind--;
            if (spawnKind < 0) {
                target->hitState = 0;
            } else {
                pose->offsetX -= hitShakeTableAlt[spawnKind];
                pose->offsetY += hitShakeTableAlt[spawnKind];
                pose->offsetZ -= hitShakeTableAlt[spawnKind];
            }
            target->hitTimer = spawnKind;
        }
    }
    if (isActorOutOfBounds(target) != 0) {
        freeActor(target);
    }
}
