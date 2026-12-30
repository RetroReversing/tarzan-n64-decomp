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
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801689F0_code_8015C000(void *, s32);       /* extern */
M2C_UNK func_8016AAB0_code_8015C000(void *, M2C_UNK); /* extern */
extern s32 cameraActor;

void func_802062A8(void *arg0) {
    s32 temp_s2;
    s32 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_s2 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch (temp_s2) {                          /* irregular */
        case 0:
            if (func_801689F0_code_8015C000(arg0, cameraActor) != 0) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0x8000);
            }
            break;
        case 1:
            func_8016AAB0_code_8015C000(arg0, 0x5A);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x14) - 1;
            M2C_FIELD(temp_v0, s32 *, 0x14) = temp_v0_2;
            if (temp_v0_2 == -1) {
                M2C_FIELD(temp_v0, s32 *, 0x14) = 0xC;
            }
            temp_v0_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), M2C_UNK **, 0x114);
            if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, s32 *, 0x14) == temp_s2)) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
            }
            stepActorTrack(arg0);
            break;
        case 2:
            stepActorTrack(arg0);
            func_8016AAB0_code_8015C000(arg0, 0x5A);
            temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_2, u16 *, 0xA4) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xA4) - 0x14);
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
