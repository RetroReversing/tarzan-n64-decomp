/* its saved C fitted to the target by autopilot */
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

void func_80165D94_code_80165D94(void); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void releaseStaleEntries(u8 *, s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK func_801646E0_code_801646E0(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80164720_code_80164720();              /* extern */
M2C_UNK func_80164820_code_80164820(void *, void *); /* extern */
M2C_UNK func_8016509C_code_8016509C(s32);           /* extern */
M2C_UNK func_801651EC_code_801651EC(s32);           /* extern */
s32 func_80165A84();                                /* extern */
s32 func_80165AE4_code_80165AE4();                  /* extern */
M2C_UNK func_80165DDC_code_80165DDC(M2C_UNK);       /* extern */
extern s32 D_8009E7F0;
extern s32 D_80168D34;
extern s32 D_80168D4C;
extern s32 D_80168D64;
extern s32 D_80168D7C;
extern M2C_UNK D_80169030;
extern M2C_UNK D_8016903C;
extern M2C_UNK D_80169048;
extern s32 D_8016B740;
extern s32 D_8016B76C;
extern s16 D_8016B8CC;
extern s16 D_8016B962;
extern s16 D_8016BFB6;
extern s32 D_8016D778;
extern s32 D_8016D8BC;
extern s32 D_8016DA00;
extern s32 D_8016DB44;
extern s32 D_8016DC4C;
extern s32 D_80171EDC;
extern s32 D_80171EE0;
extern u32 D_801720F4;
extern s32 D_8017213C;
extern s32 D_80172144;
extern M2C_UNK angleCosTable;
extern s32 frameCounter;
extern M2C_UNK hudRowState;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern M2C_UNK isBearingInBackHalf;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK startPlayerDialogScene;
extern M2C_UNK updateCameraForActor;
extern M2C_UNK updatePlayerFrame;
extern M2C_UNK updatePlayerHurt;
extern s32 wobblePhase;

void func_80165248_code_80165248(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_hi;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_v0_2;
    u32 var_v0;
    void *temp_s0;

    temp_s0 = (unsigned char *)(&updateCameraForActor) + 0x138;
    func_801646E0_code_801646E0(temp_s0, 1, 0x1000);
    func_801646E0_code_801646E0((unsigned char *)(temp_s0) + 0x144, 4, 0x380);
    D_8016B962 = (frameCounter * 0x1E) & 0xFFF;
    D_8016B8CC = (s16) M2C_FIELD(((unsigned char *)(&D_80169030) + ((s32) ((M2C_FIELD(&hudRowState, u8 *, 6) % 3) << 0x18) >> 0x16)), s32 *, 0);
    func_80164720_code_80164720((unsigned char *)(temp_s0) + 0x288, D_8016B76C, 0x2000, M2C_FIELD(&hudRowState, u8 *, 6) / 3);
    func_80164720_code_80164720((unsigned char *)(temp_s0) + 0x8DC, D_8016B740 - D_80172144, 0x2000);
    func_801646E0_code_801646E0((unsigned char *)(temp_s0) + 0x654, 1, 0x294);
    func_801646E0_code_801646E0((unsigned char *)(temp_s0) + 0x798, 4, 0x380);
    D_8016BFB6 = (frameCounter * 0x32) & 0xFFF;
    if (D_80171EDC == 0) {
        func_80164720_code_80164720((unsigned char *)(temp_s0) + 0xCA8, func_80165A84(), 0x2000);
        func_80164720_code_80164720((unsigned char *)(temp_s0) + 0x11B8, func_80165AE4_code_80165AE4(), 0x2000);
    }
    if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
        if (inputSlotMask & 0xC000) {
            D_8017213C += 1;
        }
        if (D_80171EDC == 0) {
            var_s0 = 0;
            do {
                func_8016509C_code_8016509C(var_s0);
                var_s0 += 1;
            } while (var_s0 < 6);
            func_801646E0_code_801646E0((unsigned char *)(&updatePlayerFrame) + 0x188, 4, 0x600);
            temp_a1 = (s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + ((wobblePhase << 9) & 0x3E00)), s32 *, 0) << 0x10) >> 0x12;
            D_8016D778 = (D_80168D34 << 8) + temp_a1;
            D_8016D8BC = (D_80168D4C << 8) + temp_a1;
            D_8016DA00 = (D_80168D64 << 8) + temp_a1;
            D_8016DB44 = (D_80168D7C << 8) + temp_a1;
        }
        switch (D_801720F4) {
        case 8:
            if (D_8016DC4C == 0x3F) {
                if ((M2C_FIELD(&hudRowState, u8 *, 5) & 0x3F) == D_8016DC4C) {
                    D_80171EE0 = 0x1E;
                    var_v0 = 2;
block_60:
                    D_801720F4 = var_v0;
                }
 else {
block_22:
                    D_801720F4 = 0;
                    return;
                }
            }
            break;
        case 2:
            temp_v1 = D_80171EE0 / 5;
            if ((temp_v1 * 5) == D_80171EE0) {
                temp_s0_2 = 6 - temp_v1;
                func_80164820_code_80164820((unsigned char *)(&updatePlayerHurt) + 0x2C, (unsigned char *)(((unsigned char *)(&startPlayerDialogScene) + 0x18)) + (temp_s0_2 * 0x144));
                if (temp_s0_2 == 0) {
                    playSfxAt(M2C_FIELD(((unsigned char *)(&D_8016903C) + ((s32) ((M2C_FIELD(&hudRowState, u8 *, 6) % 3) << 0x18) >> 0x16)), s32 *, 0), NULL, NULL);
                }
            }
            if (D_8017213C != 0) {
                D_80171EE0 = 0;
            }
 else {
                D_80171EE0 -= 1;
            }
            if (D_80171EE0 == 0) {
                goto block_22;
            }
            break;
        case 0:
            temp_a2 = D_80172144 / 10;
            if (D_8017213C != 0) {
                var_v0_2 = D_80172144 + 0x32;
            }
 else {
                var_v0_2 = D_80172144 + 2;
            }
            D_80172144 = var_v0_2;
            temp_v0 = (D_8016B740 / 100) * 0x64;
            if (temp_v0 < D_80172144) {
                D_80172144 = temp_v0;
            }
            if (temp_a2 < (D_80172144 / 10)) {
                playSfxAt(0x106, NULL, NULL);
            }
            if (D_80172144 == ((D_8016B740 / 100) * 0x64)) {
                if (D_80171EDC != 0) {
                    var_v0 = 4;
                }
 else {
                    D_80171EE0 = 0x50;
                    var_v0 = 3;
                }
                goto block_60;
            }
            break;
        case 3:
            temp_a0 = D_80171EE0;
            temp_hi = MULT_HI(temp_a0, 0x66666667);
            D_80171EE0 = temp_a0 - 1;
            temp_s0_3 = ((s32) temp_a0 - (s32) 1) / 20;
            if ((((temp_hi >> 3) - (temp_a0 >> 0x1F)) * 0x14) == temp_a0) {
                if (((s32) M2C_FIELD(&hudRowState, u8 *, 4) >> temp_s0_3) & 1) {
                    var_a0 = M2C_FIELD(((unsigned char *)(&D_80169048) + (temp_s0_3 * 4)), s32 *, 0);
                }
 else {
                    var_a0 = 0x13;
                }
                playSfxAt(var_a0, NULL, NULL);
            }
            func_801651EC_code_801651EC(temp_s0_3);
            if (D_8017213C != 0) {
                func_801651EC_code_801651EC(0);
                func_801651EC_code_801651EC(1);
                func_801651EC_code_801651EC(2);
                func_801651EC_code_801651EC(3);
                D_80171EE0 = 0;
            }
            if (D_80171EE0 == 0) {
                if ((M2C_FIELD(&hudRowState, u8 *, 4) & 0xF) == 0xF) {
                    playSfxAt(0x102, NULL, NULL);
                    func_80164820_code_80164820((unsigned char *)(&updatePlayerHurt) + 0x2C, (unsigned char *)(&updatePlayerFrame) + 0x1DC);
                    var_v0 = 4;
                }
 else {
                    playSfxAt(0x10, NULL, NULL);
                    var_v0 = 4;
                }
                goto block_60;
            }
            break;
        case 4:
            if (D_80171EDC == 0) {
                temp_v1_2 = inputSlotRaw & inputSlotMask;
                if (temp_v1_2 & 0x4000) {
                    playSfxAt(0xA1, NULL, NULL);
                    if ((M2C_FIELD(&hudRowState, u8 *, 5) & 0x3F) == 0x3F) {
                        D_801720F4 = 7;
                        startScreenFade(2U, 0x200);
                        return;
                    }
 else {
func_80165DDC_code_80165DDC(0);
}
                    func_80165DDC_code_80165DDC(0);
                    var_v0 = 5;
                    goto block_60;
                }
                if (temp_v1_2 & 0x8000) {
                    playSfxAt(0xA1, NULL, NULL);
                    func_80165D94_code_80165D94();
                    return;
                }
            }
 else if (inputSlotRaw & inputSlotMask & 0x8000) {
                playSfxAt(0xA1, NULL, NULL);
                func_80165DDC_code_80165DDC(0);
                var_v0 = 5;
                goto block_60;
            }
            break;
        case 7:
            if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
                startScreenFade(1U, 0x200);
                D_801720F4 = 6;
                D_80171EE0 = 0x96;
                releaseStaleEntries((unsigned char *)(&isBearingInBackHalf) + 0xC, -1);
                return;
            }
            break;
        case 6:
            temp_v0_2 = D_80171EE0 - 1;
            D_80171EE0 = temp_v0_2;
            if ((inputSlotRaw & inputSlotMask & 0x8000) || (temp_v0_2 <= 0)) {
                func_80165DDC_code_80165DDC(0);
                var_v0 = 8;
                goto block_60;
            }
            break;
        default:
            return;
        }
    }
}
