#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} MyVec3i;

typedef struct {
    s16 sin;
    s16 cos;
} MySinCos;

typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    u16 unk12;
    s32 unk14;
    s32 x;
    s32 y;
    s32 z;
    u8 pad24[0x04];
} MyPart;

typedef struct {
    u8 pad0[0x0E];
    u16 flags;
    u8 pad10[0x04];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x18];
    MyPart *parts;
    u8 pad3C[0x10];
    s32 groundY;
    u8 pad50[0x54];
    u16 unkA4;
    s16 unkA6;
} MyActor;

typedef struct {
    u8 pad0[0x38];
    MyActor *actor;
} MyObj;

typedef struct {
    u8 pad0[0x0C];
    s32 vx;
    s32 vy;
    s32 vz;
    u16 timer;
    u8 pad1A[0x02];
    s32 gravity;
    u8 state;
    u8 pad21[0x03];
    MyVec3i vel[8];
    u8 pstate[8];
    u16 ptimer[8];
} MyData;

s32 playSfxAt(s32, s32, s32 *);
u32 Rand_Range(u32);
s32 spawnActor(s32, s32, s32, u16, u16);
s32 freeActor(MyObj *);
MyPart *allocEffectElements(MyObj *, s32, s32, s32);
MyData *findComponentByTag(MyObj *, s32);
s32 isActorOutOfBounds(MyObj *);
s32 recordHitScore(MyObj *, s32);
s32 isTouchingPlayer(MyActor *);

extern MySinCos angleCosTable[];
extern s32 assetBlockBase;
extern s32 D_80192218;

/**
 * Rename a first set of locals and add a summary comment for updateDebrisActor.
 */
void updateDebrisActor(MyObj *obj) {
    MyActor *actor;
    MyData *data;
    MyPart *part;
    s32 i;
    s32 touchingPlayer;
    s32 heightAboveGround;
    s32 vx;
    s32 settledCount;
    s32 a0, a1, r0, r1;
    MySinCos *sc0, *sc1;

    actor = obj->actor;
    if (actor != NULL) {
        data = findComponentByTag(obj, 0x10000000);
        if (data != NULL) {
            actor->x -= data->vx;
            actor->y -= data->vy;
            actor->z -= data->vz;
            switch (data->state) {
            case 0:
                data->vy -= data->gravity;
                actor->unkA4 += 0x100;
                touchingPlayer = isTouchingPlayer(actor);
                data->timer--;
                heightAboveGround = actor->y - actor->groundY;
                if (heightAboveGround >= 0) {
                    if (heightAboveGround < 0x1001) {
                    } else {
                        goto zero_timer;
                    }
                } else if (actor->groundY - actor->y >= 0x1001) {
zero_timer:
                    data->timer = 0;
                }
                if (data->timer == 0 || touchingPlayer != 0) {
                    actor->flags &= ~0x8000;
                    actor->unkA6 = 3;
                    actor->flags |= 0x1000;
                    {
                        s32 vz, vy;
                        vx = data->vx;
                        vz = data->vz;
                        vy = data->vy;
                        data->state = 1;
                        vx >>= 1;
                        vz >>= 1;
                        vy = -vy;
                        vy >>= 2;
                        data->vx = vx;
                        data->vz = vz;
                        data->vy = vy;
                    }
                    part = allocEffectElements(obj, 1, 8, vx);
                    if (part != NULL) {
                        for (i = 0; i < 8; i++) {
                            part[i].unk12 = (part[i].unk12 & ~0x8000) | 0x1000;
                            data->pstate[i] = 0;
                            data->ptimer[i] = Rand_Range(4) + 1;
                            part[i].unk10 = 0x2011;
                            part[i].unk14 = assetBlockBase + 0x57C;
                        }
                    }
                    spawnActor(actor->x, actor->y, actor->z, 0x14, 0x11);
                    playSfxAt(0x16F, 0, &actor->x);
                    if (touchingPlayer != 0 && D_80192218 == 0) {
                        recordHitScore(obj, 0x2005);
                    }
                }
                break;
            case 1:
                settledCount = 0;
                part = obj->actor->parts;
                for (i = 0; i < 8; i++) {
                    data->ptimer[i]--;
                    switch (data->pstate[i]) {
                    case 0:
                        if (data->ptimer[i] == 0) {
                            data->pstate[i] = 1;
                            data->ptimer[i] = Rand_Range(0x14) + 0x14;
                            a0 = Rand_Range(0x1000);
                            a1 = Rand_Range(0x400);
                            r0 = Rand_Range(0xA) + 0x18;
                            r1 = Rand_Range(0x10);
                            sc0 = &angleCosTable[a0 & 0xFFF];
                            sc1 = &angleCosTable[a1 & 0xFFF];
                            data->vel[i].x = (r0 * sc0->cos) >> 12;
                            data->vel[i].z = (r0 * sc0->sin) >> 12;
                            data->vel[i].y = -((r1 + 0x20) * sc1->sin) >> 12;
                            part[i].unk12 |= 0x8000;
                        }
                        break;
                    case 1:
                        part[i].x += data->vel[i].x;
                        part[i].y += data->vel[i].y;
                        part[i].z += data->vel[i].z;
                        data->vel[i].y += data->gravity;
                        if (data->ptimer[i] == 0) {
                            data->pstate[i] = 2;
                            part[i].unk12 &= ~0x8000;
                        }
                        break;
                    case 2:
                        settledCount++;
                        break;
                    }
                }
                if (settledCount == 8) {
                    freeActor(obj);
                }
                break;
            case 2:
                data->vy -= data->gravity;
                actor->unkA4 += 0x100;
                if (--data->timer == 0) {
                    freeActor(obj);
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(obj) != 0) {
        freeActor(obj);
    }
}

