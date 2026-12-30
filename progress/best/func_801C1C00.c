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
extern M2C_UNK angleSinTable;

void func_801C1C00(void *arg0) {
    s16 var_v0;
    s32 temp_v1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_v1)) {                   /* irregular */
        case 0:
            var_v0 = M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(temp_v0, s32 *, 0x10) & 0xFFF) * 4)), s16 *, 0);
            if (var_v0 < 0) {

            }
else if ((*(short *) ((char *) ((((*(int *) ((char *) temp_v0 + 0x10)) & 0xFFF) * 4) + (char *) (&angleSinTable)) + 0x0)) >= 0) {
M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xAC) = *(short *) ((char *) ((((*(int *) ((char *) temp_v0 + 0x10)) & 0xFFF) * 4) + (char *) (&angleSinTable)) + 0x0);
}
            if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xAC) == 0x1000) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
            }
            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x10) + 0x80) & 0xFFF);
            return;
        case 1:
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_2, s32 *, 0xAC) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0xAC) - 0x80);
            temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_3, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0xA8) + 0x80);
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_4, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_v1_4, s32 *, 0xB0) + 0x80);
            temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_5, s32 *, 0x30) = (s32) (M2C_FIELD(temp_v1_5, s32 *, 0x30) - 0x100);
            temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_6, s32 *, 0xAC) < 0) {
                M2C_FIELD(temp_v1_6, s32 *, 0xAC) = 0;
            }
            temp_v1_7 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_7, s32 *, 0xA8) >= 0x2001) {
                M2C_FIELD(temp_v1_7, s32 *, 0xA8) = 0x2000;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB0) >= 0x2001) {
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2000;
            }
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_a0, s32 *, 0x30) < 0) {
                M2C_FIELD(temp_a0, s32 *, 0x30) = 0;
            }
            break;
        }
    }
}
