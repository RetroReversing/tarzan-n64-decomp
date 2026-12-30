#include "common_code_80240000_1285A0.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0x14];
    Vec3i pos;
    char pad20[0x80];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
} ActorData;

typedef struct {
    char pad0[0x38];
    ActorData *data;
    s16 pad3C;
    s16 unk3E;
} Actor;

typedef struct {
    char pad0[0xC];
    s32 state;
    Vec3i home;
    s32 angle;
    s32 yaw;
    s32 pitch;
    Vec3i target;
    char pad34[0x8];
    s32 radius;
    s32 speed;
    s32 orbitRadius;
    s32 type;
} Comp;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern s32 angleCosTable[];
extern ActorData *playerNode;

void *findComponentByTag(Actor *actor, u32 tag);
s32 checkActorHitBoxes(Actor *actor);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void explodeActor(Actor *actor, s32 arg1);
s16 stepActorTrack(Actor *actor);
u32 Rand_Range(u32 range);
s32 intSqrt(s32 value);
s32 arcTan2(s32 y, s32 x);
s32 angleDelta(s32 fromAngle, s32 toAngle);
void recordHitScore(Actor *actor, s32 hitId);
s32 isActorOutOfBounds(Actor *actor);
s32 freeActor(Actor *actor);

/* Per-frame AI for an orbiting enemy. It idles around its home point, chases the player,
 * circles the player at a set radius, and returns home when it strays too far.
 * Type 0 and type 1 differ in their sounds and score ids. */
