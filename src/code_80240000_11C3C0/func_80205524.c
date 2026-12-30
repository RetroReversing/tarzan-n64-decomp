#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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
s32 func_8016806C_code_8015C000(void *, void *);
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

void func_80205524(MyActor *arg0) {
    MyComp *comp;
    MyComp2 *comp2;
    MyActor *fx;
    MyActor *child2;
    MyVec3 sp18;
    s32 sp28[2];
    MyVec3 sp30;
    s32 sp40[2];
    s32 i;
    s32 j;
    s32 speed;
    MyTrig *trig;

    comp = (MyComp *) findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        checkSegmentPairCollision(playerNode, 0x200, (s32) arg0->body, 0x200, (s32) &sp28, (s32) &sp18);
        switch (comp->state) {
        case 0:
            if ((cameraActor->body->x - arg0->body->x) * (cameraActor->body->x - arg0->body->x) + (cameraActor->body->z - arg0->body->z) * (cameraActor->body->z - arg0->body->z) <= 0x89543F) {
                comp->state = 1;
            }
            break;
        case 1:
            func_80169DEC_code_8015C000(arg0->body, (s32 *) &comp->unk10, 1);
            arg0->body->rotZ -= comp->unk1C;
            if ((s16) arg0->body->rotZ >= 0x401) {
                comp->state = 2;
                cameraAngles.unk28 = 8;
                cameraAngles.unk2C = 0x40;
                startPadRumble(0, 2, 0xF);
                arg0->body->flags &= ~0x8000;
                for (j = 0; j < 4; j++) {
                    if (comp->children[j] != NULL) {
                        comp->children[j]->flags |= 0x8000;
                        mtxMulVec3(arg0->body->mtx, (MyVec4 *) &tickPlayerHurtAndAnim[j].unk4, &sp30);
                        comp->children[j]->x = arg0->body->x - sp30.x;
                        comp->children[j]->y = arg0->body->y - sp30.y;
                        comp->children[j]->z = arg0->body->z - sp30.z;
                        comp->children[j]->rotY = arg0->body->rotY;
                        comp->children[j]->rotZ = arg0->body->rotZ;
                        fx = spawnActor(comp->children[j]->x, comp->children[j]->y - 0x80, comp->children[j]->z, 0x15D, 0x11);
                        if (fx != NULL) {
                            fx->body->unkB4 = 1;
                            fx->body->unkA8 = 0x2EE0;
                            fx->body->unkAC = 0x2EE0;
                            fx->body->unkB0 = 0x2EE0;
                            fx->body->unk6C = -0x80;
                        }
                        fx = spawnActor(comp->children[j]->x, comp->children[j]->y - 0x80, comp->children[j]->z, 0x15D, 0x11);
                        if (fx != NULL) {
                            fx->body->unkB4 = 1;
                            fx->body->unkA8 = 0x2EE0;
                            fx->body->unkAC = 0x2EE0;
                            fx->body->unkB0 = 0x2EE0;
                            fx->body->unk6C = -0x80;
                        }
                    }
                }
            }
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                if (comp->children[i] != NULL) {
                    if (func_8016806C_code_8015C000(comp->children[i], (u8 *) &comp->arcs[i]) != 0) {
                        comp->children[i]->rotY += Rand_Range(0x20);
                        if (comp->hitCount[i]++ < 2) {
                            cameraAngles.unk28 = 8;
                            cameraAngles.unk2C = 0x10;
                            startPadRumble(0, 2, 0xF);
                            fx = spawnActor(comp->children[i]->x, comp->children[i]->y - 0x80, comp->children[i]->z, 0x15D, 0x11);
                            if (fx != NULL) {
                                fx->body->unkB4 = 1;
                                fx->body->unkA8 = 0x2EE0;
                                fx->body->unkAC = 0x2EE0;
                                fx->body->unkB0 = 0x2EE0;
                                fx->body->unk6C = -0x80;
                            }
                            fx = spawnActor(comp->children[i]->x, comp->children[i]->y - 0x80, comp->children[i]->z, 0x15D, 0x11);
                            if (fx != NULL) {
                                fx->body->unkB4 = 1;
                                fx->body->unkA8 = 0x2EE0;
                                fx->body->unkAC = 0x2EE0;
                                fx->body->unkB0 = 0x2EE0;
                                fx->body->unk6C = -0x80;
                            }
                        } else {
                            comp->state = 4;
                        }
                    }
                    if ((comp->children[i]->flags & 0x8000) && checkSegmentPairCollision(playerNode, 0x200, (s32) comp->children[i], 0x200, (s32) &sp40, (s32) &sp30) != 0) {
                        comp->children[i]->flags &= ~0x8000;
                        fx = spawnActor(comp->children[i]->x, comp->children[i]->y - 0x80, comp->children[i]->z, 0x15D, 0x11);
                        if (fx != NULL) {
                            fx->body->unkB4 = 1;
                            fx->body->unkA8 = 0x2EE0;
                            fx->body->unkAC = 0x2EE0;
                            fx->body->unkB0 = 0x2EE0;
                            fx->body->unk6C = -0x80;
                        }
                        for (i = 0; i < 4; i++) {
                            child2 = spawnActor(comp->children[i]->x, comp->children[i]->y - 0x80, comp->children[i]->z, 0x15F, 0x11);
                            if (child2 != NULL) {
                                child2->body->unk10 = cameraState;
                                child2->body->flagsC = 0x200E;
                                comp2 = findComponentByTag(child2, 0x20000000);
                                if (comp2 != NULL) {
                                    {
                                        MyTrig *base = angleCosTable;
                                        speed = Rand_Range(0x1E) + 0x32;
                                        trig = &base[(i * 0x200 + 0x200) & 0xFFF];
                                        comp2->unk40 = (speed * trig->sin) >> 12;
                                        comp2->unk44 = (speed * trig->cos) >> 12;
                                    }
                                    comp2->unk54 = Rand_Range(0x100) + 0x7F;
                                    comp2->unk56 = Rand_Range(0x100) + 0x80;
                                    child2->body->rotY = i * 0x200 + 0x200;
                                    child2->body->rotX = 0x400;
                                    comp2->unk24 = arg0->body->y;
                                    comp2->unk18 = Rand_Range(0x32) + 0x1E;
                                    comp2->unk10 = 0;
                                }
                            }
                        }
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

