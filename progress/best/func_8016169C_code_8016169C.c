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
void fadeOutDialogScene(void); /* matched callee */
s32 func_8015CC30_code_8015CC30(void); /* matched callee */
s32 func_8015CC38_code_8015CC38(void); /* matched callee */
s32 func_80161658_code_80161658(s32); /* matched callee */
void func_8016274C_code_8016274C(void); /* matched callee */
void func_80163878_code_80163878(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK func_801613B4_code_801613B4(void *);        /* extern */
M2C_UNK func_801614E0_code_801614E0();              /* extern */
M2C_UNK func_80162FB8_code_80162FB8(M2C_UNK);       /* extern */
extern s32 D_8005B970;
extern u16 D_800DD22C;
extern s8 D_800DD253;
extern s32 D_80166714;
extern s32 D_8016671C;
extern s32 D_80166EE0;
extern M2C_UNK D_80166EE4;
extern M2C_UNK D_80166EF8;
extern M2C_UNK D_80166EFC;
extern M2C_UNK D_80166F04;
extern M2C_UNK D_80166F08;
extern s32 D_8016DC38;
extern s32 D_8016DC40;
extern s32 D_8016DC54;
extern u32 D_80171E8C;
extern s32 D_80171ED8;
extern s32 D_80172140;
extern M2C_UNK D_80172150;
extern s32 D_80174748;
extern s32 D_8017474C;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern M2C_UNK isItemNearSegment;
extern M2C_UNK stepPathFollower;
extern M2C_UNK updateProbeActor;

void func_8016169C_code_8016169C(int arg0, int arg1) {
    int pad[2];
    M2C_UNK sp10;
    M2C_UNK sp14;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;

    if (D_8016DC38 != 0) {
        if (D_8005B970 <= 0) {
            if ((D_800DD253 >= 0) && (D_800DD22C == 0x8001)) {
                func_80163878_code_80163878((s32) ((unsigned char *)(&updateProbeActor) + 0xA8));
                return;
            }
            func_80163878_code_80163878((s32) ((unsigned char *)(&stepPathFollower) + 0xD4));
        }
    }
 else {
        if (D_80166714 == 0) {
            if (D_80171E8C != 5) {
                D_80166EE0 = -1;
                if (D_80171E8C == 4) {
                    D_80174748 = 0x78;
                    D_80171E8C = 5;
                    return;
                }
                D_80171E8C = 0;
                var_v0 = inputSlotRaw & inputSlotMask;
                goto block_48;
            }
        }
        switch (D_80171E8C) {
        case 0:
            if (D_80166714 == 3) {
                D_80171E8C = 1;
                return;
            }
            if (D_80166714 == 2) {
                if (D_80166EE0 == -1) {
                    D_80166EE0 = 0;
                }
                temp_v1 = inputSlotRaw & inputSlotMask;
                if (!(temp_v1 & 8)) {
                    if (temp_v1 & 2) {
                        if (D_80171ED8 != 0) {
                            playSfxAt(0xA1, NULL, NULL);
                            temp_v0 = M2C_FIELD(((unsigned char *)(&D_80172150) + (D_80166EE0 * 0x288)), s32 *, 0);
                            if ((temp_v0 != 0) && (temp_v0 != 4)) {
                                playSfxAt(M2C_FIELD(((unsigned char *)(&D_80166EF8) + (Rand_Range(1U) * 4)), s32 *, 0), NULL, NULL);
                                D_80171E8C = 8;
                                return;
                            }
                            var_a0 = M2C_FIELD(((unsigned char *)(&D_80166F08) + (Rand_Range(4U) * 4)), s32 *, 0);
block_64:
                            playSfxAt(var_a0, NULL, NULL);
                            func_801614E0_code_801614E0();
                            return;
                        }
                        temp_v0_2 = M2C_FIELD(((unsigned char *)(&D_80172150) + (D_80166EE0 * 0x288)), s32 *, 0);
                        if ((temp_v0_2 != 0) && (temp_v0_2 != 4)) {
                            playSfxAt(0xA1, NULL, NULL);
                            if (func_80161658_code_80161658(D_80166EE0) != 0) {
                                playSfxAt(M2C_FIELD(((unsigned char *)(&D_80166EE4) + (Rand_Range(2U) * 4)), s32 *, 0), NULL, NULL);
                                D_80171E8C = 7;
                                return;
                            }
                            D_80171E8C = 6;
                            D_8017474C = 0xB4;
                            return;
                        }
                        playSfxAt(0x90, NULL, NULL);
                        return;
                    }
                    func_80162FB8_code_80162FB8(5);
                    return;
                }
block_49:
                func_8016274C_code_8016274C();
                return;
            }
            D_80166EE0 = -1;
            return;
        case 7:
            if ((inputSlotRaw & inputSlotMask & 0x9000) && (func_80161658_code_80161658(D_80166EE0) != 0)) {
                playSfxAt(0xA1, NULL, NULL);
                playSfxAt(0x82A8, NULL, NULL);
                func_801613B4_code_801613B4((unsigned char *)(((unsigned char *)(&isItemNearSegment) + 0xFC)) + (D_80166EE0 * 0x288));
                startScreenFade(2U, 0x80);
                D_8016DC38 = 1;
                fadeOutDialogScene();
                D_80172140 = 0x28;
                return;
            }
            var_a0_2 = 0x9C;
            if (inputSlotRaw & inputSlotMask & 8) {
block_67:
                playSfxAt(var_a0_2, NULL, NULL);
block_68:
                D_80171E8C = 0;
            }
            return;
        case 6:
            temp_v0_3 = D_8017474C - 1;
            D_8017474C = temp_v0_3;
            if (temp_v0_3 == -1) {
                D_80171E8C = 0;
            }
            if (inputSlotRaw & inputSlotMask & 8) {
                goto block_68;
            }
            break;
        case 5:
            temp_v0_4 = D_80174748 - 1;
            D_80174748 = temp_v0_4;
            if (temp_v0_4 > 0) {
                return;
            }
            goto block_68;
        case 1:
            D_80166EE0 = -1;
            if (D_80171ED8 != 0) {
                temp_v1_2 = inputSlotRaw & inputSlotMask;
                if (!(temp_v1_2 & 8)) {
                    if (temp_v1_2 & 0x9000) {
                        D_80171E8C = 2;
                        D_8016DC40 = 2;
                        return;
                    }
                }
 else {
                    goto block_49;
                }
            }
 else {
block_47:
                var_v0 = inputSlotRaw & inputSlotMask;
block_48:
                if (var_v0 & 8) {
                    goto block_49;
                }
            }
            break;
        case 9:
            goto block_47;
        case 2:
            temp_v0_5 = D_8016DC40 - 1;
            if (((D_8016DC40 == 0) || (D_8016DC40 = temp_v0_5, (temp_v0_5 == 0))) && (func_8015CC30_code_8015CC30() != 0)) {
                if (func_8015CC38_code_8015CC38() == 0) {
                    D_80166EE0 = 0;
                    func_801614E0_code_801614E0(0x90);
                    return;
                }
                playSfxAt(0x90, NULL, NULL);
                D_80171E8C = 3;
                D_8016DC54 = 0x100;
                return;
            }
            break;
        case 3:
            temp_v0_6 = D_8016DC54 - 1;
            D_8016DC54 = temp_v0_6;
            if (temp_v0_6 != -1) {
                if (inputSlotRaw & inputSlotMask & 0xFFFF) {
                    goto block_68;
                }
            }
 else {
                goto block_68;
            }
            break;
        case 4:
            if (D_8016671C != 3) {
                if (D_8016671C == 4) {
                    playSfxAt(0x90, NULL, NULL);
                    D_80171E8C = 5;
                    D_80174748 = 0x78;
                    return;
                }
            }
 else {
                goto block_68;
            }
            break;
        case 8:
            temp_v1_3 = inputSlotRaw & inputSlotMask;
            if (temp_v1_3 & 0x9000) {
                playSfxAt(0xA1, NULL, NULL);
                var_a0 = M2C_FIELD(((unsigned char *)(&D_80166EFC) + (Rand_Range(2U) * 4)), s32 *, 0);
                goto block_64;
            }
            if (temp_v1_3 & 8) {
                playSfxAt(0x9C, NULL, NULL);
                var_a0_2 = M2C_FIELD(((unsigned char *)(&D_80166F04) + (Rand_Range(1U) * 4)), s32 *, 0);
                goto block_67;
            }
            break;
        default:
            return;
        }
    }
}
