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

extern M2C_UNK D_80086670;
extern M2C_UNK D_80244CB8;
extern void *D_80244CC4;
extern void *D_80244CC8;
extern void *D_80244CCC;
extern M2C_UNK camTargetPosX;
extern M2C_UNK camTargetPosZ;
extern M2C_UNK cameraFollowList;
extern void *playerNode;
extern s32 trackPathTable[];

void func_8024067C_code_80240008_FCDC8(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *var_a3;

    var_a3 = M2C_FIELD(M2C_FIELD(&cameraFollowList, M2C_UNK **, 4), M2C_UNK **, 0x38);
    if (var_a3 == NULL) {
        var_a3 = playerNode;
    }
    M2C_FIELD(&D_80244CB8, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0x14);
    M2C_FIELD(&D_80244CB8, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 0x18);
    M2C_FIELD(&D_80244CB8, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 0x1C);
    M2C_FIELD(&camTargetPosX, s32 *, 0) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 0);
    M2C_FIELD(&camTargetPosX, s32 *, 4) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 4);
    M2C_FIELD(&camTargetPosX, s32 *, 8) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 8);
    M2C_FIELD(&D_80086670, s16 *, 0x34) = 0;
    temp_v0 = M2C_FIELD(var_a3, s32 *, 0x110) * 4;
    temp_a0 = trackPathTable[0] + (temp_v0 + 4) + M2C_FIELD((temp_v0 + trackPathTable[0]), s32 *, 4);
    temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x2C);
    if (temp_v0_2 != 0) {
        temp_a0_2 = (unsigned char *)(temp_a0) + (temp_v0_2 + 0x2C);
        temp_a0_3 = (unsigned char *)(temp_a0_2) + 0x30;
        D_80244CC8 = temp_a0_3;
        D_80244CC4 = temp_a0_3;
        D_80244CCC = (unsigned char *)(temp_a0_3) + ((M2C_FIELD(temp_a0_2, u16 *, 2) - 1) * 0x1C);
        M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = (s32) M2C_FIELD(&camTargetPosZ, u8 *, 0xF);
    }
}
