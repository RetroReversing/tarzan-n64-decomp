#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 cos;
} SinCos;

typedef struct {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Unk80173870;

typedef struct {
    s16 unk0;
    u16 unk2;
    s32 unk4;
    u8 pad8[0x20];
} UnkSub2;

typedef struct {
    u8 pad0[0xC];
    u16 count;
    u8 padE[2];
    UnkSub2 items[1];
} UnkObj2;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    Vec3 vecs[1];
} UnkBuf;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    s32 x;
    s32 y;
    s32 z;
    s32 vx;
    s32 vy;
    s32 vz;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40];
    u8 unk74;
    u8 pad75[0x31];
    s16 unkA6;
} Obj;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x18];
    Obj *obj;
    u8 pad3C[0x66];
    s16 angle;
} Arg0;

u32 Rand_Range(u32 arg0);
Arg0 *spawnActor(s32, s32, s32, s32, s32);
UnkBuf *spawnComponent(Arg0 *, s32, s32);
Obj *attachActorDataBlock(Arg0 *, s32);
UnkObj2 *allocEffectElements(Arg0 *, s32, s32);
extern SinCos angleCosTable[];
extern s32 assetBlockBase;
extern Unk80173870 D_80173870[];

/* Spawns a hit effect at the source actor: a root object, three child particles placed around it by the source angle, and a particle component whose entries get random velocities. */
void spawnHitEffect(Arg0 *hitSource) {
    Arg0 *effectActor;
    Obj *rootObj;
    Obj *childObj;
    SinCos *sinCos;
    UnkBuf *compBuf;
    UnkObj2 *listObj;
    s32 idx;

    effectActor = spawnActor(hitSource->x, hitSource->y, hitSource->z, 0x13, 0x11);
    if (effectActor == NULL) {
        return;
    }
    rootObj = effectActor->obj;
    {
        s32 angle = hitSource->angle;
        if (rootObj == NULL) {
            return;
        }
        idx = 0;
        angle &= 0xFFF;
        {
            SinCos *sinTbl = angleCosTable;
            sinCos = &sinTbl[angle];
        }
    }
    rootObj->unkE = 0x1000;
    rootObj->unkA6 = 3;
    rootObj->unk10 = assetBlockBase + 0x57C;

    for (; idx < 3; idx++) {
        childObj = attachActorDataBlock(effectActor, idx + 0xA);
        if (childObj != NULL) {
            childObj->y = rootObj->y + D_80173870[idx].unk4;
            childObj->x = rootObj->x - ((D_80173870[idx].unk2 * sinCos->cos) >> 0xC);
            childObj->z = rootObj->z - ((D_80173870[idx].unk2 * sinCos->sin) >> 0xC);
            childObj->unk74 = D_80173870[idx].unk0;
            childObj->unkC = 0x2044;
            childObj->unk10 = assetBlockBase + 0x57C;
            if (childObj->unk74 != 0) {
                childObj->unkE &= 0x7FFF;
            }
            childObj->vx = 0x700;
            childObj->vy = 0x600;
            childObj->unkE |= 0x1421;
            childObj->vz = Rand_Range(0x600) + 0x800;
            childObj->unk30 = 0;
        }
    }

    compBuf = spawnComponent(effectActor, 0x138, 0x10000000);
    if (compBuf == NULL) {
        return;
    }
    listObj = allocEffectElements(effectActor, 1, 0x10);
    if (listObj == NULL) {
        return;
    }

    for (idx = 0; idx < listObj->count; idx++) {
        listObj->items[idx].unk2 = (listObj->items[idx].unk2 & 0x7FFF) | 0x1000;
        *((s8 *)compBuf + idx + 0xFC) = 0;
        ((s16 *)compBuf)[(0x110 / 2) + idx] = Rand_Range(4) + 1;
        listObj->items[idx].unk0 = 0x2027;
        listObj->items[idx].unk4 = assetBlockBase + 0x57C;
        ((s16 *)compBuf)[(0x110 / 2) + idx] = Rand_Range(8) - 5;
        {
            s32 randAngle = Rand_Range(0x1000);
            s32 randSpin = Rand_Range(0x2AA) + 0x155;
            s32 randRadius = Rand_Range(0x10) + 0x30;
            s32 randLift = Rand_Range(0x20);
            SinCos *sinTbl = angleCosTable;
            SinCos *sc = &sinTbl[randAngle & 0xFFF];
            compBuf->vecs[idx].x = (randRadius * sc->cos) >> 0xC;
            compBuf->vecs[idx].z = (randRadius * sc->sin) >> 0xC;
            compBuf->vecs[idx].y = -((randLift + 0x40) * sinTbl[randSpin & 0xFFF].sin) >> 0xC;
        }
    }
}
