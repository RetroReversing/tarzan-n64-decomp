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

void clearQueuedSfx(void); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 moveActorTowardTarget(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void randomU32Next(void); /* matched callee */
void releaseSoundEmitterSlot(s32 *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
s32 func_80163F64_code_8015C000(void *);            /* extern */
M2C_UNK func_80165A10_code_8015C000();              /* extern */
M2C_UNK func_80165BA4_code_8015C000(void *, s32);   /* extern */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
M2C_UNK func_80240EA0_code_80240008_137A88(void *, s32, s32); /* extern */
extern u16 D_800DD22C;
extern s32 D_80192218;
extern s32 D_80246DA0;
extern s32 D_80246DA8;
extern s32 D_80246DB8;
extern s32 D_80246DC4;
extern s32 D_80246DC8;
extern s32 D_80246DD0;
extern void *playerAnchorNode;
extern u16 playerInvulnTimer;
extern u16 playerMode;
extern void *playerNode;
extern u16 playerStatusFlags;
extern s32 trackPathTable;

void func_80241020_code_80240008(void *arg0, void *arg1) {
    s32 unset_v0;
    s32 sp18[3];
    s32 sp28[3];
    s16 temp_v0;
    s32 *temp_v0_5;
    s32 *var_a3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v0_2;
    u16 temp_v1_6;
    u32 temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;

    findComponentByTag(arg0, 0x800);
    temp_v0 = stepActorTrack(arg0);
    temp_a2 = M2C_FIELD(playerAnchorNode, s32 *, 8);
    temp_a1 = M2C_FIELD(playerAnchorNode, s32 *, 0xC);
    temp_s3 = temp_a1 - M2C_FIELD(arg1, s32 *, 0x18);
    temp_s4 = temp_a2 - M2C_FIELD(arg1, s32 *, 0x14);
    switch (temp_v0) {                              /* switch 1 */
    case 17:                                        /* switch 1 */
        D_80246DA8 = 1;
block_24:
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x48);
        switch (temp_v0_2) {                        /* switch 2 */
        case 0x33:                                  /* switch 2 */
        case 0x34:                                  /* switch 2 */
        case 0x35:                                  /* switch 2 */
            if (playerStatusFlags & 0x8000) {
                var_v0 = temp_s4 < 0xFA;
                if (M2C_FIELD(arg1, u16 *, 0xC) == 0xED) {
                    playSfxAt(0x58, (unsigned char *)(arg1) + 0x104, (unsigned char *)(arg1) + 0x14);
                    var_v0 = temp_s4 < 0xFA;
                }
            }
 else {

                if (func_80163F64_code_8015C000(arg0) != 0) {
                    releaseSoundEmitterSlot((unsigned char *)(arg1) + 0x104);
                    clearQueuedSfx();
                    if (M2C_FIELD(arg1, s32 *, 0x10C) >= 0x15F) {
                        randomU32Next();
                        temp_v0_3 = unset_v0 & 3;
                        if (temp_v0_3 == 0) {
                            var_a0 = 0x65;
                        }
 else {
                            var_a0 = 0x67;
                            if ((temp_v0_3 >> 1) == 0) {
                                var_a0 = 0x66;
                            }
                        }
                        playSfxAt(var_a0, NULL, (unsigned char *)(arg1) + 0x14);
                        M2C_FIELD(arg0, u16 *, 0x48) = 0x22U;
                        D_80246DB8 += 1;
                        func_80165A10_code_8015C000(arg0, 0x15);
                        if (D_80246DB8 & 1) {
                            D_80246DC8 = 7;
                            D_80246DD0 = 0x1E;
                            var_v0 = temp_s4 < 0xFA;
                        }
 else {
block_56:
                            var_v0 = temp_s4 < 0xFA;
                        }
                    }
 else {
                        M2C_FIELD(arg0, u16 *, 0x48) = 0x36U;
                        func_80165A10_code_8015C000(arg0, 0x16);
                        M2C_FIELD(arg0, s32 *, 0x4C) = -0x50;
                        D_80246DC4 = 0x28;
                        var_v0 = temp_s4 < 0xFA;
                    }
                }
            }
            break;
        case 0x14:                                  /* switch 2 */
            func_80163F64_code_8015C000(arg0);
            if (M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x114), s32 *, 0x14) & 4) {
                temp_v0_4 = (M2C_FIELD(arg1, s32 *, 0x110) * 4) + trackPathTable;
                temp_s1 = M2C_FIELD(arg1, s32 *, 0x10C);
                temp_s0 = (s32) M2C_FIELD(((unsigned char *)(temp_v0_4) + M2C_FIELD(temp_v0_4, s32 *, 4)), s32 *, 8) / 2;
                temp_s3_2 = temp_s0 - temp_s1;
                func_80165BA4_code_8015C000(arg1, (s32) (temp_s3_2 * 0x5A) / temp_s0);
                if (temp_s0 < temp_s1) {
                    var_a1 = temp_s3_2;
                    goto block_44;
                }
            }
 else {
                if (D_80246DA0 == 0) {
                    var_a1 = ((temp_s4 * 0x28) / 3328) + 0x32;
                }
 else {
                    var_a1 = 0x3F;
                }
block_44:
                func_80165BA4_code_8015C000(arg1, var_a1);
            }
            moveActorTowardTarget(arg1);
            var_v0 = temp_s4 < 0xFA;
            break;
        case 0x36:                                  /* switch 2 */
            M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) - 0x18);
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x4C) + 6;
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_a0;
            temp_v1 = D_80246DC4 - 1;
            D_80246DC4 = temp_v1;
            M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + temp_a0);
            if (temp_v1 <= 0) {
                D_800DD22C |= 0x8001;
            }
            goto block_56;
        case 0x22:                                  /* switch 2 */
            if ((D_80246DA8 != 0) && !(D_80246DB8 & 1)) {
                func_80165BA4_code_8015C000(arg1, -0x44);
            }
            /* fallthrough */
        default:                                    /* switch 2 */
            func_80163F64_code_8015C000(arg0);
            var_v0 = temp_s4 < 0xFA;
            break;
        case 0x30:                                  /* switch 2 */
        case 0x31:                                  /* switch 2 */
            var_v0 = temp_s4 < 0xFA;
            if (D_80246DA8 != 0) {
                var_v0 = temp_s4 < 0xFA;
                if (playerInvulnTimer == 0) {
                    if (temp_s4 < 0x227) {
                        func_8016DB90_code_8015C000(arg0, 0x100A);
                        D_80246DA8 = 0;
                    }
                    goto block_56;
                }
            }
            break;
        }
        if (var_v0 != 0) {
            func_80165BA4_code_8015C000(playerNode, 0xFA - temp_s4);
        }
        return;
    case 18:                                        /* switch 1 */
        D_80246DA8 = 0;
        goto block_24;
    case 22:                                        /* switch 1 */
        temp_v0_5 = spawnActor(M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C), 0x2CU, 0x11U);
        if (temp_v0_5 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0x110) = (s32) M2C_FIELD(arg1, s32 *, 0x110);
            M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0x10C) = (s32) M2C_FIELD(arg1, s32 *, 0x10C);
            temp_v0_6 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v0_6, s32 *, 0x10C) = (s32) M2C_FIELD(arg1, s32 *, 0x10C);
            M2C_FIELD(temp_v0_6, s32 *, 0x110) = (s32) M2C_FIELD(arg1, s32 *, 0x110);
            M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), M2C_UNK **, 0x114) = (void *) M2C_FIELD(arg1, M2C_UNK **, 0x114);
            M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0x108) = (s32) M2C_FIELD(arg1, s32 *, 0x108);
            updateMovingObject(0x258, 0, M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38));
            temp_v1_2 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x14) + M2C_FIELD(temp_v1_2, s32 *, 0x54));
            temp_v1_3 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0x1C) + M2C_FIELD(temp_v1_3, s32 *, 0x5C));
            temp_v1_4 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_4, s32 *, 0x18) - 0x154);
            if ((playerInvulnTimer == 0) && (playerMode != 0x31) && (temp_s3 >= -0xC7) && (D_80192218 == 0)) {
                func_8016DB90_code_8015C000(arg0, 8);
            }
        }
        goto block_24;
    case 12:                                        /* switch 1 */
        getNodeWorldPos(arg1, 1U, sp18);
        var_a3 = spawnActor(sp18[0], sp18[1], sp18[2], 0x188U, 0x11U);
        if (var_a3 != NULL) {
            temp_v0_7 = M2C_FIELD(var_a3, M2C_UNK **, 0x38);
            M2C_FIELD(var_a3, s32 *, 0x4C) = 0;
            M2C_FIELD(temp_v0_7, s16 *, 0xA6) = 0;
            M2C_FIELD(temp_v0_7, s16 *, 0xA0) = 0;
            M2C_FIELD(temp_v0_7, s16 *, 0xA2) = 0x400;
            M2C_FIELD(temp_v0_7, s16 *, 0xA4) = 0x400;
block_15:
            M2C_FIELD(M2C_FIELD(var_a3, M2C_UNK **, 0x38), s32 *, 0x110) = (s32) M2C_FIELD(arg1, s32 *, 0x110);
            M2C_FIELD(M2C_FIELD(var_a3, M2C_UNK **, 0x38), s32 *, 0x10C) = (s32) M2C_FIELD(arg1, s32 *, 0x10C);
            temp_v0_8 = M2C_FIELD(var_a3, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v0_8, s32 *, 0x10C) = (s32) M2C_FIELD(arg1, s32 *, 0x10C);
            M2C_FIELD(temp_v0_8, s32 *, 0x110) = (s32) M2C_FIELD(arg1, s32 *, 0x110);
            M2C_FIELD(M2C_FIELD(var_a3, M2C_UNK **, 0x38), M2C_UNK **, 0x114) = (void *) M2C_FIELD(arg1, M2C_UNK **, 0x114);
            M2C_FIELD(M2C_FIELD(var_a3, M2C_UNK **, 0x38), s32 *, 0x108) = (s32) M2C_FIELD(arg1, s32 *, 0x108);
            updateMovingObject(0x17C, 0, M2C_FIELD(var_a3, M2C_UNK **, 0x38));
            goto block_24;
        }
