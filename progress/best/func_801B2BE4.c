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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80163F64_code_8015C000(void *);            /* extern */
s32 func_8016644C_code_8015C000(void *, void *, s16); /* extern */
M2C_UNK func_80166568_code_8015C000(void *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *, s32);       /* extern */
extern void *playerNode;
extern s32 trackPathTable;

void func_801B2BE4(void *arg0) {
    s16 temp_s0;
    s16 temp_s5;
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1_2;
    u32 temp_v0_3;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    var_s6 = 0;
    if (temp_s2 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_s0 = stepActorTrack(arg0);
            temp_s5 = M2C_FIELD(temp_v0, s16 *, 0x18);
            func_80166568_code_8015C000(arg0, temp_s2, 0x14, 0xE);
            temp_s0_2 = func_8016644C_code_8015C000(arg0, temp_s2, temp_s0);
            temp_v1 = (M2C_FIELD(temp_s2, s32 *, 0x110) * 4) + trackPathTable;
            temp_a1 = M2C_FIELD(temp_v1, s32 *, 4);
            temp_s4 = M2C_FIELD(temp_s2, s32 *, 0x10C);
            temp_s7 = M2C_FIELD(((unsigned char *)(temp_v1) + temp_a1), s32 *, 8);
            if (func_80172110_code_8015C000(temp_s2, temp_a1) != 0) {
                var_s6 = 1;
                if (M2C_FIELD(arg0, u16 *, 0x48) == 3) {
                    M2C_FIELD(arg0, s16 *, 0x4A) = 0;
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                }
            }
            if (func_80163F64_code_8015C000(arg0) != 0) {
                playSfxAt(0x3D, NULL, (unsigned char *)(temp_s2) + 0x14);
                temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x48);
                var_v0 = temp_v1_2 < 7U;
                if (temp_v1_2 == 4) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                    M2C_FIELD(arg0, u16 *, 0x48) = 6U;
                    goto block_8;
                }
            }
 else {
block_8:
                var_v0 = (u16) M2C_FIELD(arg0, u16 *, 0x48) < 7U;
            }
            if (var_v0 != 0) {
                switch (M2C_FIELD(temp_v0, u16 *, 0x48)) { /* switch 1 */
                case 0:                             /* switch 1 */
                    setSequenceIndex(temp_v0, 0);
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(0x3CU) + 0x1E);
                    break;
                case 1:                             /* switch 1 */
                    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_2;
                    if ((temp_v0_2 < 0) && (temp_s0_2 & 0xFF)) {
                        temp_v0_3 = Rand_Range(4U);
                        switch (temp_v0_3) {        /* switch 2; irregular */
                        case 2:                     /* switch 2 */
                            M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                            setSequenceIndex(temp_v0, 1);
                            break;
                        case 0:                     /* switch 2 */
                            M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                            setSequenceIndex(temp_v0, 4);
                            break;
                        }
                    }
                    break;
                case 6:                             /* switch 1 */
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_4;
                    if ((temp_v0_4 < 0) && (temp_s0_2 & 0xFF)) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                    }
                    break;
                case 2:                             /* switch 1 */
                    if (var_s6 != 0) {
                        if (M2C_FIELD(temp_s2, u8 *, 0x75) != M2C_FIELD(playerNode, u8 *, 0x75)) {
block_37:
                            M2C_FIELD(arg0, u16 *, 0x48) = 5U;

                        }
                    }
 else {
                        setSequenceIndex(temp_v0, 7);
                        M2C_FIELD(arg0, u16 *, 0x48) = 3U;
                        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(6U) + 6);
                    }
                    break;
                case 3:                             /* switch 1 */
                    if (temp_s0_2 & 0xFF) {
                        temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_5;
                        if (temp_v0_5 < 0) {
                            setSequenceIndex(temp_v0, 0xC);
                            M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                        }
                        if (M2C_FIELD(temp_s2, u8 *, 0x75) != 0) {
                            var_v0_2 = temp_s4 < 0x1F5;
                        }
 else {
                            var_v0_2 = (temp_s7 - temp_s4) < 0x1F5;
setSequenceIndex(temp_v0, 9);
                        }
                        if (var_v0_2 != 0) {
                            goto block_37;
                        }
                    }
                    break;
                case 5:                             /* switch 1 */
                    if (temp_s5 == 8) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 3U;
                    }
                    break;
                case 4:                             /* switch 1 */
                    if (temp_s5 == 0) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    }
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
