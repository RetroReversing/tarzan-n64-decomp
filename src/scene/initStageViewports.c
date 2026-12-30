#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void clearInputSlots(void);
void func_8015CB90_code_8015CB90(void);
void initSlotHandles(void *);
void initSoundEmitterPool(void);
void loadAssetObjectFromRecord(void *);
void queueIdleLoadAndDrain(void *);
void resetRenderBuffers(void *, void *);
void resetTextState(void *);
void resetTextStateFont1(void *);
void selectAnimTableForId(s32);
void setActiveViewport(void *);
void setScreenBlack(s32);
void func_8015CC40_code_8015CC40(void);
void initStageScreenState(void);
void initStageState(void);
void noopDialogHook(void);

extern s32 dialogStepTable;
extern u8 stageFirstEntryDone;
extern s32 viewportDefault;
extern s32 viewportAlt;
extern s32 dialogVoiceSuppressed;
extern u16 dialogInputFlags;
extern s8 bonusTickCounter;
extern s32 currentMenuScreen;
extern void *pendingMenuScreen;
extern s32 D_80171EDC;
extern s32 D_80172140;
extern s32 dmaReplyQueue;
extern s32 D_80166730;
extern s32 D_8016675C;
extern s32 D_801667CC;
extern s32 D_8016686C;
extern s32 D_80166948;
extern s8 probeMode;
extern s32 spawnTrailEffectAtComponent;
extern s32 displayConfigVariant;
extern s32 stepPathFollower;
extern s32 updatePathSegmentProgress;
extern s32 updateProbeActor;

typedef struct LevelEntry {
    s32 f0;
    u8 pad[0x38];
} LevelEntry;

/* Stage entry setup: resets render, sound and text state, picks the animation table and
 * viewport, then starts the stage state or falls back to the default screen. */
void initStageViewports(void) {
    s32 *viewport;
    s32 entryIdx;

    resetRenderBuffers(&D_80166948, (u8 *)&dmaReplyQueue + 0x18);
    func_8015CB90_code_8015CB90();
    initSoundEmitterPool();
    if ((bonusTickCounter >= 0) && (((LevelEntry *)&dialogStepTable)[(entryIdx = bonusTickCounter + 1)].f0 == -1) && (dialogInputFlags == 0x8001)) {
        selectAnimTableForId(0x14);
    } else {
        selectAnimTableForId(0x15);
    }
    viewport = &viewportDefault;
    dialogVoiceSuppressed = 0;
    if (displayConfigVariant == 1) {
        viewport = &viewportAlt;
    }
    setActiveViewport(viewport);
    initSlotHandles((u8 *)&updatePathSegmentProgress + 0xA8);
    queueIdleLoadAndDrain((u8 *)&updatePathSegmentProgress + 0xA8);
    initSlotHandles((u8 *)&spawnTrailEffectAtComponent + 0x50);
    queueIdleLoadAndDrain((u8 *)&spawnTrailEffectAtComponent + 0x50);
    initSlotHandles(&D_8016686C);
    queueIdleLoadAndDrain(&D_8016686C);
    resetTextStateFont1(&D_8016686C);
    initSlotHandles(&D_801667CC);
    queueIdleLoadAndDrain(&D_801667CC);
    resetTextState(&D_801667CC);
    loadAssetObjectFromRecord(&D_80166730);
    func_8015CC40_code_8015CC40();
    clearInputSlots();
    currentMenuScreen = 0;
    if (stageFirstEntryDone == 0) {
        D_80172140 = 0;
        stageFirstEntryDone = 1;
        loadAssetObjectFromRecord(&D_8016675C);
    } else {
        D_80172140 = 0xF;
    }
    if ((dialogInputFlags & 0x8080) == 0x8080) {
        D_80172140 = 0x18;
    }
    if (bonusTickCounter >= 0) {
        if (dialogInputFlags == 0x8001) {
            if (bonusTickCounter & 1) {
                D_80171EDC = 1;
            } else {
                D_80171EDC = 0;
            }
            currentMenuScreen = 0;
            pendingMenuScreen = (u8 *)&updateProbeActor + 0xA8;
            setScreenBlack(0);
            initStageState();
            return;
        }
    }
    probeMode = 0x15;
    pendingMenuScreen = (u8 *)&stepPathFollower + 0xD4;
    initStageScreenState();
    noopDialogHook();
    setScreenBlack(0);
}
