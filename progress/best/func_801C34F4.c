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
s32 isActorOutOfBounds(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80166568_code_8015C000(void *, void *, M2C_UNK, M2C_UNK); /* extern */
extern s32 trackPathTable;

void func_801C34F4(void *arg0) {
    s32 temp_v1;
    s32 var_v0;
    u8 temp_a0;
    u8 temp_v0_2;
    u8 var_v0_2;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if ((temp_s0 != NULL) && (findComponentByTag(arg0, 0x400) != NULL)) {
        stepActorTrack(arg0);
        func_80166568_code_8015C000(arg0, temp_s0, 8, 8);
        temp_v0 = (M2C_FIELD(temp_s0, s32 *, 0x110) * 4) + trackPathTable;
        temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x10C);
        var_v0 = temp_v1 < 0x14;
        if ((M2C_FIELD(((unsigned char *)(temp_v0) + M2C_FIELD(temp_v0, s32 *, 4)), s32 *, 8) - temp_v1) < 0x14) {
            temp_v0_2 = M2C_FIELD(temp_s0, u8 *, 0x75);
            if (temp_v0_2 != 0) {
                var_v0 = temp_v1 < 0x14;
                goto block_7;
            }
            var_v0_2 = ~temp_v0_2;
            goto block_9;
        }
block_7:
        if (var_v0 != 0) {
            temp_a0 = M2C_FIELD(temp_s0, u8 *, 0x75);
            var_v0_2 = ~temp_a0;
            if (temp_a0 == 0xFF) {
block_9:
                M2C_FIELD(temp_s0, u8 *, 0x75) = var_v0_2;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
