#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    u16 mC;
    u8 pad0E[6];
    Vec3i pos;      /* 0x14 */
    u8 pad20[0xC];
    void (*m2C)(struct Obj *);
    s32 m30;
    struct Obj *m34;
    struct Obj *m38;
    Vec3i rot;      /* 0x3C */
    u8 pad48[0xC];
    s32 m54;
    u8 pad58[4];
    s32 m5C;
    u8 pad60[0xC];
    s32 m6C;
    u8 pad70[4];
    u8 m74;
    u8 m75;
    u8 pad76[0x2A];
    u16 mA0;
    s16 mA2;
    u8 padA4[0x64];
    Vec3i m108;     /* 0x108 */
    u8 pad114[0x18];
    s32 m12C;
    u8 pad130[2];
    u16 m132;
    u8 pad134[8];
    s32 m13C;
} Obj;

typedef struct Arg0 {
    u8 pad00[0x2C];
    void (*m2C)(struct Arg0 *);
    s32 m30;
    u8 pad34[4];
    Obj *m38;
    u8 pad3C[0xA];
    s16 m46;
    u16 m48;
    u16 m4A;
    s32 m4C;
    Obj *m50;
} Arg0;

typedef struct Sub {
    u8 pad00[0x10];
    s32 m10;
    u8 pad14[4];
    s32 m18;
    s32 m1C;
    s32 m20;
    u8 pad24[4];
    s32 m28;
    s32 m2C;
} Sub;

typedef struct ParticleSub {
    u8 pad00[0x20];
    s32 m20;
    s32 m24;
    s32 m28;
    u8 pad2C[4];
    s32 m30;
} ParticleSub;

typedef struct D800E18A0 {
    u8 pad00[0x88];
    void (*m88)(Arg0 *);
    s32 m8C;
} D800E18A0;

extern D800E18A0 *D_800E18A0;
extern s32 shotTypeIndex;
extern u16 shotCounts[];
extern Obj *playerNode;
int abs(int);

s32 freeActor(Arg0 *);
Sub *findComponentByTag(Arg0 *, s32);
s32 isActorOutOfBounds(Arg0 *);
s32 playSfxAt(s32, s32, Vec3i *);
s32 updateMovingObject(s32, s32, Obj *);
s32 getNodeWorldPos(Obj *, s32, Vec3i *);
Obj *spawnActor(s32, s32, s32, s32, s32);
s32 snapToFloor(Obj *);
void collectItemsNear(Obj *);
void spawnHitBurst(Obj *, Sub *, s32);
void spawnHitEffect(Obj *);

