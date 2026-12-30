#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

/* Per-frame state machine for an enemy that reacts to the two anchored sphere zones: it bobs up and down, sways, and attacks when the player enters zone B, and scores a hit in zone A. */ void updateSphereZoneEnemy(Actor *actor) {
    Body *body;
    void *seqComp;
    Comp2 *bobComp;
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

    body = actor->body;
    if (body != NULL) {
        seqComp = findComponentByTag(actor, 0x400);
        if (seqComp != NULL) {
            bobComp = findComponentByTag(actor, 0x800);
            if (bobComp != NULL) {
                switch (actor->state) {
                case 0:
                    stepActorTrack(actor);
                    dx = body->x - playerAnchorNode->x;
                    dz = body->y - playerAnchorNode->y;
                    val = dx * dx + dz * dz; if ((u32)val < actor->m50) {
                        actor->state = 1;
                        actor->m50 = 0;
                        setSequenceIndex(seqComp, 3);
                        bobComp->m20 = 0x30;
                        bobComp->m28 = 8;
                        bobComp->m2C = 0x50;
                        bobComp->m24 = 0;
                        bobComp->m0D = 0xFF;
                    }
                    break;
                case 1:
                    stepActorTrack(actor);
                    bobComp->m20 += bobComp->m24 - bobComp->m28;
                    if (bobComp->m20 < 0) {
                        bobComp->m20 = 0;
                    }
                    if (bobComp->m20 > bobComp->m2C) {
                        bobComp->m20 = bobComp->m2C;
                    }
                    if (bobComp->m0D != 0) {
                        body->y -= bobComp->m20;
                    } else {
                        body->y += bobComp->m20;
                    }
                    if (bobComp->m20 == 0) {
                        bobComp->m24 = bobComp->m28;
                        bobComp->m28 = 0;
                        bobComp->m0D = 0;
                    }
                    if (bobComp->m0D == 0 && snapToFloor(body) != 0) {
                        actor->state = 2;
                    }
                    steerActorMotion(actor, 0x30);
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
                    ev = stepActorTrack(actor);
                    if (ev == 8) {
                        dx = Rand_Range(0xA);
                        if (dx == 7) {
                            setSequenceIndex(seqComp, 3);
                        } else if (dx == ev) {
                            setSequenceIndex(seqComp, 5);
                        } else {
                            setSequenceIndex(seqComp, Rand_Range(3));
                        }
                    }
                    steerActorMotion(actor, 0x30);
                    body->y += body->m58;
                    dx = actor->m50 ? -1 : 1; actor->m4C += dx;
                    if (actor->m4C >= 0x12) {
                        actor->m50 = 1;
                    }
                    if (actor->m4C < -0x11) {
                        actor->m50 = 0;
                    }
                    val = actor->m4C;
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
                                bobComp->m20 = Rand_Range(0x20) + 0x40;
                                bobComp->m28 = Rand_Range(6) + 6;
                                bobComp->m24 = Rand_Range(6) + 6;
                                bobComp->m2C = 0x80;
                                bobComp->m0D = 0xFF;
                                bobComp->m10 = Rand_Range(0x20) + 0x30;
                                bobComp->m18 = Rand_Range(4) + 4;
                                bobComp->m14 = 0;
                                bobComp->m2C = 0x50;
                                bobComp->m0C = Rand_Range(2) ? 0xFF : 0;
                                setSequenceIndex(seqComp, 0xA);
                                actor->state = 6;
                                return;
                            }
                        }
                    check_a:
                        if (anchoredSphereA.r2 != 0) {
                            dx = pos[0] - anchoredSphereA.x;
                            dz = pos[2] - anchoredSphereA.z;
                            val = dx * dx + dz * dz; if ((u32)val < anchoredSphereA.r2) {
                                recordHitScore(actor, 8);
                            }
                        }
                    }
                    break;
                case 6:
                    stepActorTrack(actor);
                    if (bobComp->m0D != 0) {
                        bobComp->m20 -= bobComp->m28;
                        if (bobComp->m20 <= 0) {
                            bobComp->m20 = 0;
                            bobComp->m0D = 0;
                        }
                        body->y -= bobComp->m20;
                    } else {
                        bobComp->m20 += bobComp->m24;
                        if (bobComp->m20 > bobComp->m2C) {
                            bobComp->m20 = bobComp->m2C;
                        }
                        body->y += bobComp->m20;
                    }
                    bobComp->m10 -= bobComp->m18;
                    if (bobComp->m10 <= 0) {
                        bobComp->m10 = 0;
                    }
                    if (bobComp->m0C != 0) {
                        idx = (body->yaw + 0x400) & 0xFFF;
                        vz = bobComp->m10;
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
                        val = -(bobComp->m10 * val);
                        vz = bobComp->m10 * angleCosTable[idx].cos;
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
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

