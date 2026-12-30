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

/* Erupt sequence: waits for its trigger, rises, bursts into four shards and a plume, then follows its track until it leaves the path. */
void updateEruptionActor(Actor *eruptActor) {
    Comp10 *eruptComp;
    s32 shardIdx;
    s32 shardAngle;
    Actor *shardActor;
    Actor *plumeActor;
    Actor *flashActor;
    Comp20 *shardComp;
    s32 shardSpeed;
    s32 prevTrackPos;
    s32 *pathEntry;

    eruptComp = findComponentByTag(eruptActor, 0x10000000);
    if (eruptComp != NULL) {
        switch (eruptComp->state) {
            case 0:
                eruptActor->data->unkA4 = (eruptComp->unk14 * angleSinTable[(eruptComp->unk1C & 0xFFF) * 2]) >> 12;
                if (eruptActor->data->unkA4 == 0) {
                    playSfxAt(0x4D, 0, NULL);
                }
                eruptComp->unk1C = (eruptComp->unk1C + eruptComp->unk18) & 0xFFF;
                if (eruptComp->type == 0 && D_8024E020 == 0) {
                    eruptComp->state = 2;
                    playSfxAt(0x4C, 0, &eruptActor->data->x);
                }
                if (eruptComp->type == 1 && D_8024D66C != 0) {
                    eruptComp->state = 2;
                    playSfxAt(0x4C, 0, &eruptActor->data->x);
                }
                if (eruptComp->type == 2 && D_8024D670 != 0) {
                    eruptComp->state = 2;
                    playSfxAt(0x4C, 0, &eruptActor->data->x);
                }
                break;
            case 2:
                eruptActor->data->y += 0x40;
                if (eruptComp->type == 0 && eruptActor->data->y >= -0x257) {
                    eruptComp->state = 3;
                    playSfxAt(0x4B, 0, &eruptActor->data->x);
                    playSfxAt(4, 0, &eruptActor->data->x);
                }
                if (eruptComp->type == 1 && eruptActor->data->y >= -0x383) {
                    eruptComp->state = 3;
                    playSfxAt(0x4B, 0, &eruptActor->data->x);
                    playSfxAt(4, 0, &eruptActor->data->x);
                }
                if (eruptComp->type == 2 && eruptActor->data->y >= -0x383) {
                    eruptComp->state = 3;
                    playSfxAt(0x4B, 0, &eruptActor->data->x);
                    playSfxAt(3, 0, &eruptActor->data->x);
                }
                break;
            case 3:
                plumeActor = spawnActor(eruptActor->data->x, eruptActor->data->y + 0x4B0, eruptActor->data->z, 0x177, 0x11);
                if (plumeActor != NULL && plumeActor->unk0 != 0) {
                    plumeActor->data->unk0C = 0x201A;
                }
                flashActor = spawnActor(eruptActor->data->x, eruptActor->data->y + 0x4B0, eruptActor->data->z - 0x20, 0x15, 0x11);
                if (flashActor != NULL) {
                    flashActor->data->unkB4 = 1;
                    flashActor->data->unkA8 = 0x2AF8;
                    flashActor->data->unkAC = 0x2AF8;
                    flashActor->data->unkB0 = 0x2AF8;
                }
                {
                    AnglePair *cosTable;
                    shardIdx = 0;
                    cosTable = angleCosTable;
                    for (shardAngle = 0x200; shardIdx < 4; shardIdx++, shardAngle += 0x400) {
                        shardActor = spawnActor(eruptActor->data->x, eruptActor->data->y + 0x4B0, eruptActor->data->z, 0x15F, 0x11);
                        if (shardActor != NULL) {
                            shardActor->data->unk0C = 0x201B;
                            shardComp = findComponentByTag(shardActor, 0x20000000);
                            if (shardComp != NULL) {
                                AnglePair *shardTrig;
                                shardSpeed = Rand_Range(0x1E) + 0x32;
                                shardTrig = (AnglePair *)(((shardAngle & 0xFFF) * 4) + (s32)cosTable);
                                shardComp->unk40 = (shardSpeed * shardTrig->sin) >> 12;
                                shardComp->unk44 = (shardSpeed * shardTrig->cos) >> 12;
                                shardComp->unk54 = 0xFFA0 - Rand_Range(0x40);
                                shardComp->unk56 = -0x80;
                                shardActor->data->unkA2 = shardAngle;
                                shardActor->data->unkA0 = 0x400;
                                shardComp->unk18 = Rand_Range(0x14) + 0x32;
                                shardComp->unk10 = 0;
                            }
                        }
                    }
                }
                eruptActor->data->unkA4 = 0;
                if (eruptComp->type == 0) {
                    setSequenceIndex(eruptComp->unk10, 0);
                }
                if (eruptComp->type == 1) {
                    setSequenceIndex(eruptComp->unk10, 1);
                }
                if (eruptComp->type == 2) {
                    setSequenceIndex(eruptComp->unk10, 2);
                }
                eruptComp->state = 1;
                break;
            case 1:
                prevTrackPos = eruptActor->data->unk10C;
                stepActorTrack(eruptActor);
                steerActorMotion(eruptActor, 0x28);
                eruptActor->data->y += getFloorDistance(eruptActor->data);
                pathEntry = (s32 *)((eruptActor->data->unk110 * 4) + trackPathTable);
                if (prevTrackPos >= *(s32 *)((u8 *)pathEntry + pathEntry[1] + 8) - 0x80) {
                    freeActorWithLinkedFlag(eruptActor);
                    return;
                }
                break;
        }
    }
    if (isActorOutOfBounds(eruptActor)) {
        freeActor(eruptActor);
    }
}
