#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} MyVec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} MyVec4;

typedef struct {
    s16 cos;
    s16 sin;
} MyTrig;

typedef struct {
    u8 pad0[0xC];
    s16 flagsC;
    u16 flags;
    s32 unk10;
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x4C];
    s32 unk6C;
    u8 pad70[0x30];
    s16 rotX;
    u16 rotY;
    u16 rotZ;
    u8 padA6[0x2];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 mtx[0x18];
} MyBody;

typedef struct {
    u8 pad0[0x38];
    MyBody *body;
} MyActor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    s32 unk10;
    u8 pad14[0x8];
    s32 unk1C;
    s32 hitCount[4];
    u8 pad30[0x60];
    MyBody *children[4];
    u8 arcs[4][0x60];
} MyComp;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x8];
    s32 unk24;
    u8 pad28[0x18];
    s32 unk40;
    s32 unk44;
    u8 pad48[0xC];
    s16 unk54;
    s16 unk56;
} MyComp2;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
} MyCamAngles;

u32 Rand_Range(u32);
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void mtxMulVec3(void *, void *, void *);
MyActor *spawnActor(s32, s32, s32, u16, u16);
void startPadRumble(s32, s32, s8);
s32 stepArcBounce(void *, void *);
s32 func_80169DEC_code_8015C000(void *, void *, s32);

extern MyCamAngles cameraAngles;
extern MyTrig angleCosTable[];
extern MyActor *cameraActor;
extern s32 cameraState;
extern s32 playerNode;
typedef struct {
    u8 pad0[4];
    u8 unk4[12];
} Rec_tickPlayerHurtAndAnim;
extern Rec_tickPlayerHurtAndAnim tickPlayerHurtAndAnim[];

