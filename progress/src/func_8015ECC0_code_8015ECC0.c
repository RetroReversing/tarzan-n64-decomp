u32 Rand_Range(u32);
void clearQueuedSfx(void);
void clearRumbleScratch(void);
void fadeOutDialogScene(void *);
void func_801612E8_code_801612E8(void);
void func_8016131C_code_8016131C(void);
void func_80163754_code_80163754(void);
void func_80163780_code_80163780(void);
void requestMenuScreen(s32);
void func_801638F0_code_801638F0(s32);
s32 updateMenuScreenFrame(void);
void initFontSystem(s32);
void loadAssetObjectFromRecord(void *);
void func_8001E930(s32);
void func_8015CBB4_code_8015CBB4(void);
s32 func_8015CC50_code_8015CC50(s32);
void func_8015E3DC_code_8015E3DC(void);
void setupDialogScene(void);
s32 areAllBonusItemsMaxed(void);
void showHighScoreResult(s32);
void func_80162FC0_code_80162FC0(void);
void func_8016303C_code_8016303C(void);
void noopActorCallbackA(void *);
void noopDialogHook(void);
void noopViewHook(void);
void playSfxAt(s32, s32, s32);
void releaseSlotObject(void *);
void resetRenderBuffers(void *, void *);
void resetViewGlobals(void);
void returnZeroDialogCallback(s32, s32);
s32 scanControllerPaks(void);
void selectAnimTableForId(s32);
void setActiveViewport(void *);
void setAnimTable(s32);
void setEntryListMode(s32);
void startSceneTransition(void *);
void startScreenFade(s32, s32);
s32 updatePakManager(void);

extern s32 queuedSfxBlockTimer;
extern s32 viewportDefault;
extern s32 viewportAlt;
extern s32 screenFadeStageCount;
extern s8 bonusTickCounter;
typedef struct { u32 pad0:25; u32 bits:6; u32 pad1:1; } S270;
extern S270 D_800DD270;
extern s32 D_800E21F0;
extern s32 D_8016675C;
extern s32 D_80166780;
extern s32 D_8016679C;
extern s32 D_801667A4;
extern s32 D_801667C0;
extern s32 D_801667C8;
extern s32 D_80166838[];
extern s32 D_8016684C[];
extern s32 D_80166860[];
extern s32 D_8016686C;
extern s32 D_8016693C[];
extern s32 D_80166948;
extern s32 D_801677C8;
extern s32 D_8016908C;
extern s32 D_8016DC3C;
extern s32 D_8016DC48;
extern u32 D_80172140;
extern s32 animSceneEntry;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u8 rumblePakReady;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 startupConfigVariant;
extern s32 textFontId;
extern s32 timeBonusTier;