/* Fired-shot state machine: flight, floor bounce, collection and the impact effect. */ void updateShotActor(Arg0 *shot) {
    Obj *shotObj;
    Sub *physics;
    Obj *hitActor;
    Obj *childObj;
    s32 dx;
    s32 dy;
    s32 adx;
    s32 ady;
    s32 step;
s32 facing;

    shotObj = shot->m38;
    if (shotObj != NULL && (physics = findComponentByTag(shot, 0x800)) != NULL) {
        switch (shot->m48) {
        case 5:
            shotObj->mA0 -= 0xB6;
            if (getNodeWorldPos(playerNode, 0x100, &shotObj->pos) != 0) {
                childObj = shotObj->m34;
                if (childObj != NULL) {
                    childObj->pos = shotObj->pos;
                    childObj->rot = shotObj->rot;
                }
            } else {
                freeActor(shot);
            }
            break;
        case 7:
            shot->m48 = 2;
            getNodeWorldPos(playerNode, 0x100, &shotObj->pos);
            shotObj->m108.z = playerNode->m108.z;
            shotObj->m108.y = playerNode->m108.y;
            shotObj->m108.x = playerNode->m108.x;
            shotObj->m6C = -30;
            updateMovingObject(shotObj->m75 != 0 ? -0xA0 : 0xA0, 0, shotObj);
            shotCounts[shotTypeIndex] -= 1;
            /* fallthrough */
        case 2:
        case 3:
            if (physics->m10 != physics->m1C) {
                physics->m10 -= physics->m18;
                if (physics->m10 < physics->m1C) {
                    physics->m10 = physics->m1C;
                }
            }
            physics->m20 += physics->m28;
            if (physics->m20 > physics->m2C) {
                physics->m20 = physics->m2C;
            }
            if (physics->m20 < -physics->m2C) {
                physics->m20 = -physics->m2C;
            }
            shotObj->pos.y += physics->m20;
            if (shotObj->rot.y >= -0x3F) {
                shotObj->rot.y -= 4;
            }
            if (shot->m4A & 1) {
                { hitActor = shot->m50;
                if (hitActor != NULL) {
                    if (hitActor->m00 & 1) {
                        Obj *targetObj = hitActor->m38;
                        if (targetObj != NULL) {
                            s32 sy, ty;
                            dx = shotObj->pos.x - (targetObj->pos.x - 0x40);
                            sy = shotObj->pos.y;
                            ty = targetObj->pos.y;
                            dy = sy - (ty - 0x40);
                            adx = abs(dx);
                            ady = abs(dy);
                            if (ady < adx) {
                                if (dy >= 0) {
                                    shotObj->pos.y = sy - 8;
                                } else {
                                    shotObj->pos.y = sy + 2;
                                }
                            } else {
                                if (dy < 0) {
                                    dy = ~dy + 1;
                                    dy >>= 4;
                                    if (dy == 0) {
                                        shotObj->pos.y = ty - 0x40;
                                    } else {
                                        shotObj->pos.y = sy + 2;
                                    }
                                } else {
                                    dy = dy >> 4;
                                    if (dy == 0) {
                                        shotObj->pos.y = ty - 0x40;
                                    } else {
                                        shotObj->pos.y = sy - dy;
                                    }
                                }
                            }
                        }
                    } else {
                        shot->m50 = NULL;
                    }
                }}
            }
            if (shotObj->m74 != 0) {
                shotObj->m74 -= 1;
            } else {
                shot->m48 = 6;
            }
            if (shotObj->m12C != 0x80000001 && shotObj->pos.y < shotObj->m12C + 0x20) {
                shot->m48 = 6;
            }
            if (snapToFloor(shotObj) != 0) {
                if (shot->m4A & 8) {
                    shot->m48 = 6;
                } else {
                    physics->m20 = -(physics->m20 >> 1);
                    physics->m10 = physics->m10 >> 1;
                    if (physics->m10 < 2) {
                        shot->m48 = 6;
                    } else {
                        shot->m48 = 3;
                    }
                }
            }
            {
                dx = physics->m10;
                if (shotObj->m75 != 0) {
                    dx = ~dx + 1;
                }
                updateMovingObject(dx, 0, shotObj);
            }
            shotObj->pos.x += shotObj->m54;
            shotObj->pos.z += shotObj->m5C;
            if (shot->m4A & 2) {
                childObj = shotObj->m34;
                if (childObj != NULL) {
                    childObj->pos = shotObj->pos;
                    childObj->rot = shotObj->rot;
                }
                spawnActor(shotObj->pos.x, shotObj->pos.y, shotObj->pos.z, 0x19, 0x11);
            }
            if (shotObj->m108.x == 2) {
                facing = shotObj->mA2;
                shot->m4C = facing;
                if (shotObj->m75 == 0) {
                    shot->m4C = facing ^ 0x800;
                }
                shot->m46 = 0x11;
                shot->m2C = D_800E18A0->m88;
                shot->m30 = D_800E18A0->m8C;
                break;
            }
            shotObj->mA2 = shotObj->m132;
            if (shot->m48 == 3) {
                shotObj->mA0 += 0x200;
            }
            if (!(shotObj->m13C & 2)) {
                break;
            }
            /* fallthrough */
        case 6:
            if ((shot->m4A & 8) && shotObj->m74 != 0) {
                collectItemsNear(shotObj);
                spawnHitEffect(shotObj);
                freeActor(shot);
                return;
            }
            if ((shot->m4A & 4) && shotObj->m74 == 0) {
                spawnHitBurst(shotObj, physics, 0);
                freeActor(shot);
                return;
            }
        default:
            playSfxAt(0x170, 0, &shotObj->pos);
            hitActor = spawnActor(shotObj->pos.x, shotObj->pos.y, shotObj->pos.z, 0x14, 0x11);
            if (hitActor != NULL) {
                childObj = hitActor->m38;
                if (childObj != NULL) {
                    ParticleSub *particle = (ParticleSub *)childObj;
                    switch (shotObj->mC) {
                    case 0x2026:
                        particle->m20 = 0x1000;
                        particle->m24 = 0x600;
                        particle->m28 = 0x1000;
                        particle->m30 = 0;
                        break;
                    case 0x202C:
                        particle->m20 = 0x1000;
                        particle->m24 = 0x800;
                        particle->m28 = 0x800;
                        particle->m30 = 0;
                        break;
                    case 0x202B:
                        particle->m20 = 0x600;
                        particle->m24 = 0x600;
                        particle->m28 = 0x1000;
                        particle->m30 = 0;
                        break;
                    case 0x202E:
                        particle->m20 = 0x1000;
                        particle->m24 = 0x1000;
                        particle->m28 = 0x600;
                        particle->m30 = 0;
                        break;
                    }
                }
            }
            freeActor(shot);
            break;
        }
    }
    if (isActorOutOfBounds(shot) != 0) {
        freeActor(shot);
    }
}




