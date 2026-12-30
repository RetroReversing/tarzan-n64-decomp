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
void * initTaggedComponent(s32, void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
extern M2C_UNK D_8005B140;
extern M2C_UNK D_80173858;

void initScaleEffectActor(void *arg0) {
    s32 var_a1;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(temp_s1, s16 *, 0xA6) = 0;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x10) = &D_8005B140;
    temp_v0 = initTaggedComponent((s32) arg0, &D_80173858);
    if (temp_v0 != NULL) {
        var_a1 = M2C_FIELD(temp_s1, s32 *, 0x14);
        if (var_a1 < 0) {
            var_a1 = -var_a1;
        }
        M2C_FIELD(temp_v0, s16 *, 0x16) = (s16) (var_a1 % 24);
        stepActorTrack(arg0);
    }
    temp_v0_2 = spawnComponent(arg0, 0x60, 0x20000000);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = 2;
        M2C_FIELD(temp_v0_2, s32 *, 0x14) = (s32) (Rand_Range(0x40U) + 0x80);
        M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x34) = 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0xB4) = 1;
    M2C_FIELD(temp_s1, s32 *, 0xA8) = 0x1000;
    M2C_FIELD(temp_s1, s32 *, 0xAC) = 0x1000;
    M2C_FIELD(temp_s1, s32 *, 0xB0) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x4A) = 0;
}
