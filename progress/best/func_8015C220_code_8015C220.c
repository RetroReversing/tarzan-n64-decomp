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

void drawTextString(s16, s16, u8 *, s32); /* matched callee */
void fadeOutDialogScene(void); /* matched callee */
void setEntryListMode(s32); /* matched callee */
s32 sprintf(s32, s32, ...); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
char * strcpy(char *, char *); /* matched callee */
s8 func_8015EAD4_code_8015EAD4(s8, s32);            /* extern */
M2C_UNK noopActorCallbackA(void *);                 /* extern */
extern M2C_UNK D_80049A10;
extern s32 D_800DD1F0;
extern s8 D_800DD253;
extern s32 D_80166438;
extern M2C_UNK D_801668D8;
extern s32 D_80166910;
extern s32 D_80166914;
extern s32 D_80166918;
extern s32 D_8016B640;
extern s32 D_8016B644;
extern s32 D_8016B700;
extern s32 D_80172140;
extern s32 buttonsPressed;
extern s8 coinCount;
extern M2C_UNK followPathAt;
extern s32 hudRowState;
extern M2C_UNK initChildFromParent;
extern s8 probeMode;
extern s32 textFontId;
extern s32 timeBonusTier;
extern M2C_UNK updatePathFollow;
extern M2C_UNK updatePathMover;