block_13:
        freeActor(arg0);
        return;
    case 21:                                        /* switch 1 */
        getNodeWorldPos(arg1, 1U, sp28);
        var_a3 = spawnActor(sp28[0], sp28[1], sp28[2], 0x188U, 0x11U);
        if (var_a3 == NULL) {
            goto block_13;
        }
        temp_v1_5 = M2C_FIELD(var_a3, M2C_UNK **, 0x38);
        M2C_FIELD(var_a3, s32 *, 0x4C) = 1;
        M2C_FIELD(temp_v1_5, s16 *, 0xA6) = 1;
        M2C_FIELD(temp_v1_5, s16 *, 0xA0) = 0;
        M2C_FIELD(temp_v1_5, s16 *, 0xA2) = 0x400;
        M2C_FIELD(temp_v1_5, s16 *, 0xA4) = 0x400;
        goto block_15;
    default:                                        /* switch 1 */
        temp_v1_6 = M2C_FIELD(arg0, u16 *, 0x48);
        if (temp_v1_6 != 0x33) {
            if (temp_v1_6 != 0x34) {
                func_80240EA0_code_80240008_137A88(arg0, temp_a1, temp_a2);
            }
 else if (!(playerStatusFlags & 0x8000)) {
                M2C_FIELD(arg0, u16 *, 0x48) = 0x35U;
                func_80165A10_code_8015C000(arg0, 0x12, temp_a2);
            }
        }
 else {
            M2C_FIELD(arg0, u16 *, 0x48) = 0x34U;
            func_80165A10_code_8015C000(arg0, 0x11, temp_a2);
        }
        stepActorTrack(arg0);
        goto block_24;
    case 0:                                         /* switch 1 */
        goto block_24;
    }
}
