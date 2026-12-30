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
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80172110_code_8015C000(void *);            /* extern */
s32 func_80172564_code_8015C000(s32);               /* extern */

void func_801E9CC4(s8 *arg0) {
    s16 temp_s5;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s2;
    s32 var_s3;
    u8 temp_v0_2;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_s5 = stepActorTrack(arg0);
            var_s2 = func_80172564_code_8015C000((unsigned char *)(temp_s0) + 0x14);
            if (M2C_FIELD(temp_s0, u8 *, 0x75) != 0) {
                var_s2 = ~var_s2 + 1;
            }
            temp_v0_2 = M2C_FIELD(temp_s0, u8 *, 0x74);
            var_s3 = 0;
            if (temp_v0_2 != 0) {
                M2C_FIELD(temp_s0, u8 *, 0x74) = (u8) (temp_v0_2 - 1);
            }
 else {
                var_s3 = func_80172110_code_8015C000(temp_s0);
            }
            steerActorMotion(arg0, M2C_FIELD(arg0, s32 *, 0x50));
            temp_s2 = (u32) (var_s2 + 0x3E7) < 0x3E7U;
            if (M2C_FIELD(temp_s0, u8 *, 0x75) != 0) {
                var_a0 = M2C_FIELD(temp_s0, s32 *, 0x10C) < 0x258;
            }
 else {
                var_a0 = M2C_FIELD(temp_s0, s32 *, 0x10C) >= 0x1519;
            }
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x4C);
            switch (temp_v1) {                      /* irregular */
            case 1:
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
                if (((temp_s5 == 8) || (var_s3 != 0)) != 0) {
                    if (temp_s2 != 0) {
                        if (var_a0 == 0) {
                            M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                            goto block_23;
                        }
                    }
 else {
                        if (var_a0 != 0) {
                            M2C_FIELD(temp_s0, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s0, u8 *, 0x75);
                        }
                        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
block_23:
                        setSequenceIndex(temp_v0, 1);
                    }
                }
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x50) = 0x20;
                if (var_s3 == 0) {

                    goto block_30;
                }
*(s8 *) ((u8 *) temp_s0 + 0x74) = 16;
                if (var_a0 != 0) {
                    if (temp_s2 != 0) {
                        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
                        M2C_FIELD(arg0, s32 *, 0x50) = 0;
                        setSequenceIndex(temp_v0, 3);
                    }
 else {
block_30:
                        M2C_FIELD(temp_s0, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s0, u8 *, 0x75);
                    }
                }
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
                if (temp_s5 == 4) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
