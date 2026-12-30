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
s32 freeActor(void *); /* matched callee */
s32 moveActorTowardTarget(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void randomU32Next(void); /* matched callee */
void releaseSoundEmitterSlot(s32 *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
s32 func_80163F64_code_8015C000(void *);            /* extern */
M2C_UNK func_80165A10_code_8015C000(void *, M2C_UNK); /* extern */
M2C_UNK func_80165BA4_code_8015C000(void *, s32);   /* extern */
M2C_UNK func_8016DB90_code_8015C000();              /* extern */
s32 func_80171928_code_8015C000();                  /* extern */
M2C_UNK func_80236278_code_80232010(M2C_UNK, s32);  /* extern */
s32 func_8024047C_code_80240008_137A88(void *);     /* extern */
extern s32 D_800DD21C;
extern s16 D_80192278;
extern s32 D_80246DA0;
extern s32 D_80246DA8;
extern s32 D_80246DC8;
extern s32 D_80246DD0;
extern s32 D_80246DD8;
extern void *playerAnchorNode;
extern void *playerEventSource;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);
extern u16 playerInvulnTimer;
extern void *playerMeter;
extern u16 playerMode;
extern void *playerNode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x48];
    u16 m48;
} Rec_func_8024062C_code_80240008_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x38];
    s32 m58;
    char pad5C[0x44];
    s16 mA0;
    char padA2[0x66];
    s32 m108;
    s32 m10C;
    s32 m110;
    void *m114;
} Rec_func_8024062C_code_80240008_arg1;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_8024062C_code_80240008_temp_v0_3;
typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} Rec_func_8024062C_code_80240008_temp_v0_4;
typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x3C];
    s32 m54;
} Rec_func_8024062C_code_80240008_temp_v1_2;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x3C];
    s32 m58;
} Rec_func_8024062C_code_80240008_temp_v1_3;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
    char pad20[0x3C];
    s32 m5C;
} Rec_func_8024062C_code_80240008_temp_v1_4;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_8024062C_code_80240008_temp_a0_2;
typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_8024062C_code_80240008_playerEventSource;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_8024062C_code_80240008_playerAnchorNode;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0xC];
    s32 m20;
    char pad24[0xC];
    s32 m30;
} Rec_func_8024062C_code_80240008_playerMeter;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024062C_code_80240008_temp_v0_8;

