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

s32 angleDelta(s32, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
M2C_UNK func_80168254_code_8015C000(s32, s32 *, void *, void *); /* extern */
M2C_UNK func_8016DF24_code_8015C000(void *);        /* extern */
extern s32 D_80247DA4;
extern s32 D_80247DA8;
extern s32 D_80247DB4;
extern M2C_UNK advanceActorTrackTimer;
extern void *cameraActor;
extern void *playerMeter;
extern void *playerNode;
extern M2C_UNK startTurretAttackCycle;

void func_80241994_code_80240000_E1400(void) {
    s32 sp10[3];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    u16 var_a0;

    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    sp10[0] = M2C_FIELD(&startTurretAttackCycle, s32 *, 0x4C);
    sp10[2] = D_80247DA8;
    sp10[1] = D_80247DA4 + 0xA0;
    func_80168254_code_8015C000(M2C_FIELD(cameraActor, s32 *, 0x38) + 0x14, sp10, (unsigned char *)(&advanceActorTrackTimer) + 8, (unsigned char *)(playerNode) + 0x14);
    M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), D_80247DB4) >> 3));
    temp_v0 = M2C_FIELD(playerNode, s32 *, 0x14) - M2C_FIELD(&startTurretAttackCycle, s32 *, 0x4C);
    temp_a1 = M2C_FIELD(playerNode, s32 *, 0x18) - D_80247DA4;
    temp_a0 = M2C_FIELD(playerNode, s32 *, 0x1C) - D_80247DA8;
    if ((intSqrt((temp_v0 * temp_v0) + (temp_a1 * temp_a1) + (temp_a0 * temp_a0)) >> 6) >= 0x591) {
        var_a0 = M2C_FIELD(playerNode, u16 *, 0xA4) + 0x10;
        M2C_FIELD(playerNode, u16 *, 0xA0) = (u16) (M2C_FIELD(playerNode, u16 *, 0xA0) + 0xA0);
        M2C_FIELD(playerNode, u16 *, 0xA4) = var_a0;
    } else {
        M2C_FIELD(playerNode, u16 *, 0xA0) = (u16) (M2C_FIELD(playerNode, u16 *, 0xA0) + (angleDelta((s16) M2C_FIELD(playerNode, u16 *, 0xA0), 0) >> 4));
        var_a0 = (u16) playerNode;
        M2C_FIELD(var_a0, u16 *, 0xA4) = (u16) (M2C_FIELD(var_a0, u16 *, 0xA4) + (angleDelta((s16) M2C_FIELD(playerNode, u16 *, 0xA4), 0) >> 4));
    }
    func_8016DF24_code_8015C000((void *) var_a0);
}
