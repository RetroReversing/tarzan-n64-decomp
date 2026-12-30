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
void clearQueuedSfx(void); /* matched callee */
void clearRumbleScratch(void); /* matched callee */
void fadeOutDialogScene(void); /* matched callee */
void func_801612E8_code_801612E8(void); /* matched callee */
void func_8016131C_code_8016131C(void); /* matched callee */
void func_80163754_code_80163754(void); /* matched callee */
void func_80163780_code_80163780(void); /* matched callee */
void func_80163878_code_80163878(s32); /* matched callee */
void func_801638F0_code_801638F0(s32); /* matched callee */
s32 func_80163938_code_80163938(void); /* matched callee */
void initFontSystem(void); /* matched callee */
void loadAssetObjectFromRecord(void *); /* matched callee */
M2C_UNK func_8001E930(M2C_UNK);                     /* extern */
M2C_UNK func_8015CBB4_code_8015CBB4();              /* extern */
s32 func_8015CC50_code_8015CC50(M2C_UNK);           /* extern */
M2C_UNK func_8015E3DC_code_8015E3DC();              /* extern */
M2C_UNK func_8015EB28_code_8015EB28();              /* extern */
s32 func_8015EC74_code_8015EC74();                  /* extern */
M2C_UNK func_801629B0_code_801629B0(M2C_UNK);       /* extern */
M2C_UNK func_80162FC0_code_80162FC0();              /* extern */
M2C_UNK func_8016303C_code_8016303C();              /* extern */
M2C_UNK noopActorCallbackA(void *);                 /* extern */
M2C_UNK noopDialogHook();                           /* extern */
M2C_UNK noopViewHook();                             /* extern */
M2C_UNK playSfxAt(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK releaseSlotObject(void *);                  /* extern */
M2C_UNK resetRenderBuffers(void *, void *);         /* extern */
M2C_UNK resetViewGlobals();                         /* extern */
M2C_UNK returnZeroDialogCallback();                 /* extern */
s32 scanControllerPaks();                           /* extern */
M2C_UNK selectAnimTableForId(M2C_UNK);              /* extern */
M2C_UNK setActiveViewport(M2C_UNK *);               /* extern */
M2C_UNK setAnimTable(M2C_UNK);                      /* extern */
M2C_UNK setEntryListMode(M2C_UNK);                  /* extern */
M2C_UNK startSceneTransition(M2C_UNK *);            /* extern */
M2C_UNK startScreenFade(M2C_UNK, M2C_UNK);          /* extern */
s32 updatePakManager();                             /* extern */
extern s32 D_8005B970;
extern M2C_UNK D_80060208;
extern M2C_UNK D_8006028C;
extern s32 D_8009E7F0;
extern s8 D_800DD253;
extern M2C_UNK D_800DD259;
extern s32 D_8016679C;
extern s32 D_801667C0;
extern s32 D_801667C8;
extern M2C_UNK D_80166838;
extern M2C_UNK D_8016684C;
extern M2C_UNK D_80166860;
extern M2C_UNK D_8016693C;
extern s32 D_8016DC3C;
extern s32 D_8016DC48;
extern u32 D_80172140;
extern M2C_UNK animSceneEntry;
extern M2C_UNK dmaReplyQueue;
extern M2C_UNK followPathAt;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u8 rumblePakReady;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK spawnTrailEffect;
extern s32 startupConfigVariant;
extern s32 textFontId;
extern s32 timeBonusTier;
extern M2C_UNK updateProbeActor;

s32 func_8015ECC0_code_8015ECC0(void) {
    M2C_UNK *var_a0_3;
    M2C_UNK *var_a0_4;
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0_2;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v0_3;
    u32 var_v0_4;
    u32 var_v0_5;

    switch (D_80172140) {                           /* switch 1 */
    case 0:                                         /* switch 1 */
        var_a1 = 0x400;
        D_8016DC3C = 0x78;
        var_v0_2 = 1;
block_76:
        D_80172140 = var_v0_2;
        startScreenFade(2, var_a1);
        return 1;
    case 1:                                         /* switch 1 */
        temp_v1 = updatePakManager() & 0xFF;
        switch (temp_v1) {                          /* switch 2; irregular */
        case 0x32:                                  /* switch 2 */
        case 0x3C:                                  /* switch 2 */
            var_v0 = 4;
block_30:
            D_80172140 = var_v0;
block_28:
            D_801667C8 = 0;
            return 1;
        default:                                    /* switch 2 */
            D_80172140 = 2;
            var_a0 = 1;
block_119:
            startScreenFade(var_a0, 0x200);
            return 1;
        case 0x0:                                   /* switch 2 */
            return 1;
        }
        break;
    case 2:                                         /* switch 1 */
        setEntryListMode(1);
        noopActorCallbackA((unsigned char *)(&followPathAt) + 0x1CC);
        initFontSystem();
        textFontId = 1;
        D_80172140 = 3;
        return 1;
    case 3:                                         /* switch 1 */
        temp_v1_2 = updatePakManager() & 0xFF;
        if (temp_v1_2 >= 0xB) {
            if (temp_v1_2 != 0x3C) {
                if (temp_v1_2 < 0x3D) {
                    if (temp_v1_2 != 0x32) {
                        return 1;
                    }
                    goto block_27;
                }
                if (temp_v1_2 != 0x64) {
                    return 1;
                }
                D_8016DC3C = 0x78;
                var_v0 = 6;
                goto block_30;
            }
block_27:
            D_80172140 = 4;
            startScreenFade(2, 0x200);
            goto block_28;
        }
        if (temp_v1_2 == 0) {
            if (temp_v1_2 != 0) {
                return 1;
            }
            goto block_28;
        }
        D_801667C8 = temp_v1_2;
        return 1;
    case 4:                                         /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            func_801629B0_code_801629B0(1);
            func_80163878_code_80163878((s32) ((unsigned char *)(&spawnTrailEffect) + 0x78));
            var_v0_5 = 0xF;
block_114:
            D_80172140 = var_v0_5;
block_115:
            D_8016DC3C = 0x78;
            return 1;
        }
        return 1;
    case 5:                                         /* switch 1 */
        var_v0_3 = 2;
block_103:
        D_80172140 = var_v0_3;
        D_8016DC3C = 0x78;
        startScreenFade(1, 0x200);
        return 1;
    case 6:                                         /* switch 1 */
        temp_v0 = D_8016DC3C - 1;
        D_8016DC3C = temp_v0;
        if (temp_v0 < 0) {
            D_8016DC3C = 0x78;
            startScreenFade(2, 0x200);
            D_80172140 = 7;
            return 1;
        }
        return 1;
    case 7:                                         /* switch 1 */
        if (screenFadeFlags & 0x8000) {
            if (screenFadeTimer == 0) {
                goto block_40;
            }
            return 1;
        }
block_40:
        D_80172140 = 8;
        startScreenFade(1, 0x200);
        goto block_115;
    case 8:                                         /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            temp_v0_2 = D_8016DC3C - 1;
            D_8016DC3C = temp_v0_2;
            if (temp_v0_2 < 0) {
                D_8016DC3C = 0x78;
                startScreenFade(2, 0x200);
                D_80172140 = 9;
                return 1;
            }
        }
        return 1;
    case 9:                                         /* switch 1 */
        if (screenFadeFlags & 0x8000) {
            if (screenFadeTimer == 0) {
                goto block_48;
            }
            return 1;
        }
block_48:
        D_80172140 = 0xA;
        var_a0 = 1;
        goto block_119;
    case 10:                                        /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            temp_v0_3 = D_8016DC3C - 1;
            D_8016DC3C = temp_v0_3;
            if (temp_v0_3 < 0) {
                var_a1 = 0x200;
                D_8016DC3C = 0x78;
                var_v0_2 = 0xB;
                goto block_76;
            }
block_137:
            return 1;
        }
        return 1;
    case 11:                                        /* switch 1 */
        if (screenFadeFlags & 0x8000) {
            if (screenFadeTimer == 0) {
                goto block_56;
            }
            return 1;
        }
