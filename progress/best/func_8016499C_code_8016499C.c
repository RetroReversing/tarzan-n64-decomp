/* its saved C fitted to the target by autopilot */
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

void drawActorTree(void *); /* matched callee */
extern M2C_UNK angleCosTable;

void func_8016499C_code_8016499C(void *arg0) {
    int pad[2];
    s16 temp_a1;
    s32 temp_a2;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    void *var_s0;
    void *var_s3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    var_s3 = (unsigned char *)(arg0) + 0x1C;
    if (temp_v1 > 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_v1 - 1);
        temp_a1 = M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(arg0, s32 *, 4) & 0xFFF) * 4)), s16 *, 0);
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 4) + 0xA0;
        M2C_FIELD(arg0, s32 *, 4) = temp_v1_2;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + temp_a1 + 0x300);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 0xC);
        if (temp_v1_2 >= 0x400) {
            M2C_FIELD(arg0, s32 *, 4) = 0x400;
        }
        temp_s4 = M2C_FIELD(arg0, s32 *, 0xC);
        var_s1 = 0;
        var_s0 = (unsigned char *)(arg0) + 0x4C;
        temp_s2 = (s32) M2C_FIELD(arg0, s32 *, 8) >> 3;
        __repair_rows: {
            temp_a2 = var_s1 & 0x1F;
            if (M2C_FIELD(var_s0, u16 *, -0x22) & 0x8000) {
                temp_v1_3 = (M2C_FIELD(var_s0, s32 *, 0x124) - 0x40) - (temp_a2 * 4);
                M2C_FIELD(var_s0, s32 *, 0x124) = temp_v1_3;
                if (temp_v1_3 <= 0) {
                    M2C_FIELD(var_s0, u16 *, -0x22) = (u16) (M2C_FIELD(var_s0, u16 *, -0x22) & 0x7FFF);
                }
                M2C_FIELD(var_s0, s32 *, 0x118) = (s32) (M2C_FIELD(var_s0, s32 *, 0x118) + 9);
*(int *) ((char *) var_s0 + 0x0) = *(int *) ((char *) var_s0 + 0x128);
                M2C_FIELD(arg0, s32 *, -0x18) = ((*(int *) ((char *) arg0 + 0x12C)) * ((*(int *) ((char *) arg0 + 0x118)) >> 12)) >> 12;
                M2C_FIELD(var_s0, s32 *, -0x14) = (s32) ((s32) (M2C_FIELD(var_s0, s32 *, 0x12C) * ((s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + (((M2C_FIELD(var_s0, s32 *, 0x128) + temp_s4) & 0xFFF) * 4)), s16 *, 2) * temp_s2) >> 0xC)) >> 0xC);
                M2C_FIELD(var_s0, s32 *, 0) = (s32) M2C_FIELD(var_s0, s32 *, 0x124);
                M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) - 1);
                M2C_FIELD(var_s0, u16 *, 0x74) = (u16) (M2C_FIELD(var_s0, u16 *, 0x74) + ((temp_a2 - 8) * 8));

                drawActorTree(var_s3);
            }
            var_s0 += 0x160;
            var_s1 += 1;
            var_s3 += 0x160;
        }
if (var_s1 < 0x30) goto __repair_rows;
    }
}
