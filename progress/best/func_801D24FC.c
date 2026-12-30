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
s32 isComponentOutsideBounds(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void * resolveEntryList(void *); /* matched callee */
void setEffectItemIndex(u8 *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepCmdStream(void *); /* matched callee */
void transformOffsetByMatrix(void *, void *, void *); /* matched callee */
M2C_UNK func_80160B44_code_8015C000(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_80190110;
extern s32 D_80192220;
extern s32 D_80192224;
extern M2C_UNK D_80248380;
extern void *playerAnchorNode;
extern s32 playerEventSource;
extern void *playerNode;
extern s32 playerProbePos;

void func_801D24FC(void *arg0) {
    s32 *sp20;
    s16 *temp_v0_2;
    s16 temp_v0_5;
    s32 *temp_s0;
    s32 *var_a3;
    s32 temp_s2;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s2;
    s32 var_s4;
    u16 *var_s1;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1;
    u8 *temp_v0;
    void *temp_s6;
    void *temp_s7;
    void *var_a0_2;
    void *var_s0;

    temp_v0 = findComponentByTag(arg0, 0x200);
    if (temp_v0 != NULL) {
        temp_s6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        if (temp_s6 != NULL) {
            if (M2C_FIELD(arg0, u16 *, 0x42) & 0x10) {
                if (M2C_FIELD(temp_s6, s32 *, 0x110) == -1) {
                    var_a0_2 = playerEventSource - 0x1C;
                    if (M2C_FIELD(var_a0_2, s32 *, 0x14) & 0x10000000) {
                        do {
                            var_a0_2 -= 0x1C;
                        } while (M2C_FIELD(var_a0_2, s32 *, 0x14) & 0x10000000);
                    }
                    do {
                        var_a0_2 += 0x1C;
                    } while (!(M2C_FIELD(var_a0_2, s32 *, 0x14) & 0x200));
                    M2C_FIELD(temp_s6, s32 *, 0x110) = (s32) M2C_FIELD(playerNode, s32 *, 0x110);
                    M2C_FIELD(temp_s6, s32 *, 0x10C) = (s32) M2C_FIELD(var_a0_2, s32 *, 0xC);
                }
                spawnActor(M2C_FIELD(playerAnchorNode, s32 *, 8), M2C_FIELD(playerAnchorNode, s32 *, 0xC), M2C_FIELD(playerAnchorNode, s32 *, 0x10), 0x14U, 0x11U);
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) | 0x8000);
                M2C_FIELD(arg0, u16 *, 0x42) = (u16) (M2C_FIELD(arg0, u16 *, 0x42) & 0xFFEF);
            }
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x48);
            if (temp_v1 != 2) {
if ((*(unsigned short *) ((char *) arg0 + 0x48)) == 1) {
                if (((s32) temp_v1 < 3) && (temp_v1 == 1)) {
                    if (!(M2C_FIELD(arg0, u16 *, 0x4A) & 0x8000)) {
                        if (M2C_FIELD(arg0, u16 *, 0x42) & 0x80) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                            playSfxAt(0xFA, NULL, temp_v0 + 0xC);
                            setEffectItemIndex(temp_v0, 6);
                        }
                    }
 else {
                        goto block_16;
                    }
                }
            }
 else if (M2C_FIELD(arg0, u16 *, 0x4A) & 0x8000) {
block_16:
                M2C_FIELD(arg0, u16 *, 0x48) = 3U;
                setEffectItemIndex(temp_v0, 1);
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) & 0x7FFF);
            }
 else if (!(M2C_FIELD(arg0, u16 *, 0x42) & 0x80)) {
                M2C_FIELD(arg0, u16 *, 0x48) = 1U;
}
            }
            temp_s7 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
            if (temp_s7 != NULL) {
                temp_v0_2 = resolveEntryList(temp_s7);
                if (temp_v0_2 != NULL) {
                    temp_v1_2 = M2C_FIELD(temp_s6, s32 *, 0x38);
                    if (temp_v1_2 != 0) {
                        var_s1 = temp_v1_2 + 0x10;
                        var_s2 = 0;
                        if (*temp_v0_2 > 0) {
                            var_a3 = &playerProbePos;
                            var_s4 = 4;
                            var_s0 = temp_v1_2 + 0x20;
                            do {
                                sp20 = var_a3;
                                transformOffsetByMatrix((s16 *)((unsigned char *)temp_v0_2 + var_s4), temp_s7, var_a3);
                                M2C_FIELD(var_s0, s32 *, -8) = (s32) (*var_a3 - M2C_FIELD(temp_s6, s32 *, 0x14));
                                M2C_FIELD(var_s0, s32 *, -4) = (s32) (D_80192220 - M2C_FIELD(temp_s6, s32 *, 0x18));
                                M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s6, s32 *, 0x1C) - D_80192224);
                                temp_v0_3 = *var_s1;
                                temp_v0_4 = temp_v0_3 + 1;
                                if (temp_v0_3 != 0x2021) {
                                    *var_s1 = temp_v0_4;
                                    if ((u32) temp_v0_4 >= 0x2018U) {
                                        *var_s1 = 0x2000;
                                    }
                                }
                                var_s0 += 0x28;
                                var_s1 += 0x14;
                                var_s2 += 1;
                                var_s4 += 8;
                            } while (var_s2 < *temp_v0_2);
                        }
                    }
                }
            }
            temp_v0_5 = stepCmdStream(temp_v0) - 4;
            switch (temp_v0_5) {
            case 18:
                var_a0 = 0xFA;
block_32:
                playSfxAt(var_a0, NULL, temp_v0 + 0xC);
                break;
            case 19:
                var_a0 = 0xFC;
                goto block_32;
            case 0:
                if (M2C_FIELD(arg0, u16 *, 0x48) == 3) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                }
                break;
            case 4:
                if (!(M2C_FIELD(arg0, u16 *, 0x4A) & 0x8000)) {
                    setEffectItemIndex(temp_v0, 3);
                }
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) & 0x7FFF);
                break;
            case 5:
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) & 0x7FFF);
                temp_s0 = (unsigned char *)(&D_80190110) + (M2C_FIELD(arg0, s32 *, 0x50) * 4);
                temp_s2 = M2C_FIELD(((unsigned char *)(&D_80248380) + (*temp_s0 * 4)), s32 *, 0);
                if (temp_s2 != -1) {
                    if (temp_s2 != 0) {
                        func_80160B44_code_8015C000(temp_s2, M2C_FIELD(temp_s6, s32 *, 0x110), M2C_FIELD(temp_s6, s32 *, 0x10C), -0x500, 0x280, 0x100);
                    }
                    *temp_s0 += 1;
                }
                break;
            }
        }
    }
    if (isComponentOutsideBounds((s32) arg0) != 0) {
        freeActor(arg0);
    }
}
