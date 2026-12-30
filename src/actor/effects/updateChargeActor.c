#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
} Comp5154;

typedef struct {
    char pad0[0x30];
    s32 charge;
    char pad34[0xA8 - 0x34];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} Sub5154;

typedef struct {
    char pad0[0x38];
    Sub5154 *unk38;
    char pad3C[0x48 - 0x3C];
    u16 unk48;
} Obj5154;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void freeActorWithLinkedFlag(void *actor);

/* Drains the actor's charge while its tagged component is active; frees the actor once the charge runs out. */
void updateChargeActor(Obj5154 *actor) {
    Comp5154 *tagged;

    tagged = findComponentByTag(actor, 0x10000000);
    if (tagged != NULL && tagged->unkC == 0) {
        if (actor->unk48 == 0) {
            tagged->unk10 += 0x80;
            actor->unk38->charge -= 0x80;
            if (actor->unk38->charge != 0) {
                actor->unk38->unkA8 += 0x100;
                actor->unk38->unkB0 += 0x100;
                if (actor->unk38->unkA8 > 0x4000) {
                    actor->unk38->unkA8 = 0x4000;
                }
                if (actor->unk38->unkB0 > 0x4000) {
                    actor->unk38->unkB0 = 0x4000;
                }
            } else {
                freeActorWithLinkedFlag(actor);
                return;
            }
        }
        if (actor->unk48 == 1) {
            tagged->unk10 += 0x40;
            actor->unk38->charge -= 0x40;
            if (actor->unk38->charge == 0) {
                freeActorWithLinkedFlag(actor);
                return;
            }
            actor->unk38->unkA8 += 0x80;
            actor->unk38->unkB0 += 0x80;
            if (actor->unk38->unkA8 > 0x4000) {
                actor->unk38->unkA8 = 0x4000;
            }
            if (actor->unk38->unkB0 > 0x4000) {
                actor->unk38->unkB0 = 0x4000;
            }
        }
    }
}
