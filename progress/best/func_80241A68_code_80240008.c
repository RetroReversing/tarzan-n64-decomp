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

s32 arcTan2(s32, s32); /* matched callee */
M2C_UNK func_80165BA4_code_8015C000(s32, M2C_UNK);  /* extern */
M2C_UNK func_802419AC_code_80240008_137A88();       /* extern */
extern M2C_UNK D_80239B98;
extern M2C_UNK (*D_8023C750)(M2C_UNK);
extern s32 D_80246DA0;
extern void *D_80246DB0;
extern u16 D_80246DCC;
extern M2C_UNK camTargetPosX;
extern void *playerAnchorNode;
extern void *playerEventSource;
extern s16 playerFlashTimer;
extern s16 playerInvulnTimer;
extern u16 playerMode;
extern s32 playerNode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

void func_80241A68_code_80240008(void) {
    s16 temp_v0;
    s16 temp_v0_5;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0_4;
    s32 temp_v1_2;
    u16 temp_v0_2;
    u16 temp_v1;
    u32 temp_v0_3;

    if ((D_80246DB0 == NULL) || (M2C_FIELD(D_80246DB0, M2C_UNK **, 0x38) == NULL)) {
        D_80246DA0 = 0;
    }
    switch (D_80246DA0) {                           /* irregular */
    default:
        M2C_FIELD(&camTargetPosX, s32 *, 0) = 0;
        M2C_FIELD(&camTargetPosX, s32 *, 8) = 0;
        M2C_FIELD(&camTargetPosX, s32 *, 0x14) = 0x12C0;
        M2C_FIELD(&camTargetPosX, s32 *, 4) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 0xC) - 0xF0);
        M2C_FIELD(&camTargetPosX, s16 *, 0x52) = (s16) (arcTan2(M2C_FIELD(playerAnchorNode, s32 *, 0x10), M2C_FIELD(playerAnchorNode, s32 *, 8)) + 0x400);
        M2C_FIELD(&camTargetPosX, s16 *, 0x50) = 0x64;
        return;
    case 9:
        temp_a2 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(M2C_FIELD(D_80246DB0, M2C_UNK **, 0x38), s32 *, 0x14);
        if (M2C_FIELD(&camTargetPosX, s16 *, 0x52) != 0) {
            func_802419AC_code_80240008_137A88(&camTargetPosX, temp_a2, temp_a2);
        }
        temp_v0 = (u16) M2C_FIELD(&camTargetPosX, s16 *, 0x52) + 0x1E;
        M2C_FIELD(&camTargetPosX, s16 *, 0x52) = temp_v0;
        if (temp_v0 >= 0x1001) {
            D_80246DA0 = 2;
            M2C_FIELD(&camTargetPosX, s16 *, 0x52) = 0;
        }
        func_80165BA4_code_8015C000(playerNode, 0x5A);
        if ((playerMode != 7) && (playerMode != 4) && ((playerMode != 5) && (playerMode != 8))) {
            temp_v0_2 = D_80246DCC + 1;
            D_80246DCC = temp_v0_2;
            if ((u32) temp_v0_2 >= 0x14U) {
                D_80246DCC = 0;
            }
            M2C_FIELD(playerAnchorNode, u16 *, 0) = (u16) M2C_FIELD(((unsigned char *)(&D_80239B98) + (D_80246DCC * 4)), u16 *, 0);
        }
        M2C_FIELD(playerAnchorNode, u16 *, 2) = (u16) (M2C_FIELD(playerAnchorNode, u16 *, 2) | 0x8000);
        playerInvulnTimer = 0;
        playerFlashTimer = 0;
        if (M2C_FIELD(playerEventSource, s32 *, 0x14) & 8) {
            temp_v1 = playerMode;
            D_80246DA0 = 2;
            playerMode = 3;
            prevPlayerMode = temp_v1;
            D_8023C750(D_8023C750);
            playerStatusFlags &= 0xDFFF;
            return;
        }
        return;
    case 2:
        temp_a0 = M2C_FIELD(playerAnchorNode, s32 *, 8);
        temp_v1_2 = M2C_FIELD(M2C_FIELD(D_80246DB0, M2C_UNK **, 0x38), s32 *, 0x14);
        temp_a2_2 = temp_a0 - temp_v1_2;
        if (M2C_FIELD(&camTargetPosX, s16 *, 0x52) != 0) {
            func_802419AC_code_80240008_137A88(&camTargetPosX, temp_a2_2, temp_a2_2, playerAnchorNode);
        } else {
            temp_v0_3 = temp_a0 + temp_v1_2;
            M2C_FIELD(&camTargetPosX, s32 *, 0) = (s32) ((s32) (temp_v0_3 + (temp_v0_3 >> 0x1F)) >> 1);
            M2C_FIELD(&camTargetPosX, s32 *, 4) = (s32) (((s32) (M2C_FIELD(playerAnchorNode, s32 *, 0xC) + M2C_FIELD(M2C_FIELD(D_80246DB0, M2C_UNK **, 0x38), s32 *, 0x18)) / 2) - 0xF0);
            temp_v0_4 = ((M2C_FIELD(&camTargetPosX, s32 *, 0x14) * 4) + temp_a2_2 + 0x258) / 5;
            M2C_FIELD(&camTargetPosX, s32 *, 0x14) = temp_v0_4;
            if (temp_v0_4 < 0x708) {
                M2C_FIELD(&camTargetPosX, s32 *, 0x14) = 0x708;
            }
        }
        if (M2C_FIELD(&camTargetPosX, s16 *, 0x52) != 0) {
            temp_v0_5 = M2C_FIELD(&camTargetPosX, s16 *, 0x52) + 0x10;
            M2C_FIELD(&camTargetPosX, s16 *, 0x52) = temp_v0_5;
            if (temp_v0_5 >= 0x1000) {
                M2C_FIELD(&camTargetPosX, s16 *, 0x52) = 0;
            }
        }
        break;
    case 1:
        return;
    }
}
