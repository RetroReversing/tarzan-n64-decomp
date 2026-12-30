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

u32 Rand_Range(u32); /* matched callee */
void * attachActorDataBlock(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 cameraState;

void spawnPartBurst(void *arg0) {
    void *twin_held;
    s32 var_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *var_s1;
    void *var_s4;

    twin_held = arg0;
    temp_v0 = spawnComponent(twin_held, 0x220, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x5021;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0x800);
        M2C_FIELD(temp_v0, s32 *, 0x3C) = 3;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x70) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x40) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x48) = 0x18;

        M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x14) = 2;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 2;
        M2C_FIELD(temp_v0, s32 *, 0x54) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
M2C_FIELD(temp_v0, s32 *, 0x10) = -0x40;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) = 0x100;
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
        var_s2 = 0;
        if (temp_v0_2 != NULL) {
            if (M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10), s32 *, 4) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) = -0x900;
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x5021;
                var_s2 = 0;
            }
        }
        var_s1 = temp_v0;
        var_s4 = var_s1;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
        __repair_rows: {
            temp_v0_3 = attachActorDataBlock(arg0, var_s2 + 4);
            if (temp_v0_3 != NULL) {
                M2C_FIELD(var_s4, M2C_UNK **, 0x90) = temp_v0_3;
                M2C_FIELD(var_s4, s32 *, 0x20) = 0;
                M2C_FIELD(temp_v0_3, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0xE) & 0x7FFF);
                M2C_FIELD(temp_v0_3, s32 *, 0x10) = (s32) cameraState;
                if (var_s2 == 0) {
                    M2C_FIELD(temp_v0_3, s16 *, 0xC) = 0x2000;
                }
                if (var_s2 == 1) {
                    M2C_FIELD(temp_v0_3, s16 *, 0xC) = 0x2001;
                }
                if (var_s2 == 2) {
                    M2C_FIELD(temp_v0_3, s16 *, 0xC) = 0x2002;
                }
                if (var_s2 == 3) {
                    M2C_FIELD(temp_v0_3, s16 *, 0xC) = 0x2003;
                }
                M2C_FIELD(temp_v0_3, s32 *, 0x6C) = -0x80;
                M2C_FIELD(var_s1, s32 *, 0xE0) = 0;
                M2C_FIELD(var_s1, s32 *, 0xE4) = 0;
                M2C_FIELD(var_s1, s32 *, 0xAC) = 3;
                M2C_FIELD(var_s1, s32 *, 0xB0) = 0;
                M2C_FIELD(var_s1, s32 *, 0xCC) = 1;
                M2C_FIELD(var_s1, s32 *, 0xB8) = (s32) (Rand_Range(5U) + 0x18);
                M2C_FIELD(var_s1, s32 *, 0xC4) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                M2C_FIELD(temp_v0_3, s16 *, 0xA6) = 0;
            }
            var_s1 += 0x60;
            var_s2 += 1;
            var_s4 += 4;
        }
if (var_s2 < 4) goto __repair_rows;
    }
}
