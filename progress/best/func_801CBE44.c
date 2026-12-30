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
void * attachActorDataBlock(void *, s32); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s16 D_8005C352;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern M2C_UNK func_801D7244;

void func_801CBE44(void *arg0) {
    void *sp14;
    s32 sp1C;
    s32 var_fp;
    s32 var_s3;
    s32 var_s6;
    s32 var_s7;
    u32 var_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_s2;
    void *var_s5;

    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) = 0x400;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x1A;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
    temp_v0 = spawnComponent(arg0, 0x2C4, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
        sp14 = NULL;
        if (temp_v0_2 != NULL) {
            temp_v0_3 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10);
            sp14 = temp_v0_3;
            if (M2C_FIELD(temp_v0_3, s32 *, 4) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) = 0xC00;
            }
        }
        M2C_FIELD(temp_v0, s32 *, 0xC) = 7;
        initTaggedComponent((s32) arg0, (unsigned char *)(&func_801D7244) + 0x24);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2055;
        M2C_FIELD(temp_v0, s32 *, 0x2BC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x2C0) = 0;
        temp_v0_4 = attachActorDataBlock(arg0, 3);
        if (temp_v0_4 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK **, 0x10) = temp_v0_4;
            M2C_FIELD(temp_v0_4, s16 *, 0xA6) = 0;
            M2C_FIELD(temp_v0_4, s32 *, 0xB4) = 1;
        }
        var_s3 = 0;
        sp1C = 0;
        var_fp = -0x80;
        var_s7 = 0x4C;
        var_s2 = temp_v0;
        var_s6 = 0;
        var_s5 = var_s2;
        do {
            temp_v0_5 = attachActorDataBlock(arg0, var_s3 + 4);
            if (temp_v0_5 != NULL) {
                temp_a1 = (unsigned char *)(&angleCosTable) + ((var_s6 & 0xFFF) * 4);
                M2C_FIELD(var_s5, M2C_UNK **, 0x34) = temp_v0_5;
                M2C_FIELD(temp_v0_5, s16 *, 0xA6) = 0;
                M2C_FIELD(temp_v0_5, s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14) + ((s32) (M2C_FIELD(temp_a1, s16 *, 2) * 0x19) >> 9));
                M2C_FIELD(temp_v0_5, s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) - 0x600);
                M2C_FIELD(temp_v0_5, s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
                M2C_FIELD(temp_v0_5, s16 *, 0xC) = 0x2040;
                M2C_FIELD(temp_v0_5, s32 *, 0x1C) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + ((s32) (M2C_FIELD(temp_a1, s16 *, 0) * 0x19) >> 9));
                M2C_FIELD(var_s2, s32 *, 0x290) = (s32) (Rand_Range(0x80U) + 0x100);
                M2C_FIELD(var_s2, s32 *, 0x28C) = 0;
                temp_s0 = (unsigned char *)(temp_v0) + var_s7;
                if (M2C_FIELD(sp14, s32 *, 4) == 0) {
                    var_v0 = (u32) ((Rand_Range(4U) + 0x1D) * D_8005C352) >> 0xC;
                } else {
                    var_v0 = (u32) -(s32) ((u32) ((Rand_Range(4U) + 0x1D) * D_8005C352) >> 0xC);
                }
                M2C_FIELD(temp_s0, u32 *, 0x40) = var_v0;
                M2C_FIELD(temp_s0, s32 *, 0xC) = 5;
                M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
                M2C_FIELD(temp_s0, s32 *, 0x2C) = 2;
                M2C_FIELD(temp_s0, s32 *, 0x18) = sp1C;
                M2C_FIELD(temp_s0, s32 *, 0x44) = (s32) -((s16) M2C_FIELD(((unsigned char *)(&angleCosTable) + ((var_fp & 0xFFF) * 4)), s16 *, 0) >> 8);
                M2C_FIELD(temp_s0, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
            }
            var_fp += 0x40;
            var_s7 += 0x60;
            var_s2 += 8;
            var_s6 += 0x2AA;
            var_s5 += 4;
            var_s3 += 1;
            sp1C += 0xC;
        } while (var_s3 < 6);
    }
}