/* Drives the arc-bounce actor: waits until the camera is close, swings its four child arms down, bounces them on contact and spawns sparks and scattered debris on hits; frees the actor once it leaves the bounds. */ void updateArcBounceActor(MyActor *actor) {
    MyComp *arcComp;
    MyComp2 *sparkComp;
    MyActor *effectActor;
    MyActor *sparkActor;
    MyVec3 hitPos;
    s32 hitSegA[2];
    MyVec3 offset;
    s32 hitSegB[2];
    s32 i;
    s32 j;
    s32 scatterSpeed;
    MyTrig *angleTrig;

    arcComp = (MyComp *) findComponentByTag(actor, 0x10000000);
    if (arcComp != NULL) {
        checkSegmentPairCollision(playerNode, 0x200, (s32) actor->body, 0x200, (s32) &hitSegA, (s32) &hitPos);
        switch (arcComp->state) {
        case 0:
            if ((cameraActor->body->x - actor->body->x) * (cameraActor->body->x - actor->body->x) + (cameraActor->body->z - actor->body->z) * (cameraActor->body->z - actor->body->z) <= 0x89543F) {
                arcComp->state = 1;
            }
            break;
        case 1:
            func_80169DEC_code_8015C000(actor->body, (s32 *) &arcComp->unk10, 1);
            actor->body->rotZ -= arcComp->unk1C;
            if ((s16) actor->body->rotZ >= 0x401) {
                arcComp->state = 2;
                cameraAngles.unk28 = 8;
                cameraAngles.unk2C = 0x40;
                startPadRumble(0, 2, 0xF);
                actor->body->flags &= ~0x8000;
                for (j = 0; j < 4; j++) {
                    if (arcComp->children[j] != NULL) {
                        arcComp->children[j]->flags |= 0x8000;
                        mtxMulVec3(actor->body->mtx, (MyVec4 *) &tickPlayerHurtAndAnim[j].unk4, &offset);
                        arcComp->children[j]->x = actor->body->x - offset.x;
                        arcComp->children[j]->y = actor->body->y - offset.y;
                        arcComp->children[j]->z = actor->body->z - offset.z;
                        arcComp->children[j]->rotY = actor->body->rotY;
                        arcComp->children[j]->rotZ = actor->body->rotZ;
                        effectActor = spawnActor(arcComp->children[j]->x, arcComp->children[j]->y - 0x80, arcComp->children[j]->z, 0x15D, 0x11);
                        if (effectActor != NULL) {
                            effectActor->body->unkB4 = 1;
                            effectActor->body->unkA8 = 0x2EE0;
                            effectActor->body->unkAC = 0x2EE0;
                            effectActor->body->unkB0 = 0x2EE0;
                            effectActor->body->unk6C = -0x80;
                        }
                        effectActor = spawnActor(arcComp->children[j]->x, arcComp->children[j]->y - 0x80, arcComp->children[j]->z, 0x15D, 0x11);
                        if (effectActor != NULL) {
                            effectActor->body->unkB4 = 1;
                            effectActor->body->unkA8 = 0x2EE0;
                            effectActor->body->unkAC = 0x2EE0;
                            effectActor->body->unkB0 = 0x2EE0;
                            effectActor->body->unk6C = -0x80;
                        }
                    }
                }
            }
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                if (arcComp->children[i] != NULL) {
                    if (stepArcBounce(arcComp->children[i], (u8 *) &arcComp->arcs[i]) != 0) {
                        arcComp->children[i]->rotY += Rand_Range(0x20);
                        if (arcComp->hitCount[i]++ < 2) {
                            cameraAngles.unk28 = 8;
                            cameraAngles.unk2C = 0x10;
                            startPadRumble(0, 2, 0xF);
                            effectActor = spawnActor(arcComp->children[i]->x, arcComp->children[i]->y - 0x80, arcComp->children[i]->z, 0x15D, 0x11);
                            if (effectActor != NULL) {
                                effectActor->body->unkB4 = 1;
                                effectActor->body->unkA8 = 0x2EE0;
                                effectActor->body->unkAC = 0x2EE0;
                                effectActor->body->unkB0 = 0x2EE0;
                                effectActor->body->unk6C = -0x80;
                            }
                            effectActor = spawnActor(arcComp->children[i]->x, arcComp->children[i]->y - 0x80, arcComp->children[i]->z, 0x15D, 0x11);
                            if (effectActor != NULL) {
                                effectActor->body->unkB4 = 1;
                                effectActor->body->unkA8 = 0x2EE0;
                                effectActor->body->unkAC = 0x2EE0;
                                effectActor->body->unkB0 = 0x2EE0;
                                effectActor->body->unk6C = -0x80;
                            }
                        } else {
                            arcComp->state = 4;
                        }
                    }
                    if ((arcComp->children[i]->flags & 0x8000) && checkSegmentPairCollision(playerNode, 0x200, (s32) arcComp->children[i], 0x200, (s32) &hitSegB, (s32) &offset) != 0) {
                        arcComp->children[i]->flags &= ~0x8000;
                        effectActor = spawnActor(arcComp->children[i]->x, arcComp->children[i]->y - 0x80, arcComp->children[i]->z, 0x15D, 0x11);
                        if (effectActor != NULL) {
                            effectActor->body->unkB4 = 1;
                            effectActor->body->unkA8 = 0x2EE0;
                            effectActor->body->unkAC = 0x2EE0;
                            effectActor->body->unkB0 = 0x2EE0;
                            effectActor->body->unk6C = -0x80;
                        }
                        for (i = 0; i < 4; i++) {
                            sparkActor = spawnActor(arcComp->children[i]->x, arcComp->children[i]->y - 0x80, arcComp->children[i]->z, 0x15F, 0x11);
                            if (sparkActor != NULL) {
                                sparkActor->body->unk10 = cameraState;
                                sparkActor->body->flagsC = 0x200E;
                                sparkComp = findComponentByTag(sparkActor, 0x20000000);
                                if (sparkComp != NULL) {
                                    {
                                        MyTrig *base = angleCosTable;
                                        scatterSpeed = Rand_Range(0x1E) + 0x32;
                                        angleTrig = &base[(i * 0x200 + 0x200) & 0xFFF];
                                        sparkComp->unk40 = (scatterSpeed * angleTrig->sin) >> 12;
                                        sparkComp->unk44 = (scatterSpeed * angleTrig->cos) >> 12;
                                    }
                                    sparkComp->unk54 = Rand_Range(0x100) + 0x7F;
                                    sparkComp->unk56 = Rand_Range(0x100) + 0x80;
                                    sparkActor->body->rotY = i * 0x200 + 0x200;
                                    sparkActor->body->rotX = 0x400;
                                    sparkComp->unk24 = actor->body->y;
                                    sparkComp->unk18 = Rand_Range(0x32) + 0x1E;
                                    sparkComp->unk10 = 0;
                                }
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

