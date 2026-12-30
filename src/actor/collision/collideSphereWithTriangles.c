#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i_t;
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void mtxMulVec3();
s32 pointTriDistance();
s32 intSqrt(s32);
void *getSubModel();
extern s32 groundHitFlag;
extern s32 D_8005B0E4;
extern s32 gCollisionTriTestCount;
extern s32 D_8005B0EC;
extern s32 gCollisionFlag0x400Hit;
extern s32 gCollisionFlagUnknownHit;
extern s32 D_8005B0F8;
extern s32 gCollisionFlag0x200Hit;
extern s16 *lastViewMatrix;

/* Tests a sphere against nearby collision triangles, pushes it out of any hit and returns hit flags packed with the nearest ground distance. */ s32 collideSphereWithTriangles(void *arg0, void *arg1, void *arg2) {
    s32 sp10[3];
    s32 sp20[3];
    s16 sp30[3];
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    void *sp64;
    s32 sp6C;
    s32 sp74;
    s16 *temp_v0;
    char *var_s1;
    char *var_s2;
    char *var_t3;
    s16 *var_t5;
    s16 temp_a0_2;
    s32 temp_a1_2;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_a3;
    s16 temp_t1;
    s32 temp_a0;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2_3;
    s32 temp_a3_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_t8;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_fp;
    s32 var_s5_2;
    s32 var_t4;
    s32 var_t6;
    u32 temp_a1;
    void *temp_v0_2;
    void *var_s0;
    void *var_s4;
    void *var_s6;
    void *var_t2;
    s32 radius;
    s32 maxDist;

    var_fp = -1;
    temp_v0_3 = -1;
    sp44 = 0;
    sp4C = 0x7FFFFFFF;
    sp54 = 0;
    sp6C = 0;
    sp74 = 0;
    radius = 0x100;
    maxDist = 0x10000;
    sp64 = arg0 + 0x44;
    sp5C = M2C_FIELD(arg0, s32 *, 0x40);
    sp5C--;
    D_8005B0E4 = 0;
    D_8005B0EC = 0;
    gCollisionTriTestCount = 0;
    gCollisionFlag0x400Hit = 0;
    gCollisionFlagUnknownHit = 0;
    D_8005B0F8 = 0;
    gCollisionFlag0x200Hit = 0;
    groundHitFlag = 0;
    if (sp5C != -1) {
        var_t6 = -1;
        do {
            temp_v0 = *(s16 **)sp64;
            var_t3 = (void *) ((0x10) + (s32) temp_v0);
            var_t4 = *temp_v0;
            sp64 = (char *)sp64 + 0x14;
            if (var_t4--, var_t4 != var_t6) {
                var_s1 = (void *) ((0x4C) + (s32) temp_v0);
                do {
                    temp_v0_2 = getSubModel(var_t3);
                    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, s32 *, 0x18) != 0)) {
                        temp_a0 = M2C_FIELD(arg1, s32 *, 0);
                        if ((M2C_FIELD(var_s1, s32 *, -0x34) - radius) < temp_a0) {
                            temp_v1 = M2C_FIELD(arg1, s32 *, 8);
                            if (((M2C_FIELD(var_s1, s32 *, -0x2C) - radius) < temp_v1) && (temp_a0 < (M2C_FIELD(var_s1, s32 *, -0x28) + radius)) && (temp_v1 < (M2C_FIELD(var_s1, s32 *, -0x20) + radius))) {
                                sp10[0] = temp_a0 - M2C_FIELD(var_s1, s32 *, -0x1C);
                                sp10[1] = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(var_s1, s32 *, -0x18);
                                sp10[2] = M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(var_s1, s32 *, -0x14);
                                M2C_FIELD(var_s1, s32 *, 0x24) = 0;
                                M2C_FIELD(var_s1, s32 *, 0x28) = 0;
                                M2C_FIELD(var_s1, s32 *, 0x2C) = 0;
                                                                    mtxMulVec3(var_t3 + 0x4C, sp10, sp10);
                                { s32 o2 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
                                  s32 o1 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
                                  s32 o3 = M2C_FIELD(temp_v0_2, s32 *, 0x18);
                                  var_t2 = temp_v0_2 + (o1 + 0x10);
                                  var_s2 = o2 + (s32)temp_v0_2 + 0x18;
                                  var_s6 = temp_v0_2 + (o3 + 0x18); }
                                *(Vec3i_t *)sp20 = *(Vec3i_t *)sp10;
                                var_s5_2 = M2C_FIELD(var_t2, u8 *, 1);
                                if (var_s5_2 != 0xFF) {
                                    do {
                                        var_s5_2 = var_s5_2 - 1;
                                        if (var_s5_2 != var_t6) {
                                            var_t5 = (void *) ((0x2C) + (s32) var_t3);
                                            var_s4 = (void *) ((0x14) + (s32) var_s6);
                                            var_s0 = (void *) ((0x16) + (s32) var_s2);
                                            do {
                                                if (M2C_FIELD(var_s0, s32 *, -2) & 0x500) {
                                                    if ((((*(s16 *)var_s2 - radius) < sp10[0]) || ((M2C_FIELD(var_s0, s16 *, -0xE) - radius) < sp10[0]) || ((M2C_FIELD(var_s0, s16 *, -6) - radius) < sp10[0])) && ((sp10[0] < (*(s16 *)var_s2 + radius)) || (sp10[0] < (M2C_FIELD(var_s0, s16 *, -0xE) + radius)) || (sp10[0] < (M2C_FIELD(var_s0, s16 *, -6) + radius))) && (((M2C_FIELD(var_s0, s16 *, -0x12) - radius) < sp10[2]) || ((M2C_FIELD(var_s0, s16 *, -0xA) - radius) < sp10[2]) || ((M2C_FIELD(var_s0, s16 *, -2) - radius) < sp10[2])) && ((sp10[2] < (M2C_FIELD(var_s0, s16 *, -0x12) + radius)) || (sp10[2] < (M2C_FIELD(var_s0, s16 *, -0xA) + radius)) || (sp10[2] < (M2C_FIELD(var_s0, s16 *, -2) + radius))) && ((temp_t1 = M2C_FIELD(var_s4, s16 *, -2), temp_t1 == 0) || ((temp_a0_2 = M2C_FIELD(var_s4, s16 *, -4), temp_a2 = M2C_FIELD(var_s4, s16 *, 0), temp_a1 = ((*(s16 *)var_s2 * temp_a0_2) + (M2C_FIELD(var_s0, s16 *, -0x14) * temp_t1) + (M2C_FIELD(var_s0, s16 *, -0x12) * temp_a2)) - ((temp_a0_2 * sp20[0]) + (temp_t1 * sp20[1]) + (temp_a2 * sp20[2])), (((s32) temp_a1 < 0) && (temp_t1 > 0)) == 0) && (((s32) temp_a1 > 0) && (temp_t1 < 0)) == 0 && (temp_lo = (s32) (temp_a1 << 8) / temp_t1, sp54 = temp_lo, (temp_lo >= 0))))) {
                                                        var_fp = sp54 >> 8;
                                                    }
                                                    if ((~var_fp != 0) & (var_fp < sp4C)) {
                                                        sp4C = var_fp;
                                                        var_fp = -1;
    temp_v0_3 = -1;
                                                    }
                                                    temp_v1_2 = sp10[1] + radius;
                                                    if (((temp_v1_2 >= M2C_FIELD(var_s0, s16 *, -0x14)) || (temp_v1_2 >= M2C_FIELD(var_s0, s16 *, -0xC)) || (temp_v1_2 >= M2C_FIELD(var_s0, s16 *, -4))) && ((temp_v1_3 = sp10[1] - radius, ((M2C_FIELD(var_s0, s16 *, -0x14) < temp_v1_3) == 0)) || (M2C_FIELD(var_s0, s16 *, -0xC) >= temp_v1_3) || (M2C_FIELD(var_s0, s16 *, -4) >= temp_v1_3)) && ((temp_v1_4 = sp10[2] + radius, ((temp_v1_4 < M2C_FIELD(var_s0, s16 *, -0x12)) == 0)) || (temp_v1_4 >= M2C_FIELD(var_s0, s16 *, -0xA)) || (temp_v1_4 >= M2C_FIELD(var_s0, s16 *, -2))) && ((temp_v1_5 = sp10[0] - radius, ((*(s16 *)var_s2 < temp_v1_5) == 0)) || (M2C_FIELD(var_s0, s16 *, -0xE) >= temp_v1_5) || (M2C_FIELD(var_s0, s16 *, -6) >= temp_v1_5)) && ((temp_v1_6 = sp10[2] - radius, ((M2C_FIELD(var_s0, s16 *, -0x12) < temp_v1_6) == 0)) || (M2C_FIELD(var_s0, s16 *, -0xA) >= temp_v1_6) || (M2C_FIELD(var_s0, s16 *, -2) >= temp_v1_6)) && ((temp_v1_7 = sp10[0] + radius, ((temp_v1_7 < *(s16 *)var_s2) == 0)) || (temp_v1_7 >= M2C_FIELD(var_s0, s16 *, -0xE)) || (temp_v1_7 >= M2C_FIELD(var_s0, s16 *, -6)))) {
                                                                                                                                                                    gCollisionTriTestCount += 1;
                                                        temp_v0_3 = pointTriDistance(sp10, var_s2);
                                                                                                                                if (temp_v0_3 <= maxDist) {
                                                            M2C_FIELD(var_s1, s32 *, 4) = 0;
                                                            M2C_FIELD(var_s1, s32 *, 8) = 0;
                                                            M2C_FIELD(var_s1, s32 *, 0xC) = 0;
                                                            {
                                                                s32 nx = M2C_FIELD(var_s4, s16 *, -4);
                                                                s32 ny = M2C_FIELD(var_s4, s16 *, -2);
                                                                s32 nz = M2C_FIELD(var_s4, s16 *, 0);
                                                                lastViewMatrix = var_t5;
                                                                sp30[0] = (s16) ((s32) ((M2C_FIELD(var_s1, s16 *, -0x10) * nx) + (M2C_FIELD(var_s1, s16 *, -0xE) * ny) + (M2C_FIELD(var_s1, s16 *, -0xC) * nz)) >> 0xC);
                                                                sp30[1] = (s16) ((s32) ((M2C_FIELD(var_s1, s16 *, -0xA) * nx) + (M2C_FIELD(var_s1, s16 *, -8) * ny) + (M2C_FIELD(var_s1, s16 *, -6) * nz)) >> 0xC);
                                                                sp30[2] = (s16) ((s32) ((M2C_FIELD(var_s1, s16 *, -4) * nx) + (M2C_FIELD(var_s1, s16 *, -2) * ny) + (M2C_FIELD(var_s1, s16 *, 0) * nz)) >> 0xC);
                                                            }
                                                            temp_v0_4 = radius - (intSqrt(temp_v0_3) >> 6);
                                                            temp_a3_2 = (s32) (temp_v0_4 * sp30[0]) >> 0xD;
                                                            temp_a2_3 = (s32) (temp_v0_4 * sp30[1]) >> 0xC;
                                                            temp_v0_5 = (s32) (temp_v0_4 * sp30[2]) >> 0xD;
                                                            M2C_FIELD(arg2, s32 *, 0) += temp_a3_2;
                                                            M2C_FIELD(arg2, s32 *, 4) += temp_a2_3;
                                                            M2C_FIELD(arg2, s32 *, 8) += temp_v0_5;
                                                            temp_a1_3 = sp10[0] + temp_a3_2;
                                                            sp10[0] = temp_a1_3;
                                                            sp10[1] += temp_a2_3;
                                                            sp10[2] += temp_v0_5;
                                                            if (M2C_FIELD(var_s0, u16 *, 0) & 0x400) {
                                                                temp_a1_4 = *(s16 *)var_s2 - temp_a1_3;
                                                                gCollisionFlag0x400Hit = 1;
                                                                if (temp_a1_4 >= 0xB5) {
                                                                    sp6C = 1;
                                                                }
                                                                if (temp_a1_4 < -0xB4) {
                                                                    sp74 = 1;
                                                                }
                                                            }
                                                            if (M2C_FIELD(var_s0, u16 *, 0) & 0x200) {
                                                                gCollisionFlag0x200Hit = 1;
                                                            }
                                                        }
                                                    }
                                                }
                                                var_s0 += 8;
                                                var_s2 += 8;
                                                var_s4 += 8;
                                                var_s5_2 -= 1;
                                                var_s6 += 8;
                                            } while (var_s5_2 != var_t6);
                                        }
                                        var_s2 += 0x10;
                                        var_t2 += 2;
                                        var_s5_2 = M2C_FIELD(var_t2, u8 *, 1);
                                        var_s6 += 0x10;
                                    } while (var_s5_2 != 0xFF);
                                }
                            }
                        }
                    }
                    var_s1 += 0x74;
                    var_t3 = (void *) ((0x74) + (s32) var_t3);
                } while (var_t4--, var_t4 != var_t6);
            }
            sp5C = sp5C - 1;
        } while (sp5C != var_t6);

    }
    if (gCollisionFlag0x400Hit != 0) {
        sp44 |= 1;
    }
    if (sp4C <= radius) {
        sp4C = radius;
    }
    if (gCollisionFlagUnknownHit != 0) {
        sp44 |= 4;
    }
    if (gCollisionFlag0x200Hit != 0) {
        sp44 |= 8;
    }
    if (sp6C != 0) {
        sp44 |= 0x10;
    }
    if (sp74 != 0) {
        sp44 |= 0x20;
    }
    sp4C <<= 16;
    return sp44 | sp4C;
}