s32 func_8015ECC0_code_8015ECC0(void) {
    s32 status;

    switch (D_80172140) {
    case 0:
        D_8016DC3C = 0x78;
        D_80172140 = 1;
        startScreenFade(2, 0x400);
        break;
    case 1:
        status = updatePakManager() & 0xFF;
        switch (status) {
        case 0:
            break;
        case 0x32:
        case 0x3C:
            D_80172140 = 4;
            D_801667C8 = 0;
            break;
        default:
            D_80172140 = 2;
            startScreenFade(1, 0x200);
            break;
        }
        break;
    case 2:
        setEntryListMode(1);
        noopActorCallbackA(&D_8016686C);
        initFontSystem(0);
        textFontId = 1;
        D_80172140 = 3;
        break;
    case 3:
        status = updatePakManager() & 0xFF;
        switch (status) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            D_801667C8 = status;
            break;
        case 0:
            D_801667C8 = 0;
            break;
        case 0x32:
        case 0x3C:
            D_80172140 = 4;
            startScreenFade(2, 0x200);
            D_801667C8 = 0;
            break;
        case 0x64:
            D_8016DC3C = 0x78;
            D_80172140 = 6;
            D_801667C8 = 0;
            break;
        }
        break;
    case 4:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            showHighScoreResult(1);
            requestMenuScreen((s32)&D_801677C8);
            D_80172140 = 0xF;
            D_8016DC3C = 0x78;
        }
        break;
    case 5:
        D_80172140 = 2;
        D_8016DC3C = 0x78;
        startScreenFade(1, 0x200);
        break;
    case 6:
        if (--D_8016DC3C < 0) {
            D_8016DC3C = 0x78;
            startScreenFade(2, 0x200);
            D_80172140 = 7;
        }
        break;
    case 7:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140 = 8;
            startScreenFade(1, 0x200);
            D_8016DC3C = 0x78;
        }
        break;
    case 8:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            if (--D_8016DC3C < 0) {
                D_8016DC3C = 0x78;
                startScreenFade(2, 0x200);
                D_80172140 = 9;
            }
        }
        break;
    case 9:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140 = 0xA;
            startScreenFade(1, 0x200);
        }
        break;
    case 10:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            if (--D_8016DC3C < 0) {
                D_8016DC3C = 0x78;
                D_80172140 = 0xB;
                startScreenFade(2, 0x200);
            }
        }
        break;
    case 11:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140 = 0xC;
            startScreenFade(1, 0x200);
        }
        break;
    case 12:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            if (--D_8016DC3C < 0) {
                D_80172140 = 0xD;
                startScreenFade(2, 0x200);
            }
        }
        break;
    case 13:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140 = 0xE;
        }
        break;
    case 14:
        releaseSlotObject(&D_8016675C);
        D_80172140 = 0xF;
        break;
    case 24:
    case 29:
        loadAssetObjectFromRecord(&D_80166780);
        D_80172140++;
        break;
    case 25:
        if (D_8016679C != 0) {
            D_8016DC3C = 0x96;
            D_80172140++;
            startScreenFade(1, 0x200);
            if (bonusTickCounter < 0xC) {
                playSfxAt(D_80166838[Rand_Range(5)], 0, 0);
            } else {
                playSfxAt(D_8016684C[Rand_Range(5)], 0, 0);
            }
        }
        break;
    case 30:
        if (D_8016679C != 0) {
            D_8016DC3C = 0xF0;
            D_80172140++;
            startScreenFade(1, 0x200);
            playSfxAt(D_80166860[timeBonusTier], 0, 0);
        }
        break;
    case 26:
        if (queuedSfxBlockTimer <= 0) {
            D_80172140++;
            startScreenFade(2, 0x200);
        }
        break;
    case 31:
        if (queuedSfxBlockTimer <= 0) {
            D_80172140++;
            selectAnimTableForId(0x14);
            startScreenFade(2, 0x200);
        }
        break;
    case 27:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140++;
            releaseSlotObject(&D_80166780);
        }
        break;
    case 32:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140++;
        }
        break;
    case 28:
        D_80172140 = 0xF;
        startScreenFade(1, 0x200);
        break;
    case 33:
        D_80172140 = 0x22;
        loadAssetObjectFromRecord(&D_801667A4);
        break;
    case 34:
        if (D_801667C0 != 0) {
            D_80172140++;
            func_8015CC50_code_8015CC50(1);
            startScreenFade(1, 0x200);
        }
        break;
    case 35:
        if (func_8015CC50_code_8015CC50(0) != 0) {
            startScreenFade(2, 0x200);
            D_80172140++;
            fadeOutDialogScene(&animSceneEntry);
        }
        break;
    case 36:
        if (!(screenFadeFlags & 0x8000) || screenFadeTimer == 0) {
            D_80172140 = 0xF;
            bonusTickCounter = -1;
            releaseSlotObject(&D_80166780);
            releaseSlotObject(&D_801667A4);
            func_8001E930(0);
        }
        break;
    case 15:
    case 16:
        updateMenuScreenFrame();
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            startScreenFade(1, 0x200);
        }
        break;
    case 38:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            D_80172140 = 0x1D;
        }
        break;
    case 18:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            loadAssetObjectFromRecord(&D_801667A4);
            clearRumbleScratch();
            D_80172140 = 0x16;
            D_8016DC3C = 0x78;
            startScreenFade(1, 0x200);
        }
        break;
    case 17:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            loadAssetObjectFromRecord(&D_801667A4);
            D_80172140 = 0x13;
        }
        break;
    case 19:
        if (scanControllerPaks() & 0xFF) {
            if (rumblePakReady != 0) {
                D_80172140 = 0x16;
                D_8016DC3C = 0x78;
            } else {
                D_80172140 = 0x14;
            }
            startScreenFade(1, 0x200);
        }
        break;
    case 20:
        if (inputSlotRaw & inputSlotMask & 0x1000) {
            D_80172140++;
        }
        break;
    case 21:
        if (scanControllerPaks() & 0xFF) {
            D_80172140 = 0x16;
            D_8016DC3C = 0x78;
        }
        break;
    case 22:
        if (--D_8016DC3C < 0) {
            releaseSlotObject(&D_801667A4);
            D_80172140 = 0x17;
            startScreenFade(2, 0x200);
        }
        break;
    case 23:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            setupDialogScene();
        }
        break;
    case 37:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            func_8016303C_code_8016303C();
            func_80163780_code_80163780();
            func_8016131C_code_8016131C();
            returnZeroDialogCallback(0x8010, 0);
            { void *vp = &viewportDefault;
            if (startupConfigVariant == 1) {
                vp = &viewportAlt;
            }
            setActiveViewport(vp); }
            func_801612E8_code_801612E8();
            func_80163754_code_80163754();
            func_80162FC0_code_80162FC0();
            setAnimTable(0);
            startScreenFade(1, 0x200);
            startSceneTransition(&animSceneEntry);
            D_80172140 = 0xF;
        }
        break;
    case 39:
        func_8015CBB4_code_8015CBB4();
        resetRenderBuffers(&D_80166948, &D_800E21F0);
        resetViewGlobals();
        noopViewHook();
        { void *vp = &viewportDefault;
        if (startupConfigVariant == 1) {
            vp = &viewportAlt;
        }
        setActiveViewport(vp); }
        clearQueuedSfx();
        noopDialogHook();
        if (areAllBonusItemsMaxed() != 0) {
            D_800DD270.bits |= 1 << (timeBonusTier + 3);
            returnZeroDialogCallback(D_8016693C[timeBonusTier], 0);
        }
        { s8 *p = &bonusTickCounter; *p = -1;
        selectAnimTableForId(0x14);
        func_8015E3DC_code_8015E3DC();
        *p = -1; }
        func_8001E930(0);
        break;
    case 40:
        if (screenFadeTimer == 0 && screenFadeStageCount >= 4) {
            func_8016303C_code_8016303C();
            func_80163780_code_80163780();
            func_8016131C_code_8016131C();
            func_801638F0_code_801638F0((s32)&D_8016908C);
            D_80172140 = 0xF;
            D_8016DC48 = bonusTickCounter >> 1;
        }
        break;
    case 41:
        break;
    }
    return 1;
}
