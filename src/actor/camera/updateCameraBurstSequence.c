#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 cos;
    s16 sin;
} SinCos;

typedef struct {
    char pad0[0xC];
    s16 unkC;
    u16 flagsE;
    s32 unk10;
    Vec3 pos;
    char pad20[0x4C];
    s32 unk6C;
    char pad70[0x30];
    u16 rotX;
    u16 rotY;
    u16 rotZ;
    char padA6[0x2];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 unkB4;
} Body;

typedef struct {
    s32 unk0;
    char pad4[0x34];
    Body *body;
} Actor;

typedef struct {
    char pad0[0xC];
    s32 state;
    char pad10[0x24];
    s32 unk34;
    char pad38[0x38];
    Body *unk70;
    Vec3 unk74;
    Actor *child0;
    Actor *child1;
    s32 angle;
    char pad8C[0x498];
    s32 unk524;
} Comp10;

typedef struct {
    char pad0[0x10];
    s32 unk10;
    char pad14[0x4];
    s32 unk18;
    char pad1C[0x4];
    s32 unk20;
    s32 unk24;
    char pad28[0x4];
    s32 unk2C;
    char pad30[0x10];
    s32 unk40;
    s32 unk44;
    char pad48[0xC];
    s16 unk54;
    s16 unk56;
    char pad58[0x4];
    s32 unk5C;
} Comp20;

typedef struct {
    char pad0[0x28];
    s32 unk28;
    s32 unk2C;
} RumbleState;

s32 arcTan2(s32, s32);
void *findComponentByTag(Actor *, s32);
s32 freeActor(Actor *);
void freeActorWithLinkedFlag(Actor *);
s32 isActorOutOfBounds(Actor *);
Actor *spawnActor(s32, s32, s32, u16, u16);
void startPadRumble(s32, s32, s8);
void stepArcJump(Vec3 *, Vec3 *, void *, Vec3 *);
s32 isWithinQuarterTurn(Vec3 *, Vec3 *);

extern RumbleState cameraAngles;
extern s32 D_80247DA0;
extern s32 D_80247DA8;
extern SinCos angleCosTable[];
extern s32 assetBlockBase;
extern s32 cameraState;
extern u8 *playerNode;
extern Actor *cameraTrackedActor;

/* Camera burst sequence for an actor. State 0 waits until the player is close enough,
 * state 2 flies the camera toward the tracked actor, state 1 spawns the burst effects,
 * and state 3 spawns the follow-up effects once the child actor is ready. */
