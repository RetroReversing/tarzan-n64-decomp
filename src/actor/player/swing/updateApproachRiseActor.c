#include "common.h"

typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x30 - 0x20];
    s32 unk30;
    char pad34[0xA0 - 0x34];
    s16 unkA0;
} Sub4C2C;

typedef struct {
    char pad0[0x38];
    Sub4C2C *unk38;
} Obj4C2C;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
} CompA4C2C;

typedef struct {
    char pad0[0x20];
    s32 unk20;
    char pad24[0x40 - 0x24];
    s32 unk40;
} CompB4C2C;

extern Sub4C2C *playerNode;

void *findComponentByTag(void *owner, s32 flagsAndTag);
s32 func_80167F64_code_8015C000(void *a);
s16 stepActorTrack(void *actor);
s32 angleDelta(s32 fromAngle, s32 toAngle);
void func_80243888_code_80240000_142EF0(s32 x, s32 y, s32 z, s32 a3);
s32 isActorOutOfBounds(void *arg0);
s32 freeActor(void *arg0);

/* Per-frame state machine: waits for the player to get close, follows its track, rises, then drops back, and frees the actor once it leaves the bounds. */ void updateApproachRiseActor(Obj4C2C *actor) {
    CompA4C2C *stateComp;
    CompB4C2C *pathComp;
    CompB4C2C *pathCompNow;
    s32 dx;
    s32 dz;

    stateComp = findComponentByTag(actor, 0x10000000);
    if (stateComp != NULL) {
        switch (stateComp->unkC) {
        case 0:
            dx = actor->unk38->x - playerNode->x;
            dz = actor->unk38->z - playerNode->z;
            if (dx * dx + dz * dz < 0x400000) {
                stateComp->unkC = 1;
            }
            break;
        case 1:
            pathComp = findComponentByTag(actor, 0x20000000);
            if (pathComp != NULL) {
                func_80167F64_code_8015C000(actor);
                if (stateComp->unk14 == 0 && stepActorTrack(actor) == 1) {
                    stateComp->unk14 = 1;
                }
                if (pathComp->unk20 < 0) {
                    stateComp->unkC = 2;
                }
            }
            break;
        case 2:
            actor->unk38->unkA0 += angleDelta(actor->unk38->unkA0, 0x5DC) >> 4;
            func_80167F64_code_8015C000(actor);
            if (actor->unk38->y > stateComp->unk10 - 0x40) {
                func_80243888_code_80240000_142EF0(actor->unk38->x, actor->unk38->y, actor->unk38->z, 0);
                stateComp->unkC = 3;
            }
            break;
        case 3:
            actor->unk38->unk30 -= (actor->unk38->unk30 - 0x100) >> 4;
            if (func_80167F64_code_8015C000(actor) != 0) {
                stateComp->unkC = 4;
            }
            break;
        case 4:
            pathCompNow = findComponentByTag(actor, 0x20000000);
            if (pathCompNow != NULL) {
                actor->unk38->x += pathCompNow->unk40;
                actor->unk38->x += pathCompNow->unk40;
                actor->unk38->y += 0x10;
            }
            actor->unk38->unkA0 += angleDelta(actor->unk38->unkA0, 0) >> 4;
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
