#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isBearingInBackHalf(void *, s32);       /* extern */
M2C_UNK recordHitScore(void *, M2C_UNK); /* extern */
extern s32 func_80235F94_code_80232010;
extern s32 cameraActor;
extern s32 playerHurtActive;
extern s32 playerNode;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
/* Hit-tests the player node against the actor's segment; on a hit, records a hit score, sets the player hurt flags (front or back depending on the bearing to the camera), pushes the player out, and frees the actor once it is out of bounds. */ void applySegmentHitToPlayer(void *actor) {
    Sp18Record pushOut;
    M2C_UNK outcode;

    if (checkSegmentPairCollision(playerNode, 0x200, M2C_FIELD(actor, s32 *, 0x38), 0x200, (s32) &outcode, (s32) &pushOut.unk0) != 0) {
        recordHitScore(actor, 7);
        if (isBearingInBackHalf(actor, cameraActor) != 0) {
            playerHurtActive = 1;
            func_80235F94_code_80232010 = 0;
        } else {
            playerHurtActive = 1;
            func_80235F94_code_80232010 = 1;
        }
        M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + pushOut.unk0);
        M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + pushOut.unk8);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

