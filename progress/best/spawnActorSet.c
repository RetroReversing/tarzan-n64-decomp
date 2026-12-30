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
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void spawnActorSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
int *__repair_home0 = &arg0;

    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 var_s0;
    void *temp_v0_4;
    void *temp_v0_5;

    var_s0 = 0;
    temp_v0 = spawnActor((*__repair_home0), arg1, arg2, 0x7CU, 0x11U);
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2000;
    }
    temp_v0_2 = spawnActor((*__repair_home0), arg1, arg2, 0x7DU, 0x11U);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2000;
    }
    if (arg3 > 0) {
        do {
            temp_v0_3 = spawnActor((*__repair_home0), arg3, arg2, 0x7EU, 0x11U);
            if (temp_v0_3 == NULL) {
                var_s0 += 1;
            }
 else {
                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2001;
                temp_v0_4 = findComponentByTag(temp_v0_3, 0x10000000);
                var_s0 += 1;
                if (temp_v0_4 != NULL) {
                    temp_v0_5 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0xC);
                    if (temp_v0_5 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2000;
                    }
                }
            }
        } while (var_s0 < arg3);
    }
}