void updateCameraBurstSequence(Actor *actor) {
    Comp10 *burst;
    Vec3 anchorPos;
    Vec3 childPos;

    burst = findComponentByTag(actor, 0x10000000);
    if (burst != NULL) {
        switch (burst->state) {
        case 0:
            if (cameraTrackedActor != NULL) {
                anchorPos.x = actor->body->pos.x;
                anchorPos.y = actor->body->pos.y;
                anchorPos.z = actor->body->pos.z + 0x3E8;
                if (isWithinQuarterTurn(&anchorPos, (Vec3 *)(playerNode + 0x14)) != 0) {
                    burst->state = 2;
                    burst->unk70->pos = cameraTrackedActor->body->pos;
                    burst->unk70->flagsE |= 0x8000;
                }
            }
            break;
        case 2: {
            s32 dx, dy, dz;
            if (cameraTrackedActor != NULL) {
                stepArcJump(&cameraTrackedActor->body->pos, &burst->unk74, (u8 *)burst + 0x10, &burst->unk70->pos);
            }
            dx = burst->unk70->pos.x - burst->unk74.x;
            dy = burst->unk70->pos.y - burst->unk74.y;
            dz = burst->unk70->pos.z - burst->unk74.z;
            burst->unk70->rotY += 0x100;
            burst->unk70->rotX += 0x20;
            if ((dx * dx + dy * dy + dz * dz) < 0x4000) {
                burst->state = 1;
                burst->unk70->flagsE &= ~0x8000;
            }
            break;
        }
        case 1: {
            s32 dx = actor->body->pos.x - D_80247DA0;
            s32 dz = actor->body->pos.z - D_80247DA8;
            s32 heading = arcTan2(dx, dz) & 0xFFF;
            s32 headingAlt = arcTan2(dx, dz) & 0xFFF;
            s32 dirIdx = (heading + 0x3C) & 0xFFF;
            SinCos *sinCosTable = angleCosTable;
            SinCos *dirA = &sinCosTable[dirIdx];
            s32 offsetAngle = headingAlt - 0x3C;
            Body *body = actor->body;
            SinCos *dirB = &sinCosTable[offsetAngle & 0xFFF];
            s32 side;
            Actor *fxActor;
            body->unkC = 0x2006;
            burst->angle = heading;
            for (side = 0; side < 2; side++) {
                Actor *spawnedActor = NULL;
                if (side == 0) {
                    spawnedActor = spawnActor(actor->body->pos.x, actor->body->pos.y - 0x2D4, actor->body->pos.z, 0x15F, 0x11);
                    burst->child0 = spawnedActor;
                    if (spawnedActor != NULL) {
                        spawnedActor->body->flagsE |= 0x800;
                    }
                }
                if (side == 1) {
                    spawnedActor = spawnActor(actor->body->pos.x, actor->body->pos.y - 0x1B6, actor->body->pos.z, 0x15F, 0x11);
                    burst->child1 = spawnedActor;
                    if (spawnedActor != NULL) {
                        spawnedActor->body->flagsE |= 0x800;
                    }
                }
                if (spawnedActor != NULL) {
                    if (side == 0) {
                        Comp20 *fxComp;
                        spawnedActor->body->unk10 = cameraState;
                        spawnedActor->body->unkC = 0x2004;
                        fxComp = findComponentByTag(spawnedActor, 0x20000000);
                        if (fxComp != NULL) {
                            s32 speed = 0x82;
                            fxComp->unk40 = -(dirA->sin * speed) >> 12;
                            fxComp->unk44 = -(dirA->cos * speed) >> 12;
                            fxComp->unk54 = -0x6A;
                            fxComp->unk56 = -0x8A;
                            fxComp->unk24 = actor->body->pos.y;
                            fxComp->unk2C = 1;
                            fxComp->unk18 = 0x1A;
                            fxComp->unk10 = 0;
                        }
                    }
                    if (side == 1) {
                        Comp20 *fxComp;
                        spawnedActor->body->unk10 = cameraState;
                        spawnedActor->body->unkC = 0x2005;
                        fxComp = findComponentByTag(spawnedActor, 0x20000000);
                        if (fxComp != NULL) {
                            s32 speed = 0x7F;
                            fxComp->unk40 = -(dirB->sin * speed) >> 12;
                            fxComp->unk44 = -(dirB->cos * speed) >> 12;
                            fxComp->unk54 = 0x8A;
                            fxComp->unk56 = 0x6A;
                            fxComp->unk24 = actor->body->pos.y;
                            fxComp->unk2C = side;
                            fxComp->unk18 = 0x1A;
                            fxComp->unk10 = 0;
                        }
                    }
                }
            }
            fxActor = spawnActor(actor->body->pos.x, actor->body->pos.y - 0x1B6, actor->body->pos.z, 0x15D, 0x11);
            if (fxActor != NULL) {
                fxActor->body->unkB4 = 1;
                fxActor->body->scaleX = 0x4C2C;
                fxActor->body->scaleY = 0x4C2C;
                fxActor->body->scaleZ = 0x4C2C;
                fxActor->body->unk6C = -0x80;
            }
            cameraAngles.unk28 = 4;
            cameraAngles.unk2C = 0x48;
            startPadRumble(0, 2, 0xF);
            burst->state = 3;
            break;
        }
        case 3:
            if (burst->child1 != NULL) {
                Comp20 *childComp = findComponentByTag(burst->child1, 0x20000000);
                if (childComp != NULL) {
                    childPos = burst->child1->body->pos;
                    if (childComp->unk5C == 0x10) {
                        s32 side;
                        Actor *fxActor;
                        for (side = 0; side < 2; side++) {
                            Actor *spawnedActor = NULL;
                            s32 heading = 0;
                            if (side == 0) {
                                spawnedActor = spawnActor(childPos.x, childPos.y, childPos.z, 0x15F, 0x11);
                                heading = burst->angle - 0x80;
                                if (spawnedActor != NULL) {
                                    spawnedActor->body->rotX = burst->child1->body->rotX;
                                    spawnedActor->body->rotY = burst->child1->body->rotY;
                                    spawnedActor->body->rotZ = burst->child1->body->rotZ;
                                    spawnedActor->body->flagsE |= 0x800;
                                }
                            }
                            if (side == 1) {
                                if (spawnedActor != NULL) {
                                    spawnedActor = spawnActor(childPos.x, childPos.y, childPos.z, 0x15F, 0x11);
                                    heading = burst->angle + 0x80;
                                    spawnedActor->body->rotX = burst->child1->body->rotX;
                                    spawnedActor->body->rotY = burst->child1->body->rotY;
                                    spawnedActor->body->rotZ = burst->child1->body->rotZ;
                                    spawnedActor->body->flagsE |= 0x800;
                                }
                            }
                            if (spawnedActor != NULL) {
                                if (side == 0) {
                                    Comp20 *fxComp;
                                    spawnedActor->body->unk10 = cameraState;
                                    spawnedActor->body->unkC = 0x200B;
                                    fxComp = findComponentByTag(spawnedActor, 0x20000000);
                                    if (fxComp != NULL) {
                                        s32 speed = 0x84;
                                        SinCos *dir = &angleCosTable[heading & 0xFFF];
                                        fxComp->unk40 = -(dir->sin * speed) >> 12;
                                        fxComp->unk44 = -(dir->cos * speed) >> 12;
                                        fxComp->unk54 = 0x10;
                                        fxComp->unk56 = 0xA0;
                                        fxComp->unk24 = actor->body->pos.y;
                                        fxComp->unk2C = 1;
                                        fxComp->unk18 = childComp->unk20;
                                        fxComp->unk10 = 0;
                                    }
                                }
                                if (side == 1) {
                                    Comp20 *fxComp;
                                    spawnedActor->body->unk10 = cameraState;
                                    spawnedActor->body->unkC = 0x200C;
                                    fxComp = findComponentByTag(spawnedActor, 0x20000000);
                                    if (fxComp != NULL) {
                                        SinCos *dir = &angleCosTable[heading & 0xFFF];
                                        s32 speed = 0x81;
                                        fxComp->unk40 = -(dir->sin * speed) >> 12;
                                        fxComp->unk44 = -(dir->cos * speed) >> 12;
                                        fxComp->unk54 = -0x10;
                                        fxComp->unk56 = -0xA0;
                                        fxComp->unk24 = actor->body->pos.y;
                                        fxComp->unk2C = side;
                                        fxComp->unk18 = childComp->unk20;
                                        fxComp->unk10 = 0;
                                    }
                                }
                            }
                        }
                        fxActor = spawnActor(childPos.x, childPos.y, childPos.z, 0x15D, 0x11);
                        if (fxActor != NULL) {
                            fxActor->body->unkB4 = 1;
                            fxActor->body->scaleX = 0x4C2C;
                            fxActor->body->scaleY = 0x4C2C;
                            fxActor->body->scaleZ = 0x4C2C;
                            fxActor->body->unk6C = -0x80;
                        }
                        fxActor = spawnActor(childPos.x, childPos.y + 0x180, childPos.z - 0x100, 0x177, 0x11);
                        if (fxActor != NULL && fxActor->unk0 != 0) {
                            Comp10 *fxAnim;
                            fxActor->body->unk10 = assetBlockBase + 0x2E68;
                            fxActor->body->unkC = 0x2054;
                            fxActor->body->unk6C = -0x80;
                            fxAnim = findComponentByTag(fxActor, 0x10000000);
                            if (fxAnim != NULL) {
                                fxAnim->unk34 = actor->body->pos.y + 0x200;
                                fxAnim->unk524 = 0x100;
                            }
                        }
                        cameraAngles.unk28 = 4;
                        cameraAngles.unk2C = 0x48;
                        startPadRumble(0, 2, 0xF);
                        freeActorWithLinkedFlag(burst->child1);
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