block_56:
        D_80172140 = 0xC;
        var_a0 = 1;
        goto block_119;
    case 12:                                        /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            temp_v0_4 = D_8016DC3C - 1;
            D_8016DC3C = temp_v0_4;
            if (temp_v0_4 < 0) {
                var_v0_4 = 0xD;
block_118:
                D_80172140 = var_v0_4;
                var_a0 = 2;
                goto block_119;
            }
        }
        return 1;
    case 13:                                        /* switch 1 */
        if (screenFadeFlags & 0x8000) {
            if (screenFadeTimer == 0) {
                goto block_64;
            }
            return 1;
        }
block_64:
        D_80172140 = 0xE;
        return 1;
    case 14:                                        /* switch 1 */
        releaseSlotObject((unsigned char *)(&followPathAt) + 0xBC);
block_128:
        D_80172140 = 0xF;
        return 1;
    case 24:                                        /* switch 1 */
    case 29:                                        /* switch 1 */
        loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0xE0);
block_112:
        D_80172140 += 1;
        return 1;
    case 25:                                        /* switch 1 */
        if (D_8016679C != 0) {
            D_8016DC3C = 0x96;
            D_80172140 += 1;
            startScreenFade(1, 0x200);
            if (D_800DD253 < 0xC) {
                var_a0_2 = M2C_FIELD(((unsigned char *)(&D_80166838) + (Rand_Range(5U) * 4)), s32 *, 0);
            } else {
                var_a0_2 = M2C_FIELD(((unsigned char *)(&D_8016684C) + (Rand_Range(5U) * 4)), s32 *, 0);
            }
block_73:
            playSfxAt(var_a0_2, 0, 0);
            return 1;
        }
        goto block_137;
    case 30:                                        /* switch 1 */
        if (D_8016679C != 0) {
            D_8016DC3C = 0xF0;
            D_80172140 += 1;
            startScreenFade(1, 0x200);
            var_a0_2 = M2C_FIELD(((unsigned char *)(&D_80166860) + (timeBonusTier * 4)), s32 *, 0);
            goto block_73;
        }
        goto block_137;
    case 26:                                        /* switch 1 */
        if (D_8005B970 <= 0) {
            var_a1 = 0x200;
            var_v0_2 = D_80172140 + 1;
            goto block_76;
        }
        return 1;
    case 31:                                        /* switch 1 */
        if (D_8005B970 <= 0) {
            D_80172140 += 1;
            selectAnimTableForId(0x14);
            var_a0 = 2;
            goto block_119;
        }
        return 1;
    case 27:                                        /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            D_80172140 += 1;
            releaseSlotObject((unsigned char *)(&followPathAt) + 0xE0);
            return 1;
        }
        return 1;
    case 32:                                        /* switch 1 */
        if (screenFadeFlags & 0x8000) {
            if (screenFadeTimer == 0) {
                goto block_112;
            }
            return 1;
        }
        goto block_112;
    case 28:                                        /* switch 1 */
        D_80172140 = 0xF;
        var_a0 = 1;
        goto block_119;
    case 33:                                        /* switch 1 */
        D_80172140 = 0x22;
        loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0x104);
        return 1;
    case 34:                                        /* switch 1 */
        if (D_801667C0 != 0) {
            D_80172140 += 1;
            func_8015CC50_code_8015CC50(1);
            var_a0 = 1;
            goto block_119;
        }
        return 1;
    case 35:                                        /* switch 1 */
        if (func_8015CC50_code_8015CC50(0) != 0) {
            startScreenFade(2, 0x200);
            D_80172140 += 1;
            fadeOutDialogScene();
            return 1;
        }
        goto block_137;
    case 36:                                        /* switch 1 */
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            D_80172140 = 0xF;
            D_800DD253 = -1;
            releaseSlotObject((unsigned char *)(&followPathAt) + 0xE0);
            releaseSlotObject((unsigned char *)(&followPathAt) + 0x104);
            func_8001E930(0);
            return 1;
        }
        return 1;
    case 15:                                        /* switch 1 */
    case 16:                                        /* switch 1 */
        func_80163938_code_80163938();
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            var_a0 = 1;
            goto block_119;
        }
        return 1;
    case 38:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            D_80172140 = 0x1D;
            return 1;
        }
        return 1;
    case 18:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0x104);
            clearRumbleScratch();
            var_v0_3 = 0x16;
            goto block_103;
        }
        return 1;
    case 17:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0x104);
            D_80172140 = 0x13;
            return 1;
        }
        return 1;
    case 19:                                        /* switch 1 */
        if (scanControllerPaks() & 0xFF) {
            if (rumblePakReady != 0) {
                D_80172140 = 0x16;
                D_8016DC3C = 0x78;
                var_a0 = 1;
            } else {
                D_80172140 = 0x14;
                var_a0 = 1;
            }
            goto block_119;
        }
        return 1;
    case 20:                                        /* switch 1 */
        if (inputSlotRaw & inputSlotMask & 0x1000) {
            goto block_112;
        }
        return 1;
    case 21:                                        /* switch 1 */
        var_v0_5 = 0x16;
        if (scanControllerPaks() & 0xFF) {
            goto block_114;
        }
        goto block_137;
    case 22:                                        /* switch 1 */
        temp_v0_5 = D_8016DC3C - 1;
        D_8016DC3C = temp_v0_5;
        if (temp_v0_5 < 0) {
            releaseSlotObject((unsigned char *)(&followPathAt) + 0x104);
            var_v0_4 = 0x17;
            goto block_118;
        }
        return 1;
    case 23:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            func_8015EB28_code_8015EB28();
            return 1;
        }
        return 1;
    case 37:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            func_8016303C_code_8016303C();
            func_80163780_code_80163780();
            func_8016131C_code_8016131C();
            returnZeroDialogCallback(0x8010, 0);
            var_a0_3 = &D_80060208;
            if (startupConfigVariant == 1) {
                var_a0_3 = &D_8006028C;
            }
            setActiveViewport(var_a0_3);
            func_801612E8_code_801612E8();
            func_80163754_code_80163754();
            func_80162FC0_code_80162FC0();
            setAnimTable(0);
            startScreenFade(1, 0x200);
            startSceneTransition(&animSceneEntry);
            goto block_128;
        }
        return 1;
    case 39:                                        /* switch 1 */
        func_8015CBB4_code_8015CBB4();
        resetRenderBuffers((unsigned char *)(&followPathAt) + 0x2A8, (unsigned char *)(&dmaReplyQueue) + 0x18);
        resetViewGlobals();
        noopViewHook();
        var_a0_4 = &D_80060208;
        if (startupConfigVariant == 1) {
            var_a0_4 = &D_8006028C;
        }
        setActiveViewport(var_a0_4);
        clearQueuedSfx();
        noopDialogHook();
        if (func_8015EC74_code_8015EC74() != 0) {
            M2C_FIELD(&D_800DD259, u32 *, 0x17) = (u32) ((M2C_FIELD(&D_800DD259, u32 *, 0x17) & ~0x7E) | ((((1 << (timeBonusTier + 3)) | ((u32) M2C_FIELD(&D_800DD259, u32 *, 0x17) >> 1)) & 0x3F) * 2));
            returnZeroDialogCallback(M2C_FIELD(((unsigned char *)(&D_8016693C) + (timeBonusTier * 4)), s32 *, 0), 0, (unsigned char *)(&D_800DD259) + 0x17);
        }
        D_800DD253 = -1;
        selectAnimTableForId(0x14);
        func_8015E3DC_code_8015E3DC();
        D_800DD253 = -1;
        func_8001E930(0);
        return 1;
    case 40:                                        /* switch 1 */
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            func_8016303C_code_8016303C();
            func_80163780_code_80163780();
            func_8016131C_code_8016131C();
            func_801638F0_code_801638F0((s32) ((unsigned char *)(&updateProbeActor) + 0xC8));
            D_80172140 = 0xF;
            D_8016DC48 = (s32) ((u8) D_800DD253 << 0x18) >> 0x19;
        }
        return 1;
    default:                                        /* switch 1 */
        goto block_137;
    }
}