void updateOrbitEnemyAi(Actor *enemy) {
    Comp *orbit;
    s32 dx, dy, dz;
    s32 dx2, dz2;
    s32 distSq;
    s32 r;
    s32 pitchTarget, yawTarget;
    Vec3i pos;

    pos = enemy->data->pos;
    orbit = findComponentByTag(enemy, 0x10000000);
    if (orbit != NULL) {
        if (checkActorHitBoxes(enemy) != 0) {
            if (orbit->type == 0) {
                playSfxAt(0x36, 0, &enemy->data->pos);
            }
            if (enemy->unk3E < 0) {
                explodeActor(enemy, 0);
                return;
            }
        }
        if (orbit->state != 0) {
            s32 dx = orbit->home.x - enemy->data->pos.x;
            s32 dz = orbit->home.z - enemy->data->pos.z;
            s32 distSq = dx * dx + dz * dz;
            if (orbit->type == 0) {
                if (distSq > 0x10C2400) {
                    orbit->state = 5;
                    orbit->target.x = orbit->home.x + ((orbit->radius * (s16)(angleCosTable[0])) >> 12);
                    orbit->target.z = orbit->home.z + ((orbit->radius * (s16)(angleCosTable[0] >> 16)) >> 12);
                    orbit->target.y = orbit->home.y;
                }
            } else {
                if (distSq > 0x861200) {
                    orbit->state = 5;
                    orbit->target = orbit->home;
                }
            }
        }
        if (enemy->data != NULL) {
            if (stepActorTrack(enemy) == 0x40) {
                r = Rand_Range(4);
                if (r == 0) {
                    playSfxAt(0x32, 0, &enemy->data->pos);
                }
                if (r == 1) {
                    playSfxAt(0x33, 0, &enemy->data->pos);
                }
                if (r == 2) {
                    playSfxAt(0x34, 0, &enemy->data->pos);
                }
                if (r == 3) {
                    playSfxAt(0x35, 0, &enemy->data->pos);
                }
            }
            switch (orbit->state) {
            case 0: {
                s32 dx = enemy->data->pos.x - playerNode->pos.x;
                s32 dz = enemy->data->pos.z - playerNode->pos.z;
                if (dx * dx + dz * dz > 0x400000) {
                    enemy->data->pos.x = orbit->home.x + ((orbit->radius * (s16)(angleCosTable[orbit->angle & 0xFFF])) >> 12);
                    enemy->data->pos.z = orbit->home.z + ((orbit->radius * (s16)(angleCosTable[orbit->angle & 0xFFF] >> 16)) >> 12);
                    enemy->data->rotY = orbit->angle - 0x400;
                    orbit->angle = (orbit->angle + 0x20) & 0xFFF;
                } else {
                    orbit->state = 1;
                }
                } break;
            case 1: {
                s32 dx, dy, dz, dx2, dz2;
                dx = enemy->data->pos.x - playerNode->pos.x;
                dx2 = dx * dx;
                dz = enemy->data->pos.z - playerNode->pos.z;
                dz2 = dz * dz;
                dy = (enemy->data->pos.y - playerNode->pos.y) + 0xC8;
                {
                    s32 pitchAngle = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 yawAngle = arcTan2(dx, dz);
                    enemy->data->rotX += angleDelta(enemy->data->rotX, pitchAngle) >> 3;
                    enemy->data->rotY += angleDelta(enemy->data->rotY, yawAngle) >> 3;
                }
                enemy->data->pos.x -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF])) >> 12;
                enemy->data->pos.z -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF] >> 16)) >> 12;
                enemy->data->pos.y += (orbit->speed * (s16)(angleCosTable[enemy->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= 0x15F8F) {
                    orbit->state = 2;
                    if (orbit->type == 1) {
                        playSfxAt(0x8E, 0, &enemy->data->pos);
                    }
                    orbit->yaw = Rand_Range(0x1000);
                    orbit->pitch = -(Rand_Range(0x200) + 0x80);
                    if (orbit->type == 0) {
                        recordHitScore(enemy, 0x2003);
                    }
                    if (orbit->type == 1) {
                        recordHitScore(enemy, 0x2005);
                    }
                }
                } break;
            case 2: {
                s32 dx, dy, dz, dx2, dz2;
                orbit->target.x = playerNode->pos.x + ((orbit->orbitRadius * (s16)(angleCosTable[orbit->yaw & 0xFFF])) >> 12);
                orbit->target.z = playerNode->pos.z + ((orbit->orbitRadius * (s16)(angleCosTable[orbit->yaw & 0xFFF] >> 16)) >> 12);
                orbit->target.y = playerNode->pos.y + ((orbit->orbitRadius * (s16)(angleCosTable[orbit->pitch & 0xFFF])) >> 12);
                dx = enemy->data->pos.x - orbit->target.x;
                dx2 = dx * dx;
                dz = enemy->data->pos.z - orbit->target.z;
                dz2 = dz * dz;
                dy = enemy->data->pos.y - orbit->target.y;
                {
                    s32 pitchAngle = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 yawAngle = arcTan2(dx, dz);
                    enemy->data->rotX += angleDelta(enemy->data->rotX, pitchAngle) >> 3;
                    enemy->data->rotY += angleDelta(enemy->data->rotY, yawAngle) >> 3;
                }
                enemy->data->pos.x -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF])) >> 12;
                enemy->data->pos.z -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF] >> 16)) >> 12;
                enemy->data->pos.y += (orbit->speed * (s16)(angleCosTable[enemy->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= 0x15F8F) {
                    orbit->state = 1;
                    return;
                }
                } break;
            case 3:
                break;
            case 4:
                enemy->data->rotZ += 0x100;
                enemy->data->rotZ &= 0xFFF;
                if (enemy->data->rotZ == 0) {
                    orbit->state = 2;
                    if (orbit->type == 1) {
                        playSfxAt(0x8E, 0, &enemy->data->pos);
                    }
                }
                break;
            case 5: {
                s32 dx, dy, dz, dx2, dz2;
                orbit->target = orbit->home;
                dx = enemy->data->pos.x - orbit->target.x;
                dx2 = dx * dx;
                dz = enemy->data->pos.z - orbit->target.z;
                dz2 = dz * dz;
                dy = enemy->data->pos.y - orbit->target.y;
                {
                    s32 pitchAngle = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 yawAngle = arcTan2(dx, dz);
                    enemy->data->rotX += angleDelta(enemy->data->rotX, pitchAngle) >> 3;
                    enemy->data->rotY += angleDelta(enemy->data->rotY, yawAngle) >> 3;
                }
                enemy->data->pos.x -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF])) >> 12;
                enemy->data->pos.z -= (orbit->speed * (s16)(angleCosTable[enemy->data->rotY & 0xFFF] >> 16)) >> 12;
                enemy->data->pos.y += (orbit->speed * (s16)(angleCosTable[enemy->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= orbit->radius * orbit->radius) {
                    orbit->yaw = 0;
                    orbit->angle = 0;
                    orbit->state = 0;
                    return;
                }
                } break;
            }
        }
    }
    if (isActorOutOfBounds(enemy)) {
        freeActor(enemy);
    }
}
