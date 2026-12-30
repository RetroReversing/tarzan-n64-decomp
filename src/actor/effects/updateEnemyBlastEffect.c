#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s16 unkC;
    char padE[0x6];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x40];
    s32 unk60;
    char pad64[0x8];
    s32 unk6C;
    char pad70[0x30];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    char padA6[0x2];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} ActorData;

typedef struct {
    char pad0[0x38];
    ActorData *data;
    char pad3C[0xC];
    u16 unk48;
} Actor;

typedef struct {
    char pad0[0xC];
    s32 state;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    char pad2C[0x4];
    s32 unk30;
} Comp16;

typedef struct {
    char pad0[0x10];
    s32 unk10;
    char pad14[0x4];
    s32 unk18;
    char pad1C[0x8];
    s32 unk24;
    char pad28[0x18];
    s32 unk40;
    s32 unk44;
    char pad48[0xC];
    s16 unk54;
    s16 unk56;
} Comp20;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern TrigEntry angleCosTable[];
extern s32 D_80086698;
extern s32 D_8008669C;
extern u16 playerMode;

void checkActorHitBoxes(Actor *actor);
void *findComponentByTag(Actor *actor, u32 tag);
Actor *spawnActor(s32 x, s32 y, s32 z, s32 id, s32 arg4);
void startPadRumble(s32 a, s32 b, s32 c);
void *playSfxAt(s32 sfxId, void **owner, s32 *pos);
u32 Rand_Range(u32 range);
void spawnActorVariant(Actor *actor, s32 a, s32 b, s32 c);
void freeActorWithLinkedFlag(Actor *actor);
s32 isActorOutOfBounds(Actor *actor);
s32 freeActor(Actor *actor);

/* Enemy blast: spins the actor out while it falls, holds it for the player's combo count, then explodes with rumble, sparks, debris and a drop, and frees it. */
void updateEnemyBlastEffect(Actor *actor) {
    s32 pad[2];
    Comp16 *comp;
    Comp20 *comp2;
    s32 i;
    s32 speed;

    checkActorHitBoxes(actor);
    comp = findComponentByTag(actor, 0x10000016);
    if (comp != NULL) {
        if (actor->data->unk60 != 0) {
            if (comp->state != 0xC) {
                comp->state = 0x12;
            }
        }
        switch (comp->state) {
        case 7:
            if (comp->unk14 >= 0) {
                actor->data->unkA0 = (comp->unk14 * angleCosTable[comp->unk18 & 0xFFF].sin) >> 12;
                actor->data->unkA4 = (comp->unk14 * angleCosTable[comp->unk18 & 0xFFF].cos) >> 12;
            }
            comp->unk14 -= comp->unk1C;
            comp->unk18 += 0x80;
            break;
        case 0x12:
            actor->data->unkA0 = comp->unk20;
            actor->data->unkA4 = comp->unk28;
            actor->data->unkA2 = comp->unk24;
            comp->unk18 = 0;
            comp->unk14 = 0;
            if (playerMode == 0x2C) {
                s32 c = ++comp->unk10;
                if (c == 0x10 || c == 0x20 || c == 0x30 || c == 0x40) {
                    Actor *spawned = spawnActor(actor->data->x, actor->data->y - 0x100, actor->data->z - 0x80, 0x15, 0x11);
                    if (spawned != NULL) {
                        spawned->data->unkB4 = 1;
                        spawned->data->unkA8 = 0x1770;
                        spawned->data->unkAC = 0x1770;
                        spawned->data->unkB0 = 0x1770;
                        spawned->data->unk6C = -0x80;
                    }
                }
                if (comp->unk10 >= 0x41) {
                    comp->state = 0xC;
                }
            }
            if (actor->data->unk60 == 0) {
                comp->state = 7;
            }
            break;
        case 0xB:
            comp->unk14 = 0x80;
            comp->state = 7;
            break;
        case 0xC:
            D_80086698 = 8;
            D_8008669C = 0xC;
            startPadRumble(0, 2, 0xF);
            playSfxAt(0x169, 0, &actor->data->x);
            if (comp->unk30 != 0) {
                Actor *spawned = spawnActor(actor->data->x, actor->data->y, actor->data->z, 0x177, 0x11);
                if (spawned != NULL) {
                    spawned->data->unkC = 0x2001;
                    if (comp->unk30 == 3) {
                        spawned->data->unkC = 0x2029;
                    }
                }
            } else {
                spawnActor(actor->data->x, actor->data->y - 0x80, actor->data->z, 0x177, 0x11);
            }
            startPadRumble(0, 8, 8);
            for (i = 0; i < 4; i++) {
                Actor *spawned = spawnActor(actor->data->x, actor->data->y - 0x80, actor->data->z, 0x15F, 0x11);
                if (spawned != NULL) {
                    if (comp->unk30 != 0) {
                        spawned->data->unkC = 0x2001;
                    }
                    if (comp->unk30 == 3) {
                        spawned->data->unkC = 0x202B;
                    }
                    spawned->data->unkA8 = 0x1770;
                    spawned->data->unkAC = 0x1770;
                    spawned->data->unkB0 = 0x1770;
                    comp2 = findComponentByTag(spawned, 0x20000000);
                    if (comp2 != NULL) {
                        TrigEntry *tbl = angleCosTable;
                        TrigEntry *trig;
                        speed = Rand_Range(0x1E) + 0x32;
                        trig = &tbl[(i * 0x400 + 0x200) & 0xFFF];
                        comp2->unk40 = (speed * trig->sin) >> 12;
                        comp2->unk44 = (speed * trig->cos) >> 12;
                        comp2->unk54 = 0xFFA0 - Rand_Range(0x40);
                        comp2->unk56 = -0x80;
                        spawned->data->unkA2 = i * 0x400 + 0x200;
                        spawned->data->unkA0 = 0x400;
                        comp2->unk24 = actor->data->y;
                        comp2->unk18 = Rand_Range(0x14) + 0x32;
                        comp2->unk10 = 0;
                    }
                }
            }
            if (actor->unk48 == 0) {
                spawnActor(actor->data->x, actor->data->y + 0x80, actor->data->z, 0x170, 0x11);
            }
            if (actor->unk48 == 1) {
                spawnActorVariant(actor, 5, 0, 0);
            }
            if (actor->unk48 == 4) {
                spawnActor(actor->data->x, actor->data->y, actor->data->z, 0x175, 0x11);
            }
            if (actor->unk48 == 3) {
                spawnActorVariant(actor, 5, 0xA, 0);
            }
            if (actor->unk48 == 2) {
                spawnActorVariant(actor, 4, 0, 0);
            }
            freeActorWithLinkedFlag(actor);
            return;
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}

