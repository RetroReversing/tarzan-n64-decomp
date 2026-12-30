#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *initTaggedComponent(void *, void *);
extern s32 childSpawnCounterAlt;
extern s32 assetBlockBase;
extern u8 initChildActorStateAlt[];

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    s32 model;
    u8 pad14[0x5C];
    s32 dir;
    u8 pad74[0x32];
    s16 unkA6;
    u8 padA8[0x98];
    s16 unk140;
} SubObj;

typedef struct {
    u8 pad0[0x10];
    void *unk10;
} ParentUnk10;

typedef struct {
    u8 pad0[0x34];
    ParentUnk10 *unk34;
    SubObj *unk38;
    u8 pad3C[0xE];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Actor;

/* Overlay copy of initCyclingChildActor: sets up the child object of an actor that cycles through
 * model variants. The counter advances on every spawn; an actor whose parent has flag 0x100 set
 * uses the three-variant cycle, the others use the four-variant cycle. Each variant picks a model,
 * an init state and a direction, and the child's timer gets a random value. */
void initCyclingChildActorAlt(Actor *actor) {
    SubObj *childObj;
    void *childComp;
    s32 variant;

    if (actor->unk34 != NULL) {
        if (*(u16 *)((s8 *)actor->unk34->unk10 + 2) & 0x100) {
            actor->unk4A = 1;
        } else {
            actor->unk4A = 0;
        }
    }
    childObj = actor->unk38;
    actor->unk50 = 0;
    if (childObj != NULL) {
        childObj->unkA6 = 1;
        childObj->unk140 = 0;
        childObj->model = assetBlockBase + 0x870;
        variant = ++childSpawnCounterAlt;
        if (actor->unk4A & 1) {
            switch (variant % 3) {
            case 0:
                childObj->model = assetBlockBase + 0x8DC;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x7C);
                childObj->flags &= ~0x200;
                break;
            case 1:
                childObj->model = assetBlockBase + 0x8DC;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x7C);
                childObj->dir = 2;
                childObj->flags |= 0x200;
                break;
            default:
                childObj->model = assetBlockBase + 0x8DC;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x7C);
                childObj->dir = 3;
                childObj->flags |= 0x200;
                break;
            }
        } else {
            switch (variant % 4) {
            case 0:
                childObj->model = assetBlockBase + 0x948;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x70);
                childObj->flags &= ~0x200;
                break;
            case 1:
                childObj->model = assetBlockBase + 0x948;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x70);
                childObj->dir = 2;
                childObj->flags |= 0x200;
                break;
            case 2:
                childObj->model = assetBlockBase + 0x870;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x64);
                childObj->flags &= ~0x200;
                break;
            default:
                childObj->model = assetBlockBase + 0x870;
                childComp = initTaggedComponent(actor, initChildActorStateAlt + 0x64);
                childObj->dir = 2;
                childObj->flags |= 0x200;
                break;
            }
        }
        if (childComp != NULL) {
            *(s16 *)((s8 *)childComp + 0x16) = Rand_Range(9);
        }
    }
}

