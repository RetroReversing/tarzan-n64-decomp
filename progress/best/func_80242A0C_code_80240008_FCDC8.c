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

u32 Rand_Range(u32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_8016AAB0_code_8015C000(void *, s32, void *, M2C_UNK *); /* extern */
extern s32 D_8019223C;
extern M2C_UNK angleCosTable;
extern void *playerNode;

void func_80242A0C_code_80240008_FCDC8(void *arg0) {
    M2C_UNK *temp_a3;
    s16 temp_a1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1_3;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_a1 = (unsigned char *)(&angleCosTable) + (((M2C_FIELD(temp_a2, s16 *, 0xA2) + 0x400) & 0xFFF) * 4);
        temp_a0 = (M2C_FIELD(temp_v0, s32 *, 0x18) * 0x8C) / 15;
        M2C_FIELD(temp_a2, s32 *, 0x3C) = (s32) ((s32) -(temp_a0 * M2C_FIELD(temp_a1, s16 *, 2)) >> 0xC);
        temp_a0_2 = temp_a0 + (temp_a0 / 2);
        temp_a1_2 = -temp_a0_2 & 0xFFF;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x44) = (s32) ((s32) -(temp_a0 * M2C_FIELD(temp_a1, s16 *, 0)) >> 0xC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x40) = (s32) ((s32) -(temp_a0_2 * M2C_FIELD(((unsigned char *)(&angleCosTable) + (temp_a1_2 * 4)), s16 *, 2)) >> 0xC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA4) = temp_a1_2;
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 2) {
                    return;
                }
                func_8016AAB0_code_8015C000(arg0, D_8019223C - 0xA, temp_a2, &angleCosTable);
                temp_a1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_a1_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a1_3, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
                stepActorTrack(arg0);
                temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0x14);
                M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) (temp_v1_2 - 1);
                if (temp_v1_2 < 0) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
                }
            } else {
                if (temp_v1 != 0) {
                    return;
                }
                temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                temp_a3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x10C);
                temp_s0 = (s32)M2C_FIELD(playerNode, s32 *, 0x10C) - (s32)temp_a3;
                M2C_FIELD(temp_v1_3, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xE) | 0x8000);
                func_8016AAB0_code_8015C000(arg0, D_8019223C + 0x14, playerNode, temp_a3);
                temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_a0_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_3, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
                if (temp_s0 < 0x320) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                    M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) (Rand_Range(0x40U) + 0x40);
                }
                stepActorTrack(arg0);
            }
        } else if (((s32)M2C_FIELD(playerNode, s32 *, 0x10C) - (s32)M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), M2C_UNK **, 0x10C)) >= 0x7D1) {
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        }
    }
}
