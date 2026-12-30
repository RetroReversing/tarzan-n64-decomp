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
s32 drawHighScoreTable(void); /* matched callee */
void fadeOutDialogScene(void); /* matched callee */
s32 func_80026D50(s32); /* matched callee */
void func_8016274C_code_8016274C(void); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK func_801613B4_code_801613B4(u8 *, M2C_UNK *); /* extern */
M2C_UNK func_80161454_code_80161454(u8 *);          /* extern */
extern M2C_UNK D_80166EE4;
extern M2C_UNK D_80166EEC;
extern s32 D_801677A0;
extern s32 D_801677A4;
extern s32 D_8016DC38;
extern s32 D_80171ED8;
extern s32 D_80172140;
extern s32 D_80174748;
extern void *activeViewDesc;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK spawnTrailEffectAtComponent;
extern M2C_UNK tarzanAFileBuf;

void func_80161D9C_code_80161D9C(s32 arg0) {
    s32 sp18[2];
    u8 sp20;
    u8 spA0;
    M2C_UNK unksp120;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 *var_a0_3;
    u8 *var_s0;
    u8 *var_v1;
    u8 *var_v1_2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *var_a0;
    void *var_a0_4;

    sp18[0] = 0;
    sp18[1] = 0;
    if (arg0 != 0) {
        D_801677A0 = 0;
        var_s0 = &sp20;
        if (D_80171ED8 != 0) {
            func_80161454_code_80161454(var_s0);
            var_v1 = (unsigned char *)(&tarzanAFileBuf) + 2;
            temp_a0 = var_v1 + 0x80;
            do {
                *var_v1 = *var_s0;
                var_v1 += 1;
                var_s0 += 1;
            } while ((u32) var_v1 < (u32) temp_a0);
            return;
        }
        playSfxAt(M2C_FIELD(((unsigned char *)(&D_80166EE4) + (Rand_Range(2U) * 4)), s32 *, 0), NULL, NULL);
        return;
    }
    if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
        if (D_801677A0 > 0) {
            if (D_801677A0 != 2) {
                if (D_801677A0 >= 3) {
                    if (D_801677A0 != 3) {
                        return;
                    }
                    var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                    var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                    var_a2 = 9;
                    goto block_71;
                }
            }
 else {
                var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2 = 8;
                goto block_71;
            }
        }
 else {
            temp_v0 = drawHighScoreTable();
            if (temp_v0 & 1) {
                setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) sp18, 0x17, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            }
            if (temp_v0 & 2) {
                setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) sp18, 0x18, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            }
            if (D_80171ED8 == 0) {
                var_a0_2 = 0;
            }
 else {
                var_a0_2 = 1;
                if (D_801677A4 != 0) {
                    var_a0_2 = 2;
                }
            }
            temp_v0_2 = func_80026D50(var_a0_2);
            switch (temp_v0_2) {
            case 0x64:
                var_v0_2 = 1;
                if (D_801677A4 != 0) {
                    D_801677A4 = 0;
                    var_v0 = temp_v0_2 < 0xF;
                }
 else {
block_32:
                    D_801677A0 = var_v0_2;
                    func_8016274C_code_8016274C();
                    var_v0 = temp_v0_2 < 0xF;
                }
                break;
            case 0x65:
                D_801677A0 = 2;
                var_v1_2 = &spA0;
                var_a0_3 = (unsigned char *)(&tarzanAFileBuf) + 2;
                do {
                    *var_v1_2 = *var_a0_3;
                    var_v1_2 += 1;
                    var_a0_3 += 1;
                } while ((u32) var_v1_2 < (u32) &unksp120);
                func_801613B4_code_801613B4(&spA0, &unksp120);
                startScreenFade(2U, 0x80);
                fadeOutDialogScene();
                D_8016DC38 = 1;
                D_80174748 = 0x82;
                playSfxAt(M2C_FIELD(((unsigned char *)(&D_80166EEC) + (Rand_Range(3U) * 4)), s32 *, 0), NULL, NULL);
                D_80172140 = 0x28;
                var_v0 = temp_v0_2 < 0xF;
                break;
            case 0x66:
                var_v0_2 = 3;
                goto block_32;
            case 0x6E:
                D_801677A4 = 1;
                var_v0 = temp_v0_2 < 0xF;
                break;
            case 0x5A:
                temp_s0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0, (s32) sp18, 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0;
                if (D_80171ED8 != 0) {
                    var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);

block_53:
                    setupEntryViewport(var_a0_4, (s32) sp18, var_a2_2, var_a3_2 + 0x40, 0);
                }
block_54:
                var_v0 = temp_v0_2 < 0xF;
                break;
            case 0x5B:
                temp_s0_2 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_2, (s32) sp18, 0xC, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                setupEntryViewport(temp_s0_2, (s32) sp18, 0x1D, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                setupEntryViewport(temp_s0_2, (s32) sp18, 0xD, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_2;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x16;
                goto block_53;
            case 0x63:
                temp_s0_3 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_3, (s32) sp18, 0xC, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                setupEntryViewport(temp_s0_3, (s32) sp18, 0x1C, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                setupEntryViewport(temp_s0_3, (s32) sp18, 0xD, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_3;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x16;
                goto block_53;
            case 0x5D:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0xF;
                goto block_53;
            case 0x5E:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0xE;
                goto block_53;
            case 0x5F:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x10;
                goto block_53;
            case 0x60:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x13;
                goto block_53;
            case 0x61:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x14;
                goto block_53;
            case 0x62:
                temp_s0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_4, (s32) sp18, 0x19, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_4;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1A;
                goto block_53;
            case 0x1:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 5;
                goto block_53;
            case 0x2:
                temp_s0_5 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_5, (s32) sp18, 4, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_5;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0x3:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0x4:
                var_a0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0xA:
                temp_s0_6 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_6, (s32) sp18, 3, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_6;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0xB:
                temp_s0_7 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_7, (s32) sp18, 0xA, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_7;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 3;
                goto block_53;
            case 0xC:
                temp_s0_8 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_8, (s32) sp18, 3, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_8;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0xD:
                temp_s0_9 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_9, (s32) sp18, 0x15, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_9;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x1B;
                goto block_53;
            case 0x14:
                temp_s0_10 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                setupEntryViewport(temp_s0_10, (s32) sp18, 0x15, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                var_a0_4 = temp_s0_10;
                var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2_2 = 0x11;
                goto block_53;
            default:
                goto block_54;
            }
            if (var_v0 != 0) {
                if (temp_v0_2 < 0xA) {
                    var_v0_3 = temp_v0_2 < 2;
                    if (temp_v0_2 < 5) {
                        goto block_64;
                    }
                }
 else {
                    goto block_65;
                }
            }
 else if (temp_v0_2 != 0x5B) {
                if (temp_v0_2 < 0x5C) {
                    if (temp_v0_2 != 0x14) {

                    }
 else {
                        goto block_65;
                    }
                }
 else {
                    var_v0_3 = temp_v0_2 < 0x62;
                    if (temp_v0_2 < 0x64) {
block_64:
                        if (var_v0_3 == 0) {
                            goto block_65;
                        }
                    }
                }
            }
 else {
block_65:
                setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) sp18, 7, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            }
            if (D_80171ED8 != 0) {
                if (D_801677A4 != 0) {
                    setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) sp18, 0xB, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
                    return;
                }
                var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
                var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
                var_a2 = 2;
                goto block_71;
            }
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 1;
block_71:
            setupEntryViewport(var_a0, (s32) sp18, var_a2, var_a3 + 0x40, 0);
        }
    }
}
