#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    char pad0[0x1C];
    s32 unk1C;
} Meter;

typedef struct {
    char pad0[0x38];
    char *unk38;
} CamActor;

typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x80];
    s16 pitch;
    s16 yaw;
    s16 roll;
} PlayerNode;

typedef struct {
    char pad0[0x4C];
    Vec3 pos;
} TurretState;

s32 angleDelta(s32, s32);
s32 intSqrt(s32);
void stepArcJump(void *, Vec3 *, void *, Vec3 *);
s32 advanceAnimScript(void);

extern s32 turretYawTarget;
extern s32 advanceActorTrackTimer;
extern CamActor *cameraActor;
extern Meter *playerMeter;
extern PlayerNode *playerNode;
extern TurretState startTurretAttackCycle;

/**
 * Turret arc flight update; filed with the camera-track code in its source file.
 */
void updateTurretArcFlight(void) {
    Vec3 target;
    s32 dx;
    s32 dy;
    s32 dz;

    playerMeter->unk1C = 0;
    target.x = startTurretAttackCycle.pos.x;
    target.z = startTurretAttackCycle.pos.z;
    target.y = startTurretAttackCycle.pos.y + 0xA0;
    stepArcJump(cameraActor->unk38 + 0x14, &target, (char *)&advanceActorTrackTimer + 8, (Vec3 *)&playerNode->x);
    playerNode->yaw += angleDelta(playerNode->yaw, turretYawTarget) >> 3;
    dx = playerNode->x - startTurretAttackCycle.pos.x;
    dy = playerNode->y - startTurretAttackCycle.pos.y;
    dz = playerNode->z - startTurretAttackCycle.pos.z;
    if ((intSqrt(dx * dx + dy * dy + dz * dz) >> 6) >= 0x591) {
        playerNode->pitch += 0xA0;
        playerNode->roll += 0x10;
    } else {
        playerNode->pitch += angleDelta(playerNode->pitch, 0) >> 4;
        playerNode->roll += angleDelta(playerNode->roll, 0) >> 4;
    }
    advanceAnimScript();
}

