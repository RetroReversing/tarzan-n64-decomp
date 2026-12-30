#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct PosObj {
    u8 pad0[0x14];
    Vec3i pos;
} PosObj;

typedef struct Unk28 {
    u8 pad0[0x38];
    PosObj *unk38;
} Unk28;

typedef struct SubA {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0x8];
    u16 unk20;
    u8 pad22[0x6];
    Unk28 *unk28;
} SubA;

typedef struct SubB {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x1C];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x58];
    s16 unkA0;
    u8 padA2[0x62];
    u8 unk104[4];
} SubB;

typedef struct Proj {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
    u8 unk20;
} Proj;

typedef struct Obj {
    u8 pad0[0x4A];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Obj;

typedef struct Global1 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Global1;

typedef struct Global2 {
    u8 pad0[0x54];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Global2;

extern Global1 *D_801921E0;
extern Global2 *D_801921C8;
extern s32 D_8005BB50[];
extern SubA *func_8000B9E8(Obj *, s32);
extern s32 func_80017AB8(s32);
extern Unk28 *func_8000A7A0(s32, s32, s32, s32, s32);
extern void func_80001530(s32, void *, void *);
extern s32 func_80002508(s32);
extern Proj *spawnComponent(Unk28 *, s32, s32);
extern void func_8000AD60(Unk28 *);

/* Updates a timed effect that fires a projectile when the player comes near: tracks the distance to the player's anchor, sets the effect's position and angle, and throws a projectile toward the target when close enough. */ void updateProximityProjectileEffect(Obj *obj, SubB *state) {
    Vec3i offset;
    Vec3i target;
    s32 sinePhase;
    s32 targetAngle;
    s32 distScaled;
    SubA *effect;
    s32 angleIndex;
    s32 dist;
    Proj *projectile;

    effect = func_8000B9E8(obj, 0x10000000);
    if (effect == 0) {
        return;
    }
    sinePhase = 0;
    offset.x = state->pos.x - D_801921E0->unk8;
    offset.y = 0;
    offset.z = state->pos.z - D_801921E0->unk10;
    targetAngle = 0;
    distScaled = func_80017AB8(offset.x * offset.x + offset.z * offset.z) >> 6;
    if (distScaled < 0x200 && (obj->unk4A & 0x100)) {
        angleIndex = distScaled * 2;
        sinePhase = D_8005BB50[angleIndex & 0xFFF] >> 20;
        if (obj->unk50 > 0) {
            targetAngle = (~angleIndex) & 0xFFF;
        } else {
            targetAngle = distScaled * 2;
        }
    }
    state->unkA0 += (((targetAngle - state->unkA0) << 20) >> 23);
    state->unk40 += (sinePhase - state->unk40) >> 3;
    if (obj->unk4A & 0x100) {
        effect->unk28->unk38->pos = state->pos;
        effect->unk28->unk38->pos.y += state->unk40 + 0x28;
    } else if (obj->unk4A & 0x80) {
        obj->unk4A &= ~0x80;
        effect->unk28 = func_8000A7A0(state->pos.x, state->pos.y, state->pos.z, 0x1B, 0x11);
        if (effect->unk28 != 0) {
            obj->unk4A |= 0x100;
        }
    }
    if (distScaled < 0x64 && obj->unk50 <= 0 && (obj->unk4A & 0x100)) {
            if (effect->unk20 == 0x10) {
                func_80001530(0x8E, state->unk104, &state->pos.x);
            }
            obj->unk50 = func_80002508(0x1E) + 0x32;
            offset.x = state->pos.x + state->unk3C;
            offset.y = state->pos.y + state->unk40;
            offset.z = state->pos.z + state->unk44;
            target.x = D_801921E0->unk8 + D_801921C8->unk54;
            target.y = D_801921E0->unkC + D_801921C8->unk58;
            target.z = D_801921E0->unk10 + D_801921C8->unk5C;
            dist = (func_80017AB8((target.y - offset.y) / 3) >> 6) + 1;
            if (dist >= 6) {
                projectile = spawnComponent(effect->unk28, 0x9C, 0x10000000);
                if (projectile != 0) {
                    projectile->unk1C = 6;
                    projectile->unk20 = 0;
                    projectile->unk10 = 0;
                    projectile->unk18 = dist;
                    projectile->unkC = (offset.x - target.x) / projectile->unk18;
                    projectile->unk14 = (offset.z - target.z) / projectile->unk18;
                } else {
                    func_8000AD60(effect->unk28);
                    effect->unk28 = 0;
                }
                obj->unk4A &= ~0x180;
            }
    } else {
        obj->unk50--;
    }
}

