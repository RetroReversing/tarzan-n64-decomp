#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x82];
    s16 a2;
} Comp;
typedef struct {
    u8 pad0[0x38];
    Comp *comp;
} Actor;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
} TagComp;
extern Actor *cameraActor;
extern u8 *playerAnchorNode;
TagComp *findComponentByTag(Actor *, u32);
s32 arcTan2(s32, s32);
s32 angleDelta(s16, s32);
void stepActorTrack(Actor *);
void spawnActor(s32, s32, s32, s32, s32);

/* Turns the tagged homing component to face the player, and when the owner gets close to the camera spawns a effect actor once and advances its state. */
void updateHomingActorState(Actor *actor) {
    s32 sp18[10];
    s32 sp40[10];
    TagComp *homing;
    s32 nearRadiusSq = 0x1000000;

    sp18[0] = 0xE6;
    sp40[0] = 0x20;
    findComponentByTag(actor, 0x400);
    homing = findComponentByTag(actor, 0x10000000);
    if (homing != NULL) {
        s32 targetAngle = arcTan2(actor->comp->x - *(s32 *)(playerAnchorNode + 0x8),
                                  actor->comp->z - *(s32 *)(playerAnchorNode + 0x10)) & 0xFFF;
        homing->unk18 = targetAngle;
        actor->comp->a2 += angleDelta(actor->comp->a2, targetAngle) >> 1;
        stepActorTrack(actor);
        switch (homing->unk10) {
            case 7: {
                Comp *a = actor->comp;
                Comp *b = cameraActor->comp;
                s32 dx = a->x - b->x;
                s32 dy = a->y - b->y;
                s32 dz = a->z - b->z;
                if (dx * dx + dy * dy + dz * dz < nearRadiusSq) {
                    homing->unk10 = 9;
                }
                break;
            }
            case 9: {
                Comp *a = actor->comp;
                spawnActor(a->x, a->y, a->z - 0x100, 0x18B, 0x11);
                homing->unk10 = 0xA;
                break;
            }
        }
    }
}

