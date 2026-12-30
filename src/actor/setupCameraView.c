#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s8 selectedEntryIndex;
extern s8 coinCount;
extern s32 score;
s32 resetRenderBuffers();
s32 initCameraState();
s32 loadFileSizedSync();
s32 setScreenBlack();
s32 bindEntryListTables();
s32 noopDialogHook();
s32 selectAnimTableForId();
s32 setActiveViewport();
s32 finishFrame();
s32 applyViewRecord();
s32 resetObjectLists();
s32 initStageObjects();
s32 startPlayerDialogScene();
s32 resetViewState();
extern void *activeViewDesc;
extern s32 cameraSettingsTableA;
extern s32 viewportDialog;
extern s32 viewportDefault;
extern s32 viewportAlt;
extern s32 cameraConfigAlt;
extern s32 camTargetPosX;
extern s32 cameraState;
extern s32 groupFirstSlot;
extern s32 displayConfigVariant;
extern s32 currentViewRecord;
extern u16 activeObjectSlotSel;
extern s32 cameraStateBlock;
extern s32 D_80173CD0;

/* Sets up the camera for the current probe mode: copies camera state, picks camera targets, and resets the view. */ void setupCameraView(void) {
    s8 *modeBase;
    s8 *modeTable;
    s32 *camSetV1;
    s32 *camSetA0;
    s32 *camSetNext;
    s32 *camSetV0;
    s32 *camSetFallback;
    s32 savedPtr;
    s32 camTargetAngle;

    modeBase = &selectedEntryIndex + (((u8)selectedEntryIndex) >> 8);
    modeTable = (s8 *)&D_80173CD0;
    resetRenderBuffers(*(s32 *)(modeTable + (*modeBase * 4)), (s8 *)&groupFirstSlot + 0x100);
    resetViewState();
    if (*(s32 *)(modeBase - 0x61) != 0) {
        savedPtr = loadFileSizedSync(*(s32 *)(modeBase - 0x61));
        currentViewRecord = savedPtr;
        applyViewRecord(savedPtr);
        modeBase[1] = 3;
        *(s32 *)(modeBase + 3) = 0;
    }
    setActiveViewport(&viewportDialog);
    finishFrame(2);
    camTargetAngle = *(s32 *)*(s32 *)*(s32 *)(modeTable + (*modeBase * 4));
    camSetV1 = &cameraSettingsTableA;
    if (displayConfigVariant == 1) {
        camSetV1 = &cameraConfigAlt;
    }
    M2C_FIELD(M2C_FIELD(camSetV1, void **, 0x1C), s32 *, 0xC) = camTargetAngle;
    if (*modeBase == 0x14) {
        camSetV0 = &viewportDefault;
        if (displayConfigVariant == 1) {
            camSetV0 = &viewportAlt;
        }
        initCameraState(&camTargetPosX, M2C_FIELD(camSetV0, s32 *, 0x1C) + 0x20);
    } else {
        camSetFallback = &cameraSettingsTableA;
        if (displayConfigVariant == 1) {
            camSetFallback = &cameraConfigAlt;
        }
        initCameraState(&camTargetPosX, M2C_FIELD(camSetFallback, s32 *, 0x1C));
    }
    camSetA0 = &cameraSettingsTableA;
    if (displayConfigVariant == 1) {
        camSetA0 = &cameraConfigAlt;
    }
    initCameraState(&cameraStateBlock, M2C_FIELD(camSetA0, s32 *, 0x1C) + 0x20);
    if ((activeViewDesc != NULL) && ((u32) M2C_FIELD(activeViewDesc, u32 *, 0x18) >= 3U)) {
        M2C_FIELD(M2C_FIELD(activeViewDesc, void **, 0x1C), s8 *, 0x58) = 0;
        M2C_FIELD(M2C_FIELD(activeViewDesc, void **, 0x1C), s8 *, 0x59) = 0;
        M2C_FIELD(M2C_FIELD(activeViewDesc, void **, 0x1C), s8 *, 0x5A) = 0;
    }
    initStageObjects();
    if (activeObjectSlotSel != 0) {
        bindEntryListTables(&cameraState);
    }
    resetObjectLists();
    startPlayerDialogScene();
    noopDialogHook();
    setScreenBlack(0);
    setScreenBlack(0);
    if (selectedEntryIndex == 0x14) {
        camSetNext = &viewportDefault;
        if (displayConfigVariant == 1) {
            camSetNext = &viewportAlt;
        }
    } else {
        camSetNext = &cameraSettingsTableA;
        if (displayConfigVariant == 1) {
            camSetNext = &cameraConfigAlt;
        }
    }
    setActiveViewport(camSetNext);
    selectAnimTableForId(selectedEntryIndex);
}

