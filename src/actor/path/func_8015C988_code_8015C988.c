#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
extern s32 D_80166400;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;

/* Per-frame update for an actor on a track: steps the track, flips its state flag on finish, moves its anchor on a radius-20 circle using the angle tables, and frees the actor when it has no tagged component. */ void func_8015C988_code_8015C988(void *arg0) {
    int pad[2];
    s16 temp_v0_2;
    s32 temp_v0_3;
    void *temp_s2;
    void *temp_v0;

    if (D_80166400 == 0) {
        temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        if (temp_s2 != NULL) {
            temp_v0 = findComponentByTag(arg0, 0x20000);
            if (temp_v0 != NULL) {
                temp_v0_2 = stepActorTrack(arg0);
                if (temp_v0_2 != 0) {
                    switch (temp_v0_2) {
                    case 4:
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
                        break;
                    case 5:
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                        break;
                    }
                }
                if (M2C_FIELD(temp_v0, s32 *, 0xC) != 0) {
                    M2C_FIELD(temp_s2, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_s2, u16 *, 0xA2) + 0x10);
                }
                temp_v0_3 = (((s16) M2C_FIELD(temp_s2, u16 *, 0xA2) - 0x400) & 0xFFF) * 4;
                {
                    s32 k = 20;
                    s32 s = M2C_FIELD(((unsigned char *)(&angleSinTable) + temp_v0_3), s16 *, 0) * k;
                    s32 c = M2C_FIELD(((unsigned char *)(&angleCosTable) + temp_v0_3), s16 *, 0) * k;
                    M2C_FIELD(temp_s2, s32 *, 0x14) = -(s >> 8);
                    M2C_FIELD(temp_s2, s32 *, 0x1C) = -(c >> 8);
                }
                return;
            }
        }
        freeActor(arg0);
    }
}