void func_8024062C_code_80240008(void *arg0, void *arg1) {
    s32 unset_v0;
    M2C_UNK var_a1;
    s16 temp_a0;
    s32 *temp_v0_3;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_v0_10;
    u16 temp_v0_5;
    u16 temp_v0_7;
    u16 temp_v0_9;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u32 temp_v0_2;
    u32 temp_v0_6;
    u32 temp_v1_9;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_v0_4;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v0 = func_8024047C_code_80240008_137A88(arg1);
    temp_v0_2 = temp_v0 - 0xC9D;
    if ((((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) == 0x16) {
        if (temp_v0_2 >= 0xC7U) {
            (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x14U;
            goto block_3;
        }
    } else {
block_3:
        temp_a0 = stepActorTrack(arg0);
        if (D_800DD21C < 0) {
            var_v0 = temp_a0 << 0x10;
            if (D_800DD21C & 0x4000) {
                freeActor(arg0);
                return;
            }
            goto block_7;
        }
        var_v0 = temp_a0 << 0x10;
block_7:
        temp_v1 = var_v0 >> 0x10;
        if (temp_v1 != 0x11) {
            if (temp_v1 >= 0x12) {
                if (temp_v1 != 0x12) {
                    if (temp_v1 == 0x16) {
                        temp_v0_3 = spawnActor((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m14), (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18), (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m1C), 0x2CU, 0x11U);
                        if (temp_v0_3 != NULL) {
                            M2C_FIELD((((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38), s32 *, 0x110) = (s32) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m110);
                            M2C_FIELD((((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38), s32 *, 0x10C) = (s32) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m10C);
                            temp_v0_4 = (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38);
                            (((Rec_func_8024062C_code_80240008_temp_v0_4 *) temp_v0_4)->m10C) = (s32) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m10C);
                            (((Rec_func_8024062C_code_80240008_temp_v0_4 *) temp_v0_4)->m110) = (s32) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m110);
                            M2C_FIELD((((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38), M2C_UNK **, 0x114) = (void *) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m114);
                            M2C_FIELD((((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38), s32 *, 0x108) = (s32) (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m108);
                            updateMovingObject(0x17C, 0, (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38));
                            temp_v1_2 = (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38);
                            (((Rec_func_8024062C_code_80240008_temp_v1_2 *) temp_v1_2)->m14) = (s32) ((((Rec_func_8024062C_code_80240008_temp_v1_2 *) temp_v1_2)->m14) + (((Rec_func_8024062C_code_80240008_temp_v1_2 *) temp_v1_2)->m54));
                            temp_v1_3 = (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38);
                            (((Rec_func_8024062C_code_80240008_temp_v1_3 *) temp_v1_3)->m18) = (s32) ((((Rec_func_8024062C_code_80240008_temp_v1_3 *) temp_v1_3)->m18) + (((Rec_func_8024062C_code_80240008_temp_v1_3 *) temp_v1_3)->m58));
                            temp_v1_4 = (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38);
                            (((Rec_func_8024062C_code_80240008_temp_v1_4 *) temp_v1_4)->m1C) = (s32) ((((Rec_func_8024062C_code_80240008_temp_v1_4 *) temp_v1_4)->m1C) + (((Rec_func_8024062C_code_80240008_temp_v1_4 *) temp_v1_4)->m5C));
                            temp_a0_2 = (((Rec_func_8024062C_code_80240008_temp_v0_3 *) temp_v0_3)->m38);
                            (((Rec_func_8024062C_code_80240008_temp_a0_2 *) temp_a0_2)->m18) = (s32) ((((Rec_func_8024062C_code_80240008_temp_a0_2 *) temp_a0_2)->m18) - 0x154);
                            if ((playerInvulnTimer == 0) && (temp_v0 < 0xBB8)) {
                                func_8016DB90_code_8015C000(arg0, 8);
                                D_80246DC8 = 4;
                                clearQueuedSfx();
                                D_80246DD0 = 0x14;
                            }
                        }
                        goto block_37;
                    }
                    goto block_23;
                }
                D_80246DA8 = 0;
                goto block_37;
            }
            if (temp_v1 != 0) {
block_23:
                temp_v1_5 = (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48);
                if (temp_v1_5 == 0x33) {
                    (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x34U;
                    var_a1 = 0x11;
                    goto block_36;
                }
                if (temp_v1_5 != 0x34) {
                    if ((playerStatusFlags & 0x8000) || ((((Rec_func_8024062C_code_80240008_playerEventSource *) playerEventSource)->m14) & 0x800)) {
                        (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x33U;
                        func_80165A10_code_8015C000(arg0, 0x10);
                        stepActorTrack(arg0);
                        return;
                    }
                    if (temp_v0 < 0x12C) {
                        (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x11U;
                        var_a1 = 7;
                        goto block_36;
                    }
                    if (M2C_FIELD((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m114), s32 *, 0x14) & 4) {
                        (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x2DU;
                        playSfxAt(0x828E, NULL, NULL);
                        func_80165A10_code_8015C000(arg0, 4);
                        stepActorTrack(arg0);
                        D_80246DD8 = 6;
                        return;
                    }
                    if ((temp_v1_5 == 0x22) && (temp_v0 >= 0x579)) {
                        (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x25U;
                        var_a1 = 9;
                    } else {
                        (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x14U;
                        var_a1 = 2;
                    }
block_36:
                    func_80165A10_code_8015C000(arg0, var_a1);
                    stepActorTrack(arg0);
                    goto block_37;
                }
                goto block_37;
            }
            goto block_37;
        }
        D_80246DA8 = 1;
block_37:
        if (func_80163F64_code_8015C000(arg0) != 0) {
            temp_v0_5 = (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48);
            switch (temp_v0_5) {                    /* switch 1 */
            case 0x11:                              /* switch 1 */
            case 0x1D:                              /* switch 1 */
            case 0x22:                              /* switch 1 */
            case 0x25:                              /* switch 1 */
            case 0x33:                              /* switch 1 */
            case 0x34:                              /* switch 1 */
            case 0x35:                              /* switch 1 */
                break;
            default:                                /* switch 1 */
            case 0x12:                              /* switch 1 */
            case 0x13:                              /* switch 1 */
            case 0x14:                              /* switch 1 */
            case 0x15:                              /* switch 1 */
            case 0x16:                              /* switch 1 */
            case 0x17:                              /* switch 1 */
            case 0x18:                              /* switch 1 */
            case 0x19:                              /* switch 1 */
            case 0x1A:                              /* switch 1 */
            case 0x1B:                              /* switch 1 */
            case 0x1C:                              /* switch 1 */
            case 0x1E:                              /* switch 1 */
            case 0x1F:                              /* switch 1 */
            case 0x20:                              /* switch 1 */
            case 0x21:                              /* switch 1 */
            case 0x23:                              /* switch 1 */
            case 0x24:                              /* switch 1 */
            case 0x26:                              /* switch 1 */
            case 0x27:                              /* switch 1 */
            case 0x28:                              /* switch 1 */
            case 0x29:                              /* switch 1 */
            case 0x2A:                              /* switch 1 */
            case 0x2B:                              /* switch 1 */
            case 0x2C:                              /* switch 1 */
            case 0x2D:                              /* switch 1 */
            case 0x2E:                              /* switch 1 */
            case 0x2F:                              /* switch 1 */
            case 0x30:                              /* switch 1 */
            case 0x31:                              /* switch 1 */
            case 0x32:                              /* switch 1 */
                (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x22U;
                func_80165A10_code_8015C000(arg0, 8);
                releaseSoundEmitterSlot((unsigned char *)(arg1) + 0x104);
                clearQueuedSfx();
                randomU32Next();
                temp_v0_6 = unset_v0 & 3;
                if (temp_v0_6 == 0) {
                    var_a0 = 0x5D;
                } else {
                    var_a0 = 0x5F;
                    if ((temp_v0_6 >> 1) == 0) {
                        var_a0 = 0x5E;
                    }
                }
                playSfxAt(var_a0, NULL, (unsigned char *)(arg1) + 0x14);
                break;
            }
        }
        temp_v1_6 = (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48);
        if (temp_v1_6 != 0x14) {
            if ((s32) temp_v1_6 < 0x15) {
                if (temp_v1_6 != 0x11) {
                    goto block_69;
                }
                if (D_80246DA8 != 0) {
                    temp_v0_7 = playerStatusFlags & 0x8000;
                    playerStatusFlags = temp_v0_7;
                    var_a1_2 = temp_v0 - 0xC8;
                    if ((temp_v0_7 == 0) && !((((Rec_func_8024062C_code_80240008_playerEventSource *) playerEventSource)->m14) & 0x800)) {
                        func_80236278_code_80232010(1, var_a1_2);
                        temp_s0 = (unsigned char *)(arg1) + 0x14;
                        playSfxAt(0x18D, NULL, temp_s0);
                        playSfxAt(0x60, NULL, temp_s0);
                        var_a0_2 = (((Rec_func_8024062C_code_80240008_playerAnchorNode *) playerAnchorNode)->m8) - (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m14);
                        if (var_a0_2 < 0) {
                            var_a0_2 += 3;
                        }
                        (((Rec_func_8024062C_code_80240008_playerMeter *) playerMeter)->m20) = 0x30;
                        (((Rec_func_8024062C_code_80240008_playerMeter *) playerMeter)->m10) = (s32) ((((Rec_func_8024062C_code_80240008_playerMeter *) playerMeter)->m10) + (var_a0_2 >> 2));
                        var_v1 = (((Rec_func_8024062C_code_80240008_playerAnchorNode *) playerAnchorNode)->m10) - (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m1C);
                        if (var_v1 < 0) {
                            var_v1 += 3;
                        }
                        (((Rec_func_8024062C_code_80240008_playerMeter *) playerMeter)->m30) = (s32) ((((Rec_func_8024062C_code_80240008_playerMeter *) playerMeter)->m30) + (var_v1 >> 2));
                        func_8016DB90_code_8015C000(NULL, 0x200, playerMeter);
                        D_80192278 = 0x64;
                        D_80246DC8 = 5;
                        D_80246DA0 = 1;
                        D_80246DD8 = 2;
                        return;
                    }
                    goto block_66;
                }
                var_a1_2 = temp_v0 - 0xC8;
                goto block_66;
            }
            if (temp_v1_6 != 0x1D) {

            } else {
                func_80165BA4_code_8015C000(arg1, 0x3C);
                (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) = (s32) ((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) - 0xF);
            }
            goto block_69;
        }
        if (M2C_FIELD((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m114), s32 *, 0x14) & 4) {
            temp_v0_8 = ((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m110) * 4) + trackPathTable;
            temp_s1 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m10C);
            temp_s0_2 = (s32) M2C_FIELD(((unsigned char *)(temp_v0_8) + (((Rec_func_8024062C_code_80240008_temp_v0_8 *) temp_v0_8)->m4)), s32 *, 8) / 2;
            temp_s3 = temp_s0_2 - temp_s1;
            func_80165BA4_code_8015C000(arg1, (s32) (temp_s3 * 0x5A) / temp_s0_2);
            if (temp_s0_2 < temp_s1) {
                var_a1_2 = temp_s3;
                goto block_66;
            }
        } else {
            if (D_80246DA0 == 0) {
                var_a1_2 = ((temp_v0 * 0x28) / 3328) + 0x32;
            } else {
                var_a1_2 = 0x3F;
            }
block_66:
            func_80165BA4_code_8015C000(arg1, var_a1_2);
        }
        moveActorTowardTarget(arg1);
block_69:
        if (!((((Rec_func_8024062C_code_80240008_playerEventSource *) playerEventSource)->m14) & 0x800)) {
            temp_v0_9 = (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48);
            if (((temp_v0_9 == 0x25) || (temp_v0_9 == 0x1D)) != 0) {
                var_v0_2 = temp_v0 < 0xC8;
                if (temp_v0 >= 0xDC9) {
                    func_80165BA4_code_8015C000(arg1, temp_v0 - 0xDC8);
                    temp_v1_7 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m58);
                    if (temp_v1_7 <= 0) {
                        var_v0_3 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) + temp_v1_7;
                    } else {
                        goto block_77;
                    }
                    goto block_78;
                }
            } else {
                var_v0_2 = temp_v0 < 0xC8;
                if (temp_v0 >= 0xD01) {
                    func_80165BA4_code_8015C000(arg1, temp_v0 - 0xD00);
                    temp_v1_8 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m58);
                    if (temp_v1_8 <= 0) {
                        var_v0_3 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) + temp_v1_8;
                    } else {
block_77:
                        var_v0_3 = (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) - 0xF;
                    }
block_78:
                    (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m18) = var_v0_3;
                    var_v0_2 = temp_v0 < 0xC8;
                }
            }
            if (var_v0_2 != 0) {
                func_80165BA4_code_8015C000(playerNode, 0xC8 - temp_v0);
                if (func_80171928_code_8015C000() == 0) {
                    temp_v0_10 = playerMode;
                    playerMode = 7;
                    prevPlayerMode = temp_v0_10;
                    playerIdleEnterHook(playerIdleEnterHook);
                }
            }
        }
        temp_v1_9 = M2C_FIELD((((Rec_func_8024062C_code_80240008_arg1 *) arg1)->m114), s32 *, 0x14) & 0xF;
        switch (temp_v1_9) {                        /* switch 2 */
        case 0:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
        case 7:                                     /* switch 2 */
        case 8:                                     /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            if ((((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) != 0x1D) {
                (((Rec_func_8024062C_code_80240008_arg0 *) arg0)->m48) = 0x1DU;
                func_80165A10_code_8015C000(arg0, 0xA);
                playSfxAt(0x61, NULL, NULL);
            }
            break;
        }
        if ((((Rec_func_8024062C_code_80240008_playerEventSource *) playerEventSource)->m14) & 2) {
            D_80246DA0 = 9;
            playerStatusFlags |= 0x2000;
        }
        (((Rec_func_8024062C_code_80240008_arg1 *) arg1)->mA0) = 0;
    }
}
