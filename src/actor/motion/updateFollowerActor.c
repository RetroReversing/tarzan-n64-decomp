#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern TrigEntry angleCosTable[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0x14];
    Vec3i pos;
    char pad20[0xA2 - 0x20];
    s16 yaw;
} Sub3FE0;

typedef struct {
    char pad0[0xC];
    Sub3FE0 *unkC;
    Vec3i unk10;
    char pad1C[0x28 - 0x1C];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    char pad3C[0x48 - 0x3C];
    s32 unk48;
} Comp3FE0;

typedef struct {
    char pad0[0x38];
    Sub3FE0 *unk38;
} Obj3FE0;

void *findComponentByTag(void *owner, s32 flagsAndTag);
s32 angleDelta(s32 fromAngle, s32 toAngle);
s16 stepActorTrack(void *actor);
s32 isActorOutOfBounds(void *actor);
s32 freeActor(void *actor);

/* Each frame, steers a follower actor toward its tracked point on the leader's path, then frees it if it has left the bounds. */
void updateFollowerActor(Obj3FE0 *actor) {
    Comp3FE0 *comp;
    s32 idx;
    s32 dx;
    s32 dz;
    s32 targetX;
    s32 targetZ;
    s32 unused[2];

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        if (--comp->unk38 == -1) {
            comp->unk10 = comp->unkC->pos;
            comp->unk34 = comp->unkC->yaw;
            comp->unk38 = comp->unk48;
        }
        idx = comp->unk2C & 0xFFF;
        targetX = comp->unk10.x + ((comp->unk28 * angleCosTable[idx].sin) >> 12);
        targetZ = comp->unk10.z + ((comp->unk28 * angleCosTable[idx].cos) >> 12);
        dx = (actor->unk38->pos.x - targetX) >> 3;
        dz = (actor->unk38->pos.z - targetZ) >> 3;
        actor->unk38->yaw += angleDelta(actor->unk38->yaw, comp->unk34) >> 3;
        actor->unk38->pos.x -= dx;
        actor->unk38->pos.z -= dz;
        stepActorTrack(actor);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
