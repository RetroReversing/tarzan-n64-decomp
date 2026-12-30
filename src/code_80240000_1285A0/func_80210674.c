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

void func_80210674(Actor *actor) {
    Comp *comp;
    s32 dx, dy, dz;
    s32 dx2, dz2;
    s32 distSq;
    s32 r;
    s32 pitchTarget, yawTarget;
    Vec3i pos;

    pos = actor->data->pos;
    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        if (checkActorHitBoxes(actor) != 0) {
            if (comp->type == 0) {
                playSfxAt(0x36, 0, &actor->data->pos);
            }
            if (actor->unk3E < 0) {
                explodeActor(actor, 0);
                return;
            }
        }
        if (comp->state != 0) {
            s32 dx = comp->home.x - actor->data->pos.x;
            s32 dz = comp->home.z - actor->data->pos.z;
            s32 distSq = dx * dx + dz * dz;
            if (comp->type == 0) {
                if (distSq > 0x10C2400) {
                    comp->state = 5;
                    comp->target.x = comp->home.x + ((comp->radius * (s16)(angleCosTable[0])) >> 12);
                    comp->target.z = comp->home.z + ((comp->radius * (s16)(angleCosTable[0] >> 16)) >> 12);
                    comp->target.y = comp->home.y;
                }
            } else {
                if (distSq > 0x861200) {
                    comp->state = 5;
                    comp->target = comp->home;
                }
            }
        }
        if (actor->data != NULL) {
            if (stepActorTrack(actor) == 0x40) {
                r = Rand_Range(4);
                if (r == 0) {
                    playSfxAt(0x32, 0, &actor->data->pos);
                }
                if (r == 1) {
                    playSfxAt(0x33, 0, &actor->data->pos);
                }
                if (r == 2) {
                    playSfxAt(0x34, 0, &actor->data->pos);
                }
                if (r == 3) {
                    playSfxAt(0x35, 0, &actor->data->pos);
                }
            }
            switch (comp->state) {
            case 0: {
                s32 dx = actor->data->pos.x - playerNode->pos.x;
                s32 dz = actor->data->pos.z - playerNode->pos.z;
                if (dx * dx + dz * dz > 0x400000) {
                    actor->data->pos.x = comp->home.x + ((comp->radius * (s16)(angleCosTable[comp->angle & 0xFFF])) >> 12);
                    actor->data->pos.z = comp->home.z + ((comp->radius * (s16)(angleCosTable[comp->angle & 0xFFF] >> 16)) >> 12);
                    actor->data->rotY = comp->angle - 0x400;
                    comp->angle = (comp->angle + 0x20) & 0xFFF;
                } else {
                    comp->state = 1;
                }
                } break;
            case 1: {
                s32 dx, dy, dz, dx2, dz2;
                dx = actor->data->pos.x - playerNode->pos.x;
                dx2 = dx * dx;
                dz = actor->data->pos.z - playerNode->pos.z;
                dz2 = dz * dz;
                dy = (actor->data->pos.y - playerNode->pos.y) + 0xC8;
                {
                    s32 a = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 b = arcTan2(dx, dz);
                    actor->data->rotX += angleDelta(actor->data->rotX, a) >> 3;
                    actor->data->rotY += angleDelta(actor->data->rotY, b) >> 3;
                }
                actor->data->pos.x -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF])) >> 12;
                actor->data->pos.z -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF] >> 16)) >> 12;
                actor->data->pos.y += (comp->speed * (s16)(angleCosTable[actor->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= 0x15F8F) {
                    comp->state = 2;
                    if (comp->type == 1) {
                        playSfxAt(0x8E, 0, &actor->data->pos);
                    }
                    comp->yaw = Rand_Range(0x1000);
                    comp->pitch = -(Rand_Range(0x200) + 0x80);
                    if (comp->type == 0) {
                        recordHitScore(actor, 0x2003);
                    }
                    if (comp->type == 1) {
                        recordHitScore(actor, 0x2005);
                    }
                }
                } break;
            case 2: {
                s32 dx, dy, dz, dx2, dz2;
                comp->target.x = playerNode->pos.x + ((comp->orbitRadius * (s16)(angleCosTable[comp->yaw & 0xFFF])) >> 12);
                comp->target.z = playerNode->pos.z + ((comp->orbitRadius * (s16)(angleCosTable[comp->yaw & 0xFFF] >> 16)) >> 12);
                comp->target.y = playerNode->pos.y + ((comp->orbitRadius * (s16)(angleCosTable[comp->pitch & 0xFFF])) >> 12);
                dx = actor->data->pos.x - comp->target.x;
                dx2 = dx * dx;
                dz = actor->data->pos.z - comp->target.z;
                dz2 = dz * dz;
                dy = actor->data->pos.y - comp->target.y;
                {
                    s32 a = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 b = arcTan2(dx, dz);
                    actor->data->rotX += angleDelta(actor->data->rotX, a) >> 3;
                    actor->data->rotY += angleDelta(actor->data->rotY, b) >> 3;
                }
                actor->data->pos.x -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF])) >> 12;
                actor->data->pos.z -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF] >> 16)) >> 12;
                actor->data->pos.y += (comp->speed * (s16)(angleCosTable[actor->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= 0x15F8F) {
                    comp->state = 1;
                    return;
                }
                } break;
            case 3:
                break;
            case 4:
                actor->data->rotZ += 0x100;
                actor->data->rotZ &= 0xFFF;
                if (actor->data->rotZ == 0) {
                    comp->state = 2;
                    if (comp->type == 1) {
                        playSfxAt(0x8E, 0, &actor->data->pos);
                    }
                }
                break;
            case 5: {
                s32 dx, dy, dz, dx2, dz2;
                comp->target = comp->home;
                dx = actor->data->pos.x - comp->target.x;
                dx2 = dx * dx;
                dz = actor->data->pos.z - comp->target.z;
                dz2 = dz * dz;
                dy = actor->data->pos.y - comp->target.y;
                {
                    s32 a = -arcTan2(dy, intSqrt(dx2 + dz2) >> 6);
                    s32 b = arcTan2(dx, dz);
                    actor->data->rotX += angleDelta(actor->data->rotX, a) >> 3;
                    actor->data->rotY += angleDelta(actor->data->rotY, b) >> 3;
                }
                actor->data->pos.x -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF])) >> 12;
                actor->data->pos.z -= (comp->speed * (s16)(angleCosTable[actor->data->rotY & 0xFFF] >> 16)) >> 12;
                actor->data->pos.y += (comp->speed * (s16)(angleCosTable[actor->data->rotX & 0xFFF])) >> 12;
                if (dx2 + dy * dy + dz2 <= comp->radius * comp->radius) {
                    comp->yaw = 0;
                    comp->angle = 0;
                    comp->state = 0;
                    return;
                }
                } break;
            }
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
