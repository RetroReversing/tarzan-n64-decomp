#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    signed int b : 16;
} SinCos;

typedef struct {
    u8 pad0[0xC];
    u16 m0C;
    u8 pad1[0x32];
    s32 m40;
    u8 pad2[0x36];
    s16 m7A;
    u8 pad3[0x8];
    s16 m84;
    u8 pad4[0x1A];
    s16 mA0;
    s16 mA2;
    s16 mA4;
    u8 pad5[0x8C];
    u16 m132;
} S0;

typedef struct {
    u8 pad0[0xC];
    u16 m0C;
    s16 m0E;
    s16 m10;
    s16 m12;
    u16 m14;
    u16 m16;
} S1;

typedef struct {
    u8 pad0[0x38];
    S0 *m38;
    u8 pad1[0xC];
    u16 m48;
    u8 pad2[0x2];
    s32 m4C;
} Arg0;

struct S { s16 w; }; extern struct S viewportW;
extern s32 hudRowFlags;
extern u16 D_801737A4[];
extern u16 playerHurtType;
extern SinCos angleCosTable[];
extern void playSfxAt(s32, s32, s32);
extern u32 Rand_Range(u32);
extern void freeActor(Arg0 *);
extern S1 *findComponentByTag(Arg0 *, s32);
extern s32 isActorOutOfBounds(Arg0 *);
extern s32 canPlayerCollect(Arg0 *);
extern s32 isActorNearTarget(S0 *, s32, s32, s16);

/* Updates a swinging enemy from its tagged component timer: sways its anim with
   sin/cos, flips direction on a timer, plays a sound when it engages the target,
   and frees the actor once it leaves bounds. */
void updateSwingingEnemy(Arg0 *actor) {
    S0 *anim;
    S1 *comp;
    s16 speed;
    s32 swayOffset;
    u16 frame;
    u16 angle;
    u16 half;
    SinCos *sinA;
    SinCos *sinB;

    anim = actor->m38;
    if (anim != NULL) {
        comp = findComponentByTag(actor, 0x80000058);
        if (comp != NULL) {
            switch (actor->m48) {
            case 3:
                anim->m40 = -0x80;
                anim->mA2 = (anim->m132 ^ 0x800) - 0x555;
                /* fallthrough */
            case 1:
                anim->m0C = 0x1C;
                speed = comp->m14;
                comp->m10 -= 1;
                if (comp->m10 < 0) {
                    comp->m0C = Rand_Range(0x60) + 0x20;
                    comp->m0E = ~comp->m0E;
                    comp->m10 = Rand_Range(0x1E) + 1;
                }
                if (comp->m0E != 0) {
                    s16 tmp = speed + comp->m0C;
                    speed = tmp;
                    if (tmp >= 0x400) {
                        speed = 0x3FF;
                    }
                } else {
                    s16 tmp = speed - comp->m0C;
                    speed = tmp;
                    if (tmp < 0x60) {
                        speed = 0x60;
                    }
                }
                comp->m14 = speed;
                anim->m84 = (-speed) << 1;
                anim->mA0 = 0;
                anim->mA4 = speed;
                anim->m7A = 1;
                if (isActorNearTarget(anim, 0x120, 0, comp->m12) != 0 && canPlayerCollect(actor) != 0) {
                    switch (playerHurtType) {
                    case 0:
                        playSfxAt(0x19D, 0, 0);
                        break;
                    case 2:
                        playSfxAt(0x24E, 0, 0);
                        break;
                    case 6:
                        playSfxAt(0x220, 0, 0);
                        break;
                    case 9:
                        playSfxAt(0x24E, 0, 0);
                        break;
                    default:
                        playSfxAt(0x19D, 0, 0);
                        break;
                    }
                    actor->m48 = 2;
                    comp->m0C = 0;
                    comp->m0E = 0;
                    anim->m0C = D_801737A4[0];
                    anim->mA4 = 0;
                    anim->m84 = 0;
                    anim->m7A = 0;
                    hudRowFlags = actor->m4C;
                }
                break;
            case 2:
            case 9:
                comp->m0C -= 1;
                if ((s16)comp->m0C < 0) {
                    comp->m0E += 1;
                    frame = D_801737A4[comp->m0E];
                    if (frame != 0) {
                        anim->m0C = frame;
                        comp->m0C = 0;
                    } else {
                        comp->m0C = 0;
                        comp->m0E = 0;
                        anim->m0C = D_801737A4[0];
                    }
                }
                if (hudRowFlags == actor->m4C) {
                    speed = comp->m16;
                    angle = speed + 0x44;
                    comp->m16 = angle;
                    sinA = &angleCosTable[angle & 0xFFF];
                    swayOffset = sinA->b >> 6;
                    half = (u16)(angle << 3) >> 4;
                    anim->mA2 = half;
                    sinB = &angleCosTable[half];
                    anim->m40 = -(swayOffset + 0xC0);
                    anim->mA0 = ((sinB->b + sinA->a) * 0x1C7) >> 0xD;
                } else {
                    actor->m48 = 3;
                    comp->m0C = Rand_Range(0x10) + 0x20;
                    comp->m0E = -1;
                    comp->m10 = Rand_Range(0x14) + 1;
                    anim->mA0 = 0;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
