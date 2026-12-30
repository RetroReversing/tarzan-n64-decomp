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

s32 freeActor(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void func_801EA8F8(void *arg0) {
    s32 temp_v1;
    s32 var_a0;
    void **temp_s1;
    void **var_a1;
    void *temp_a2;
    void *temp_s0;
    void *temp_v0;
    void *var_a2;

    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_a2 != NULL) {
        M2C_FIELD(temp_a2, s16 *, 0xE) = 0;
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), s32 *, 4);
            switch ((s32)(temp_v1)) {               /* irregular */
            case 1:
                var_a0 = 0x3B;
                var_a1 = (unsigned char *)(temp_a2) + 0x104;
                var_a2 = (unsigned char *)(temp_a2) + 0x14;
block_7:
                playSfxAt(var_a0, var_a1, var_a2);
                break;
            case 2:
                temp_s1 = (unsigned char *)(temp_a2) + 0x104;
                temp_s0 = (unsigned char *)(temp_a2) + 0x14;
                playSfxAt(0x3B, temp_s1, temp_s0);
                var_a0 = 0x3C;
                var_a1 = temp_s1;
                var_a2 = temp_s0;
                goto block_7;
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        freeActor(arg0);
    }
}
