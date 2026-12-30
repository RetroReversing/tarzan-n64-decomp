/* identical to updateSprayTarget (matched), with its names changed by decompdecomp */
void playSfxAt(s32, s32, s32);
void spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
s32 isActorOutOfBounds(void *);
void spawnRandomizedSpray(s32, s32, s32, s32 *);
s32 checkActorHitBoxes(void);
extern s32 sprayHitCount[];
extern s16 D_8024951C[];
extern s32 D_8024954C[];
extern s32 D_80249530[];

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
void func_801D6E5C(SprayTarget *target) {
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
                kind = D_8024954C[sprayHitCount[hitIdx]];
                if (kind != -1) {
                    if (kind != 0) {
                        spawnRandomizedSpray(kind, pose->sprayParamB, pose->sprayParamA, D_80249530);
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
                pose->offsetX -= D_8024951C[kind];
                pose->offsetY += D_8024951C[kind];
                pose->offsetZ -= D_8024951C[kind];
            }
            target->hitTimer = kind;
        }
    }
    if (isActorOutOfBounds(target) != 0) {
        freeActor(target);
    }
}
