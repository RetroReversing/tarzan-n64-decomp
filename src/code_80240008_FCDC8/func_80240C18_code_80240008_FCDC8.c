#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
void recordHitScore(void *, s32);
void setSequenceIndex(void *, s32);
s32 snapToFloor(void *);
void steerActorMotion(void *, s32);
s16 stepActorTrack(void *);

typedef struct {
    s16 cos;
    s16 sin;
} TrigPair;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u32 r2;
} SphereZone;

typedef struct {
    u8 pad00[0x08];
    s32 x;
    s32 y;
} AnchorNode;

typedef struct {
    u8 pad00[0x0C];
    u8 m0C;
    u8 m0D;
    u8 pad0E[0x02];
    s32 m10;
    s32 m14;
    s32 m18;
    u8 pad1C[0x04];
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Comp2;

typedef struct {
    u8 pad00[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x1C];
    s32 m3C;
    s32 m40;
    s32 m44;
    u8 pad48[0x10];
    s32 m58;
    u8 pad5C[0x46];
    s16 yaw;
    s16 roll;
} Body;

typedef struct {
    u8 pad00[0x38];
    Body *body;
    u8 pad3C[0x0C];
    u16 state;
    u8 pad4A[0x02];
    s32 m4C;
    u32 m50;
} Actor;

extern s32 D_80236744;
extern SphereZone anchoredSphereA;
extern SphereZone anchoredSphereB;
extern TrigPair angleCosTable[];
extern s16 angleSinTable[];
extern AnchorNode *playerAnchorNode;

void func_80240C18_code_80240008_FCDC8(Actor *arg0) {
    Body *body;
    void *comp1;
    Comp2 *comp2;
    s32 pos[3];
    s32 pos2[3];
    s32 dx;
    s32 dz;
    s32 val;
    s32 idx;
    s32 vx;
    s32 vz;
    s16 ev;
    u32 r;
    s32 angle;
    s32 angle2;
    s16 roll;
    TrigPair *tbl;

    body = arg0->body;
    if (body != NULL) {
        comp1 = findComponentByTag(arg0, 0x400);
        if (comp1 != NULL) {
            comp2 = findComponentByTag(arg0, 0x800);
            if (comp2 != NULL) {
                switch (arg0->state) {
                case 0:
                    stepActorTrack(arg0);
                    dx = body->x - playerAnchorNode->x;
                    dz = body->y - playerAnchorNode->y;
                    val = dx * dx + dz * dz; if ((u32)val < arg0->m50) {
                        arg0->state = 1;
                        arg0->m50 = 0;
                        setSequenceIndex(comp1, 3);
                        comp2->m20 = 0x30;
                        comp2->m28 = 8;
                        comp2->m2C = 0x50;
                        comp2->m24 = 0;
                        comp2->m0D = 0xFF;
                    }
                    break;
                case 1:
                    stepActorTrack(arg0);
                    comp2->m20 += comp2->m24 - comp2->m28;
                    if (comp2->m20 < 0) {
                        comp2->m20 = 0;
                    }
                    if (comp2->m20 > comp2->m2C) {
                        comp2->m20 = comp2->m2C;
                    }
                    if (comp2->m0D != 0) {
                        body->y -= comp2->m20;
                    } else {
                        body->y += comp2->m20;
                    }
                    if (comp2->m20 == 0) {
                        comp2->m24 = comp2->m28;
                        comp2->m28 = 0;
                        comp2->m0D = 0;
                    }
                    if (comp2->m0D == 0 && snapToFloor(body) != 0) {
                        arg0->state = 2;
                    }
                    steerActorMotion(arg0, 0x30);
                    if (getNodeWorldPos(body, 0x20, pos) != NULL) {
                        if (D_80236744 != 0 && anchoredSphereB.r2 != 0) {
                            dx = pos[0] - anchoredSphereB.x;
                            dz = pos[2] - anchoredSphereB.z;
                            val = dx * dx + dz * dz; if ((u32)val < anchoredSphereB.r2) {
                                goto hit_b;
                            }
                        }
                        goto check_a;
                    }
                    break;
                case 2:
                    ev = stepActorTrack(arg0);
                    if (ev == 8) {
                        dx = Rand_Range(0xA);
                        if (dx == 7) {
                            setSequenceIndex(comp1, 3);
                        } else if (dx == ev) {
                            setSequenceIndex(comp1, 5);
                        } else {
                            setSequenceIndex(comp1, Rand_Range(3));
                        }
                    }
                    steerActorMotion(arg0, 0x30);
                    body->y += body->m58;
                    dx = arg0->m50 ? -1 : 1; arg0->m4C += dx;
                    if (arg0->m4C >= 0x12) {
                        arg0->m50 = 1;
                    }
                    if (arg0->m4C < -0x11) {
                        arg0->m50 = 0;
                    }
                    val = arg0->m4C;
                    if (val >= 0x10) {
                        val = 0xF;
                    }
                    if (val < -0xF) {
                        val = -0xF;
                    }
                    tbl = angleCosTable;
                    angle2 = (val * 0x8C) / 15;
                    { s32 rr = body->yaw;
                    rr = rr + 0x400;
                    angle = rr & 0xFFF;
                    body->m3C = -(angle2 * tbl[angle].sin) >> 12;
                    body->m44 = -(angle2 * tbl[angle].cos) >> 12;
                    angle2 = angle2 + angle2 / 2;
                    idx = -angle2;
                    rr = idx & 0xFFF;
                    body->m40 = -(angle2 * tbl[rr].sin) >> 12;
                    body->roll = rr; }
                    if (getNodeWorldPos(body, 0x20, pos) != NULL) {
                        if (D_80236744 >= 4 && anchoredSphereB.r2 != 0) {
                            dx = pos[0] - anchoredSphereB.x;
                            dz = pos[2] - anchoredSphereB.z;
                            val = dx * dx + dz * dz; if ((u32)val < anchoredSphereB.r2) {
                            hit_b:
                                comp2->m20 = Rand_Range(0x20) + 0x40;
                                comp2->m28 = Rand_Range(6) + 6;
                                comp2->m24 = Rand_Range(6) + 6;
                                comp2->m2C = 0x80;
                                comp2->m0D = 0xFF;
                                comp2->m10 = Rand_Range(0x20) + 0x30;
                                comp2->m18 = Rand_Range(4) + 4;
                                comp2->m14 = 0;
                                comp2->m2C = 0x50;
                                comp2->m0C = Rand_Range(2) ? 0xFF : 0;
                                setSequenceIndex(comp1, 0xA);
                                arg0->state = 6;
                                return;
                            }
                        }
                    check_a:
                        if (anchoredSphereA.r2 != 0) {
                            dx = pos[0] - anchoredSphereA.x;
                            dz = pos[2] - anchoredSphereA.z;
                            val = dx * dx + dz * dz; if ((u32)val < anchoredSphereA.r2) {
                                recordHitScore(arg0, 8);
                            }
                        }
                    }
                    break;
                case 6:
                    stepActorTrack(arg0);
                    if (comp2->m0D != 0) {
                        comp2->m20 -= comp2->m28;
                        if (comp2->m20 <= 0) {
                            comp2->m20 = 0;
                            comp2->m0D = 0;
                        }
                        body->y -= comp2->m20;
                    } else {
                        comp2->m20 += comp2->m24;
                        if (comp2->m20 > comp2->m2C) {
                            comp2->m20 = comp2->m2C;
                        }
                        body->y += comp2->m20;
                    }
                    comp2->m10 -= comp2->m18;
                    if (comp2->m10 <= 0) {
                        comp2->m10 = 0;
                    }
                    if (comp2->m0C != 0) {
                        idx = (body->yaw + 0x400) & 0xFFF;
                        vz = comp2->m10;
                        val = angleSinTable[idx * 2];
                        do {
                            s32 p = val;
                            val = vz * p;
                            val = -val;
                        } while (0);
                        vz *= angleCosTable[idx].cos;
                    } else {
                        idx = (body->yaw - 0x400) & 0xFFF;
                        val = angleSinTable[idx * 2];
                        val = -(comp2->m10 * val);
                        vz = comp2->m10 * angleCosTable[idx].cos;
                    }
                    do { angle2 = val >> 12; vz = -vz; dz = vz >> 12; } while (0);
                    vx = body->x;
                    r = body->z;
                    do { vx += angle2; r += dz; } while (0);
                    body->x = vx;
                    body->z = r;
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

