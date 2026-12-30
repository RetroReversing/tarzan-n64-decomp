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
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s32 func_80167D1C_code_8015C000(void *);    /* extern */

void handleBounceLanding(void *arg0) {
    s32 *temp_v0_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;

    temp_v0 = findComponentByTag(arg0, 0x20000000);
    if (temp_v0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x14) - ((s32) (M2C_FIELD(temp_v0, s32 *, 0x30) * 0xA) >> 0xC));
        temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x1C) - ((s32) (M2C_FIELD(temp_v0, s32 *, 0x34) * 0xA) >> 0xC));
        if (func_80167D1C_code_8015C000(arg0) != 0) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_2 = spawnActor(M2C_FIELD(temp_v1, s32 *, 0x14), M2C_FIELD(temp_v1, s32 *, 0x18), M2C_FIELD(temp_v1, s32 *, 0x1C), 0x7CU, 0x11U);
            if (temp_v0_2 != NULL) {
                temp_v0_3 = findComponentByTag(arg0, 0x10000000);
                if (temp_v0_3 != NULL) {
                    M2C_FIELD(temp_v0_3, s32 **, 0xC) = temp_v0_2;
                }
                temp_v0_4 = findComponentByTag(temp_v0_2, 0x10000000);
                if (temp_v0_4 != NULL) {
                    M2C_FIELD(temp_v0_4, s32 *, 0x14) = 0x2800;
                }
                freeActorWithLinkedFlag(arg0);
            }
        }
    }
}
