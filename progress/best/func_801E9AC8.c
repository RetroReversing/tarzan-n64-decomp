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
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern void *contactActor;

void func_801E9AC8(s8 *arg0) {
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    u32 temp_v0_2;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s1 != NULL) {
        temp_s0 = M2C_FIELD(temp_s1, M2C_UNK **, 0x114);
        temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x14);
        temp_s3 = M2C_FIELD(temp_s0, s32 *, 0xC);
        if ((temp_v1 & 0x8000) && (temp_v1 & 1) && (Rand_Range(7U) == 0)) {
            M2C_FIELD(temp_s1, s32 *, 0x110) = (s32) M2C_FIELD(temp_s0, u16 *, 0x18);
            M2C_FIELD(temp_s1, s32 *, 0x10C) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x10C) - temp_s3);
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x50);
        var_v0 = temp_v0 - 1;
        if (temp_v0 == 0) {
            if (Rand_Range(0x28U) == 0) {
                temp_v0_2 = Rand_Range(5U);
                if (temp_v0_2 != 2) {
                    if (temp_v0_2 < 3U) {
                        if (temp_v0_2 != 1) {
                            var_a0 = 0xB3;
                        }
 else {
                            var_a0 = 0xB4;
                        }
                    }
 else if (temp_v0_2 != 3) {
                        if ((temp_v0_2 == 4) || temp_v0_2 != 4) {
                            var_a0 = 0xB3;
                        }
 else {
                            var_a0 = 0xB7;
                        }
                    }
 else {
                        var_a0 = 0xB5;
                    }
                }
 else {
                    var_a0 = 0xB6;
                }
                playSfxAt(var_a0, NULL, (unsigned char *)(temp_s1) + 0x14);
                var_v0 = 0x28;
                goto block_21;
            }
        }
 else {
block_21:
            M2C_FIELD(arg0, s32 *, 0x50) = var_v0;
        }
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x40);
        if (func_80172110_code_8015C000(temp_s1) != 0) {
            func_8016DB90_code_8015C000(arg0, 7);
            contactActor = temp_s1;
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x13C) & 2)) {
            goto block_25;
        }
        goto block_26;
    }
block_25:
    if (isActorOutOfBounds(arg0) != 0) {
block_26:
        freeActor(arg0);
    }
}