void func_8015C220_code_8015C220(void) {
    s8 sp10[2];
    s16 var_s1;
    s32 *temp_a2;
    s32 *temp_v1_2;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s8 var_v0;
    s8 var_v0_2;
    s8 var_v0_3;
    u16 *var_a2_4;
    u16 temp_a0;
    u16 temp_v1_3;
    void *temp_a1;
    void *temp_s3;

    noopActorCallbackA((unsigned char *)(&followPathAt) + 0x1CC);
    textFontId = 1;
    setEntryListMode(2);
    if (D_80166438 == 0) {
        var_s0 = 0;
        var_a3 = 0;
        var_a2_4 = (unsigned char *)(&updatePathMover) + 0x10C;
        D_8016B644 = 0;
        D_8016B700 = 0;
        do {
            temp_a1 = (unsigned char *)(((unsigned char *)(&initChildFromParent) + 0xB0)) + (D_8016B644 * 0x12);
            M2C_FIELD(((unsigned char *)(temp_a1) + (var_s0 * 2)), u16 *, 0) = *var_a2_4;
            if (*var_a2_4 != 0xFFFF) {
                var_s0 += 1;
                if (var_s0 >= 8) {
                    temp_v0 = var_s0 * 2;
                    var_s0 = 0;
                    M2C_FIELD(((unsigned char *)(temp_a1) + temp_v0), s16 *, 0) = 0xFFFF;
                    goto block_13;
                }
            } else if (var_s0 > 0) {
                var_s0 = 0;
block_13:
                temp_v0_2 = D_8016B644 + 1;
                D_8016B644 = temp_v0_2;
                (&D_8016B700)[temp_v0_2] = 0;
            }
            var_a3 += 1;
            var_a2_4 += 1;
        } while (var_a3 < 0x19);
        M2C_FIELD(((unsigned char *)(((unsigned char *)(((unsigned char *)(&initChildFromParent) + 0xB0)) + (D_8016B644 * 0x12))) + (var_s0 * 2)), s16 *, 0) = 0xFFFF;
        if (var_s0 == 0) {
            D_8016B644 -= 1;
        }
        temp_v1 = D_8016B644;
        D_8016B644 = 0;
        D_80166438 = 1;
        D_8016B640 = temp_v1;
        return;
    }
    var_s0_2 = 0;
    if (D_80166438 != 1) {
        return;
    }
    temp_s3 = (unsigned char *)(&initChildFromParent) + 0xB0;
    var_s2 = 0;
    var_s1 = 0x78;
    sp10[1] = 0;
    sp10[0] = D_8016B644 + 0x41;
    do {
        temp_a0 = M2C_FIELD(((unsigned char *)(((unsigned char *)(temp_s3) + (D_8016B644 * 0x12))) + var_s2), u16 *, 0);
        switch (temp_a0) {                          /* switch 1 */
        case -4294902008:                           /* switch 1 */
            var_a2 = D_80166918;
block_27:
            sprintf((s32) sp10, (s32) ((unsigned char *)(&updatePathFollow) + 0x24), var_a2, (unsigned char *)(&updatePathFollow) + 0x2C);
            break;
        case -4294902007:                           /* switch 1 */
            var_a2_2 = D_80166918;
block_29:
            sprintf((s32) sp10, (s32) ((unsigned char *)(&updatePathFollow) + 0x24), var_a2_2, (unsigned char *)(&updatePathFollow) + 0x38);
            break;
        case -4294902006:                           /* switch 1 */
            var_a2_3 = D_80166918;
block_31:
            sprintf((s32) sp10, (s32) ((unsigned char *)(&updatePathFollow) + 0x24), var_a2_3, (unsigned char *)(&updatePathFollow) + 0x44);
            break;
        case -4294902016:                           /* switch 1 */
            var_a2 = D_80166910;
            goto block_27;
        case -4294902015:                           /* switch 1 */
            var_a2_2 = D_80166910;
            goto block_29;
        case -4294902012:                           /* switch 1 */
            var_a2 = D_80166914;
            goto block_27;
        case -4294902011:                           /* switch 1 */
            var_a2_2 = D_80166914;
            goto block_29;
        case -4294902010:                           /* switch 1 */
            var_a2_3 = D_80166914;
            goto block_31;
        case -4294902009:                           /* switch 1 */
            sprintf((s32) sp10, (s32) ((unsigned char *)(&updatePathFollow) + 0x24), D_80166914, (unsigned char *)(&updatePathFollow) + 0x60);
            break;
        case -4294902014:                           /* switch 1 */
        case -4294902013:                           /* switch 1 */
        case -4294902005:                           /* switch 1 */
        case -4294902004:                           /* switch 1 */
        case -4294902003:                           /* switch 1 */
        case -4294902002:                           /* switch 1 */
        case -4294902001:                           /* switch 1 */
            sprintf((s32) sp10, (s32) ((unsigned char *)(&updatePathFollow) + 0x50), (unsigned char *)(&updatePathFollow) + 0x54);
            break;
        default:                                    /* switch 1 */
            strcpy(sp10, M2C_FIELD(((unsigned char *)(&D_801668D8) + (temp_a0 * 4)), s8 **, 0));
            break;
        }
        if (var_s0_2 == (&D_8016B700)[D_8016B644]) {
            var_a3_2 = 0xFFFFFF;
        } else {
            var_a3_2 = 0xC8C87F;
        }
        var_s2 += 2;
        drawTextString(-1, var_s1, (u8 *) sp10, var_a3_2);
        var_s1 += 0xC;
        var_s0_2 += 1;
    } while (M2C_FIELD(((unsigned char *)(((unsigned char *)(temp_s3) + (D_8016B644 * 0x12))) + var_s2), u16 *, 0) != 0xFFFF);
    if (buttonsPressed & 0x800) {
        temp_v1_2 = &(&D_8016B700)[D_8016B644];
        temp_v0_3 = *temp_v1_2;
        if (temp_v0_3 > 0) {
            *temp_v1_2 = temp_v0_3 - 1;
        }
    }
    if (buttonsPressed & 0x400) {
        temp_a2 = &(&D_8016B700)[D_8016B644];
        temp_a0_2 = *temp_a2;
        if (M2C_FIELD(((unsigned char *)(((unsigned char *)(((unsigned char *)(&initChildFromParent) + 0xB0)) + (D_8016B644 * 0x12))) + (temp_a0_2 * 2)), u16 *, 2) != 0xFFFF) {
            *temp_a2 = temp_a0_2 + 1;
        }
    }
    if ((buttonsPressed & 0x200) && (D_8016B644 > 0)) {
        D_8016B644 -= 1;
    }
    if ((buttonsPressed & 0x100) && (D_8016B644 < D_8016B640)) {
        D_8016B644 += 1;
    }
    if (buttonsPressed & 0x8000) {
        temp_v1_3 = M2C_FIELD(((unsigned char *)(((unsigned char *)(((unsigned char *)(&initChildFromParent) + 0xB0)) + (D_8016B644 * 0x12))) + ((&D_8016B700)[D_8016B644] * 2)), u16 *, 0);
        switch (temp_v1_3) {                        /* switch 2 */
        case -4294902008:                           /* switch 2 */
            probeMode = 0x10;
block_70:
            hudRowState = 0;
            break;
        case -4294902007:                           /* switch 2 */
            var_v0 = 0xF;
block_64:
            probeMode = var_v0;
            hudRowState = 1;
            break;
        case -4294902006:                           /* switch 2 */
            var_v0_2 = 0xF;
block_66:
            probeMode = var_v0_2;
            hudRowState = 2;
            break;
        case -4294902005:                           /* switch 2 */
            var_v0_3 = 0xF;
block_68:
            probeMode = var_v0_3;
            hudRowState = 3;
            break;
        case -4294902016:                           /* switch 2 */
            probeMode = 0xE;
            goto block_70;
        case -4294902015:                           /* switch 2 */
            var_v0 = 0xE;
            goto block_64;
        case -4294902014:                           /* switch 2 */
            var_v0_2 = 0xE;
            goto block_66;
        case -4294902013:                           /* switch 2 */
            var_v0_3 = 0xE;
            goto block_68;
        case -4294902012:                           /* switch 2 */
            probeMode = 0xF;
            goto block_70;
        case -4294902011:                           /* switch 2 */
            var_v0 = 0xF;
            goto block_64;
        case -4294902010:                           /* switch 2 */
            var_v0_2 = 0xF;
            goto block_66;
        case -4294902009:                           /* switch 2 */
            var_v0_3 = 0xF;
            goto block_68;
        default:                                    /* switch 2 */
            probeMode = (s8) temp_v1_3;
            goto block_70;
        }
        D_800DD253 = func_8015EAD4_code_8015EAD4(probeMode, hudRowState);
        D_800DD1F0 = 0;
        coinCount = (s8) M2C_FIELD(((unsigned char *)(((unsigned char *)(&D_80049A10) + 0x58)) + (timeBonusTier * 2)), u16 *, 0);
        fadeOutDialogScene();
        startScreenFade(2U, 0x100);
        D_80172140 = 0x11;
    }
}
