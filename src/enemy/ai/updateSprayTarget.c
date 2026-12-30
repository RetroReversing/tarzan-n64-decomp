#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void playSfxAt(s32, s32, s32);
void spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
s32 isActorOutOfBounds(void *);
void spawnRandomizedSpray(s32, s32, s32, s32 *);
s32 checkActorHitBoxes(void);
extern s32 sprayHitCount[];
extern s16 hitShakeTable[];
extern s32 spraySpawnKind[];
extern s32 spraySpawnParams[];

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
void updateSprayTarget(SprayTarget *target) {
    SprayTargetPose *pose;
    s32 hit;
    s32 hitIdx;
    s32 kind;

    pose = target->pose;
    if (pose != NULL) {
        hit = checkActorHitBoxes();
        if (target->hitState == 0) {
            if (hit != 0) {
                playSfxAt(0x109, 0, (s32)&pose->posX);
                hitIdx = target->hitIndex;
                target->hitTimer = 9;
                target->hitState = 1;
                kind = spraySpawnKind[sprayHitCount[hitIdx]];
                if (kind != -1) {
                    if (kind != 0) {
                        spawnRandomizedSpray(kind, pose->sprayParamB, pose->sprayParamA, spraySpawnParams);
                    } else {
                        spawnActor(pose->posX, pose->posY - 0x180, pose->posZ, 0x14, 0x11);
                    }
                    sprayHitCount[hitIdx]++;
                } else {
                    spawnActor(pose->posX, pose->posY - 0x180, pose->posZ, 0x14, 0x11);
                }
            }
        } else {
            kind = target->hitTimer;
            kind--;
            if (kind < 0) {
                target->hitState = 0;
            } else {
                pose->offsetX -= hitShakeTable[kind];
                pose->offsetY += hitShakeTable[kind];
                pose->offsetZ -= hitShakeTable[kind];
            }
            target->hitTimer = kind;
        }
    }
    if (isActorOutOfBounds(target) != 0) {
        freeActor(target);
    }
}
