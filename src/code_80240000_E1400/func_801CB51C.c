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
void func_80168254_code_8015C000(Vec3 *, Vec3 *, void *, Vec3 *);
s32 func_80168A40_code_8015C000(Vec3 *, Vec3 *);

extern RumbleState cameraAngles;
extern s32 D_80247DA0;
extern s32 D_80247DA8;
extern SinCos angleCosTable[];
extern s32 assetBlockBase;
extern s32 cameraState;
extern u8 *playerNode;
extern Actor *cameraTrackedActor;

void func_801CB51C(Actor *arg0) {
    Comp10 *comp;
    Vec3 pos;
    Vec3 pos2;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
        case 0:
            if (cameraTrackedActor != NULL) {
                pos.x = arg0->body->pos.x;
                pos.y = arg0->body->pos.y;
                pos.z = arg0->body->pos.z + 0x3E8;
                if (func_80168A40_code_8015C000(&pos, (Vec3 *)(playerNode + 0x14)) != 0) {
                    comp->state = 2;
                    comp->unk70->pos = cameraTrackedActor->body->pos;
                    comp->unk70->flagsE |= 0x8000;
                }
            }
            break;
        case 2: {
            s32 dx, dy, dz;
            if (cameraTrackedActor != NULL) {
                func_80168254_code_8015C000(&cameraTrackedActor->body->pos, &comp->unk74, (u8 *)comp + 0x10, &comp->unk70->pos);
            }
            dx = comp->unk70->pos.x - comp->unk74.x;
            dy = comp->unk70->pos.y - comp->unk74.y;
            dz = comp->unk70->pos.z - comp->unk74.z;
            comp->unk70->rotY += 0x100;
            comp->unk70->rotX += 0x20;
            if ((dx * dx + dy * dy + dz * dz) < 0x4000) {
                comp->state = 1;
                comp->unk70->flagsE &= ~0x8000;
            }
            break;
        }
        case 1: {
            s32 dx = arg0->body->pos.x - D_80247DA0;
            s32 dz = arg0->body->pos.z - D_80247DA8;
            s32 angle = arcTan2(dx, dz) & 0xFFF;
            s32 angle2 = arcTan2(dx, dz) & 0xFFF;
            s32 idx0 = (angle + 0x3C) & 0xFFF;
            SinCos *tbl = angleCosTable;
            SinCos *sc0 = &tbl[idx0];
            s32 t = angle2 - 0x3C;
            Body *b = arg0->body;
            SinCos *sc1 = &tbl[t & 0xFFF];
            s32 i;
            Actor *fx;
            b->unkC = 0x2006;
            comp->angle = angle;
            for (i = 0; i < 2; i++) {
                Actor *spawned = NULL;
                if (i == 0) {
                    spawned = spawnActor(arg0->body->pos.x, arg0->body->pos.y - 0x2D4, arg0->body->pos.z, 0x15F, 0x11);
                    comp->child0 = spawned;
                    if (spawned != NULL) {
                        spawned->body->flagsE |= 0x800;
                    }
                }
                if (i == 1) {
                    spawned = spawnActor(arg0->body->pos.x, arg0->body->pos.y - 0x1B6, arg0->body->pos.z, 0x15F, 0x11);
                    comp->child1 = spawned;
                    if (spawned != NULL) {
                        spawned->body->flagsE |= 0x800;
                    }
                }
                if (spawned != NULL) {
                    if (i == 0) {
                        Comp20 *comp2;
                        spawned->body->unk10 = cameraState;
                        spawned->body->unkC = 0x2004;
                        comp2 = findComponentByTag(spawned, 0x20000000);
                        if (comp2 != NULL) {
                            s32 spd = 0x82;
                            comp2->unk40 = -(sc0->sin * spd) >> 12;
                            comp2->unk44 = -(sc0->cos * spd) >> 12;
                            comp2->unk54 = -0x6A;
                            comp2->unk56 = -0x8A;
                            comp2->unk24 = arg0->body->pos.y;
                            comp2->unk2C = 1;
                            comp2->unk18 = 0x1A;
                            comp2->unk10 = 0;
                        }
                    }
                    if (i == 1) {
                        Comp20 *comp2;
                        spawned->body->unk10 = cameraState;
                        spawned->body->unkC = 0x2005;
                        comp2 = findComponentByTag(spawned, 0x20000000);
                        if (comp2 != NULL) {
                            s32 spd = 0x7F;
                            comp2->unk40 = -(sc1->sin * spd) >> 12;
                            comp2->unk44 = -(sc1->cos * spd) >> 12;
                            comp2->unk54 = 0x8A;
                            comp2->unk56 = 0x6A;
                            comp2->unk24 = arg0->body->pos.y;
                            comp2->unk2C = i;
                            comp2->unk18 = 0x1A;
                            comp2->unk10 = 0;
                        }
                    }
                }
            }
            fx = spawnActor(arg0->body->pos.x, arg0->body->pos.y - 0x1B6, arg0->body->pos.z, 0x15D, 0x11);
            if (fx != NULL) {
                fx->body->unkB4 = 1;
                fx->body->scaleX = 0x4C2C;
                fx->body->scaleY = 0x4C2C;
                fx->body->scaleZ = 0x4C2C;
                fx->body->unk6C = -0x80;
            }
            cameraAngles.unk28 = 4;
            cameraAngles.unk2C = 0x48;
            startPadRumble(0, 2, 0xF);
            comp->state = 3;
            break;
        }
        case 3:
            if (comp->child1 != NULL) {
                Comp20 *srcComp2 = findComponentByTag(comp->child1, 0x20000000);
                if (srcComp2 != NULL) {
                    pos2 = comp->child1->body->pos;
                    if (srcComp2->unk5C == 0x10) {
                        s32 i;
                        Actor *fx;
                        for (i = 0; i < 2; i++) {
                            Actor *spawned = NULL;
                            s32 angle = 0;
                            if (i == 0) {
                                spawned = spawnActor(pos2.x, pos2.y, pos2.z, 0x15F, 0x11);
                                angle = comp->angle - 0x80;
                                if (spawned != NULL) {
                                    spawned->body->rotX = comp->child1->body->rotX;
                                    spawned->body->rotY = comp->child1->body->rotY;
                                    spawned->body->rotZ = comp->child1->body->rotZ;
                                    spawned->body->flagsE |= 0x800;
                                }
                            }
                            if (i == 1) {
                                if (spawned != NULL) {
                                    spawned = spawnActor(pos2.x, pos2.y, pos2.z, 0x15F, 0x11);
                                    angle = comp->angle + 0x80;
                                    spawned->body->rotX = comp->child1->body->rotX;
                                    spawned->body->rotY = comp->child1->body->rotY;
                                    spawned->body->rotZ = comp->child1->body->rotZ;
                                    spawned->body->flagsE |= 0x800;
                                }
                            }
                            if (spawned != NULL) {
                                if (i == 0) {
                                    Comp20 *comp2;
                                    spawned->body->unk10 = cameraState;
                                    spawned->body->unkC = 0x200B;
                                    comp2 = findComponentByTag(spawned, 0x20000000);
                                    if (comp2 != NULL) {
                                        s32 spd = 0x84;
                                        SinCos *sc = &angleCosTable[angle & 0xFFF];
                                        comp2->unk40 = -(sc->sin * spd) >> 12;
                                        comp2->unk44 = -(sc->cos * spd) >> 12;
                                        comp2->unk54 = 0x10;
                                        comp2->unk56 = 0xA0;
                                        comp2->unk24 = arg0->body->pos.y;
                                        comp2->unk2C = 1;
                                        comp2->unk18 = srcComp2->unk20;
                                        comp2->unk10 = 0;
                                    }
                                }
                                if (i == 1) {
                                    Comp20 *comp2;
                                    spawned->body->unk10 = cameraState;
                                    spawned->body->unkC = 0x200C;
                                    comp2 = findComponentByTag(spawned, 0x20000000);
                                    if (comp2 != NULL) {
                                        SinCos *sc = &angleCosTable[angle & 0xFFF];
                                        s32 spd = 0x81;
                                        comp2->unk40 = -(sc->sin * spd) >> 12;
                                        comp2->unk44 = -(sc->cos * spd) >> 12;
                                        comp2->unk54 = -0x10;
                                        comp2->unk56 = -0xA0;
                                        comp2->unk24 = arg0->body->pos.y;
                                        comp2->unk2C = i;
                                        comp2->unk18 = srcComp2->unk20;
                                        comp2->unk10 = 0;
                                    }
                                }
                            }
                        }
                        fx = spawnActor(pos2.x, pos2.y, pos2.z, 0x15D, 0x11);
                        if (fx != NULL) {
                            fx->body->unkB4 = 1;
                            fx->body->scaleX = 0x4C2C;
                            fx->body->scaleY = 0x4C2C;
                            fx->body->scaleZ = 0x4C2C;
                            fx->body->unk6C = -0x80;
                        }
                        fx = spawnActor(pos2.x, pos2.y + 0x180, pos2.z - 0x100, 0x177, 0x11);
                        if (fx != NULL && fx->unk0 != 0) {
                            Comp10 *comp3;
                            fx->body->unk10 = assetBlockBase + 0x2E68;
                            fx->body->unkC = 0x2054;
                            fx->body->unk6C = -0x80;
                            comp3 = findComponentByTag(fx, 0x10000000);
                            if (comp3 != NULL) {
                                comp3->unk34 = arg0->body->pos.y + 0x200;
                                comp3->unk524 = 0x100;
                            }
                        }
                        cameraAngles.unk28 = 4;
                        cameraAngles.unk2C = 0x48;
                        startPadRumble(0, 2, 0xF);
                        freeActorWithLinkedFlag(comp->child1);
                    }
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

