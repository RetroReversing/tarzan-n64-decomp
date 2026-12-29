#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct AnglePair {
    s16 cos;
    s16 sin;
} AnglePair;

typedef struct ActorData {
    char pad0[0xC];
    s16 unk0C;
    char padE[0x6];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x80];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    char padA6[0x2];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    char padB8[0x54];
    s32 unk10C;
    s32 unk110;
} ActorData;

typedef struct Actor {
    s32 unk0;
    char pad4[0x34];
    ActorData *data;
} Actor;

typedef struct Comp10 {
    char pad0[0xC];
    s32 state;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 type;
} Comp10;

typedef struct Comp20 {
    char pad0[0x10];
    s32 unk10;
    char pad14[0x4];
    s32 unk18;
    char pad1C[0x24];
    s32 unk40;
    s32 unk44;
    char pad48[0xC];
    s16 unk54;
    s16 unk56;
} Comp20;

void *playSfxAt(s32 sfxId, void **owner, void *pos);
u32 Rand_Range(u32 range);
Actor *spawnActor(s32 x, s32 y, s32 z, u16 arg3, u16 arg4);
s32 freeActor(Actor *arg0);
void freeActorWithLinkedFlag(Actor *arg0);
void *findComponentByTag(Actor *arg0, u32 tag);
s32 isActorOutOfBounds(Actor *arg0);
void setSequenceIndex(s32 arg0, s32 arg1);
void stepActorTrack(Actor *arg0);
void steerActorMotion(Actor *arg0, s32 arg1);
s32 getFloorDistance(ActorData *data);

extern AnglePair angleCosTable[];
extern s16 angleSinTable[];
extern u32 trackPathTable;
extern s32 D_8024D66C;
extern s32 D_8024D670;
extern s32 D_8024E020;

void func_80215FF0(Actor *arg0) {
    Comp10 *comp;
    s32 i;
    s32 angle;
    Actor *spawned;
    Actor *spawn1;
    Actor *spawn2;
    Comp20 *comp2;
    s32 spd;
    s32 tmp;
    s32 *entry;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
            case 0:
                arg0->data->unkA4 = (comp->unk14 * angleSinTable[(comp->unk1C & 0xFFF) * 2]) >> 12;
                if (arg0->data->unkA4 == 0) {
                    playSfxAt(0x4D, 0, NULL);
                }
                comp->unk1C = (comp->unk1C + comp->unk18) & 0xFFF;
                if (comp->type == 0 && D_8024E020 == 0) {
                    comp->state = 2;
                    playSfxAt(0x4C, 0, &arg0->data->x);
                }
                if (comp->type == 1 && D_8024D66C != 0) {
                    comp->state = 2;
                    playSfxAt(0x4C, 0, &arg0->data->x);
                }
                if (comp->type == 2 && D_8024D670 != 0) {
                    comp->state = 2;
                    playSfxAt(0x4C, 0, &arg0->data->x);
                }
                break;
            case 2:
                arg0->data->y += 0x40;
                if (comp->type == 0 && arg0->data->y >= -0x257) {
                    comp->state = 3;
                    playSfxAt(0x4B, 0, &arg0->data->x);
                    playSfxAt(4, 0, &arg0->data->x);
                }
                if (comp->type == 1 && arg0->data->y >= -0x383) {
                    comp->state = 3;
                    playSfxAt(0x4B, 0, &arg0->data->x);
                    playSfxAt(4, 0, &arg0->data->x);
                }
                if (comp->type == 2 && arg0->data->y >= -0x383) {
                    comp->state = 3;
                    playSfxAt(0x4B, 0, &arg0->data->x);
                    playSfxAt(3, 0, &arg0->data->x);
                }
                break;
            case 3:
                spawn1 = spawnActor(arg0->data->x, arg0->data->y + 0x4B0, arg0->data->z, 0x177, 0x11);
                if (spawn1 != NULL && spawn1->unk0 != 0) {
                    spawn1->data->unk0C = 0x201A;
                }
                spawn2 = spawnActor(arg0->data->x, arg0->data->y + 0x4B0, arg0->data->z - 0x20, 0x15, 0x11);
                if (spawn2 != NULL) {
                    spawn2->data->unkB4 = 1;
                    spawn2->data->unkA8 = 0x2AF8;
                    spawn2->data->unkAC = 0x2AF8;
                    spawn2->data->unkB0 = 0x2AF8;
                }
                {
                    AnglePair *table;
                    i = 0;
                    table = angleCosTable;
                    for (angle = 0x200; i < 4; i++, angle += 0x400) {
                        spawned = spawnActor(arg0->data->x, arg0->data->y + 0x4B0, arg0->data->z, 0x15F, 0x11);
                        if (spawned != NULL) {
                            spawned->data->unk0C = 0x201B;
                            comp2 = findComponentByTag(spawned, 0x20000000);
                            if (comp2 != NULL) {
                                AnglePair *ap;
                                spd = Rand_Range(0x1E) + 0x32;
                                ap = (AnglePair *)(((angle & 0xFFF) * 4) + (s32)table);
                                comp2->unk40 = (spd * ap->sin) >> 12;
                                comp2->unk44 = (spd * ap->cos) >> 12;
                                comp2->unk54 = 0xFFA0 - Rand_Range(0x40);
                                comp2->unk56 = -0x80;
                                spawned->data->unkA2 = angle;
                                spawned->data->unkA0 = 0x400;
                                comp2->unk18 = Rand_Range(0x14) + 0x32;
                                comp2->unk10 = 0;
                            }
                        }
                    }
                }
                arg0->data->unkA4 = 0;
                if (comp->type == 0) {
                    setSequenceIndex(comp->unk10, 0);
                }
                if (comp->type == 1) {
                    setSequenceIndex(comp->unk10, 1);
                }
                if (comp->type == 2) {
                    setSequenceIndex(comp->unk10, 2);
                }
                comp->state = 1;
                break;
            case 1:
                tmp = arg0->data->unk10C;
                stepActorTrack(arg0);
                steerActorMotion(arg0, 0x28);
                arg0->data->y += getFloorDistance(arg0->data);
                entry = (s32 *)((arg0->data->unk110 * 4) + trackPathTable);
                if (tmp >= *(s32 *)((u8 *)entry + entry[1] + 8) - 0x80) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                break;
        }
    }
    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}

