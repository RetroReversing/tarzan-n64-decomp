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
M2C_UNK func_80160CDC_code_8015C000(s16, s32, s32, void *); /* extern */
s32 func_80163F64_code_8015C000(s8 *);              /* extern */
M2C_UNK func_80165104_code_8015C000(void *, M2C_UNK); /* extern */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern s32 D_80248414;
extern void *contactActor;
extern M2C_UNK initActorDelays;
extern void *playerNode;
extern s32 trackPathTable;

void func_80241CA0_code_80240000_109C50(s8 *arg0) {
    s16 temp_a0_2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    u32 temp_v0_2;
    void *temp_a0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s2 != NULL) {
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x40);
        if (func_80172110_code_8015C000(temp_s2) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
                playSfxAt(0xB1, NULL, NULL);
                M2C_FIELD(arg0, s32 *, 0x50) = 0x28;
            }
            func_8016DB90_code_8015C000(arg0, 0x1007);
            contactActor = temp_s2;
        }
        if (func_80163F64_code_8015C000(arg0) != 0) {
            playSfxAt(0xB1, NULL, NULL);
            M2C_FIELD(arg0, s32 *, 0x50) = 0x28;
            if (M2C_FIELD(arg0, u16 *, 0x42) & 0x1000) {
                M2C_FIELD(arg0, s16 *, 0x3E) = -1;
                M2C_FIELD(arg0, u16 *, 0x42) = (u16) (M2C_FIELD(arg0, u16 *, 0x42) & 0xEFFF);
            }
            if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                func_80165104_code_8015C000(temp_s2, 1);
                var_s1 = 0;
                temp_a0 = (M2C_FIELD(playerNode, s32 *, 0x110) * 4) + trackPathTable;
                temp_s3 = M2C_FIELD(((unsigned char *)(((unsigned char *)(temp_a0) + M2C_FIELD(temp_a0, s32 *, 4))) + (((M2C_FIELD(temp_s2, s32 *, 0x10C) >= 0x1770) ? 0x15 : 0x14) * 0x1C)), s32 *, 0x40);
                do {
                    temp_a0_2 = M2C_FIELD(((unsigned char *)(((unsigned char *)(&initActorDelays) + 0x34)) + (D_80248414 * 2)), s16 *, 0);
                    if (temp_a0_2 != -1) {
                        if (temp_a0_2 != 0) {
                            func_80160CDC_code_8015C000(temp_a0_2, M2C_FIELD(playerNode, s32 *, 0x110), temp_s3, (unsigned char *)(&initActorDelays) + 0x18);
                        }
                        D_80248414 += 1;
                    }
                    var_s1 += 1;
                } while (var_s1 < 3);
                M2C_FIELD(temp_s2, s32 *, 0x10C) = 0;
*(s32 *) ((u8 *) temp_s2 + 0x10c) = 0;
                steerActorMotion(arg0, 0);
                goto block_16;
            }
        }
 else {
block_16:
            M2C_FIELD(arg0, s16 *, 0x3E) = 0x100;
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x50);
        var_v0 = temp_v0 - 1;
        if (temp_v0 == 0) {
            if (Rand_Range(0x28U) == 0) {
                temp_v0_2 = Rand_Range(5U);
                if (temp_v0_2 != 2) {
                    if (temp_v0_2 < 3U) {
                        var_a0 = 0xB7;

                    }
 else if (temp_v0_2 != 3) {
                        var_a0 = 0xB6;
                        if (temp_v0_2 != 4) {
                            var_a0 = 0xB7;
                        }
                    }
 else {
                        var_a0 = 0xB4;
                    }
                }
 else {
                    var_a0 = 0xB5;
                }
                playSfxAt(var_a0, NULL, (unsigned char *)(temp_s2) + 0x14);
                var_v0 = 0x28;
                goto block_29;
            }
        }
 else {
block_29:
            M2C_FIELD(arg0, s32 *, 0x50) = var_v0;
        }
        if (M2C_FIELD(temp_s2, s32 *, 0x13C) & 2) {
            M2C_FIELD(temp_s2, s32 *, 0x10C) = 0;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
