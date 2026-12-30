#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
u32 Rand_Range(u32);
s32 arcTan2(s32, s32);
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
void startPadRumble(s32, s32, s8);
s32 recordHitScore(void *, s32);

typedef struct TrigEntry {
    s16 cos;
    s16 sin;
} TrigEntry;

typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

extern s32 func_80235F94_code_80232010;
extern TrigEntry angleCosTable[];
extern Vec3i camTargetPosX;
extern s32 cameraState;
extern s32 playerHurtActive;
extern s32 playerNode;

typedef struct ActorComp {
    char pad0[0xC];
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    char pad18[0x1C];
    s32 unk34;
} ActorComp;

typedef struct PhysComp {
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
} PhysComp;

typedef struct ActorData {
    char pad0[0xC];
    s16 unk0C;
    char pad0E[0x2];
    s32 unk10;
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x4C];
    s32 unk6C;
    char pad70[0x30];
    s16 unkA0;
    s16 unkA2;
} ActorData;

typedef struct Actor {
    s32 unk00;
    char pad04[0x34];
    ActorData *data;
} Actor;

/* Player hit burst: when this actor's segment touches the player and its tag-0x400000 component is not yet used, it hurts the player, rumbles the pad, spawns a spark and a ring, and throws six debris pieces outward (the first one aimed at the camera target), then frees itself. Frees itself when out of bounds. */
/* Player hit burst: when this actor's segment touches the player and its tag 0x10000000 component is not yet used, it hurts the player, rumbles the pad, spawns a spark and a ring, and throws six debris pieces outward (the first aimed at the camera target), then frees itself. Frees itself when out of bounds. */ void updatePlayerHitBurstActor(Actor *hazard) {
    ActorComp *comp;
    s32 pushOut[3];
    s32 outcode;

    comp = findComponentByTag(hazard, 0x10000000);
    if (comp != NULL && comp->unk0C == 0 &&
        checkSegmentPairCollision(playerNode, 0x200, (s32)hazard->data, 0x200, (s32)&outcode, (s32)pushOut) != 0) {
        Actor *spark;
        Actor *ring;
        s32 i;

        comp->unk0C = 1;
        playerHurtActive = 1;
        func_80235F94_code_80232010 = 3;
        recordHitScore(hazard, 7);
        playSfxAt(0x44, NULL, NULL);
        startPadRumble(0, 8, 8);
        spark = (Actor *)spawnActor(hazard->data->x + comp->unk14, hazard->data->y, hazard->data->z, 0x15, 0x11);
        if (spark != NULL) {
            spark->data->unk6C = -0x80;
        }
        ring = (Actor *)spawnActor(hazard->data->x + comp->unk14, hazard->data->y + 0x100, hazard->data->z, 0x177, 0x11);
        if (ring != NULL && ring->unk00 != 0) {
            ActorComp *c2;
            ring->data->unk10 = cameraState;
            ring->data->unk0C = 0x2005;
            c2 = findComponentByTag(ring, 0x10000000);
            if (c2 != NULL) {
                c2->unk34 = hazard->data->y + 0x200;
            }
        }
        i = 0;
        do {
            u32 r;
            s32 targetAngle;
            Actor *part;

            r = Rand_Range(0x100);
            targetAngle = 0;
            part = (Actor *)spawnActor(
                hazard->data->x + comp->unk14,
                hazard->data->y + 0x80,
                hazard->data->z - r + Rand_Range(0x100),
                0x15F, 0x11
            );
            if (i == 0) {
                targetAngle = arcTan2((camTargetPosX.x >> 8) - hazard->data->x, (camTargetPosX.z >> 8) - hazard->data->z);
            }
            if (part != NULL) {
                PhysComp *phys;
                part->data->unk10 = cameraState;
                part->data->unk0C = 0x2006;
                phys = findComponentByTag(part, 0x20000000);
                if (phys != NULL) {
                    s32 speed = 50;
                    if (i != 0) {
                        TrigEntry *trig = &angleCosTable[((i + 1) * 0x200) & 0xFFF];
                        phys->unk40 = (trig->sin * speed) >> 12;
                        phys->unk44 = (trig->cos * speed) >> 12;
                    } else {
                        TrigEntry *trig = &angleCosTable[targetAngle & 0xFFF];
                        phys->unk40 = (trig->sin * speed) >> 12;
                        phys->unk44 = (trig->cos * speed) >> 12;
                    }
                    phys->unk54 = Rand_Range(0x100) + 0x7F;
                    phys->unk56 = Rand_Range(0x100) + 0x80;
                    part->data->unkA2 = (i + 1) * 0x200;
                    part->data->unkA0 = 0x400;
                    phys->unk18 = 50;
                    phys->unk10 = 0;
                }
            }
            i++;
        } while (i < 6);
        freeActorWithLinkedFlag(hazard);
    }
    if (isActorOutOfBounds(hazard) != 0) {
        freeActor(hazard);
    }
}
