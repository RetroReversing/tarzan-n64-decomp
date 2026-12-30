#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    void (*f4)(s8);
    s32 (*f8)(void);
    void (*fC)(void);
} EntryT;

s32 updateSoundEmitters();
s32 updateScreenFade();
s32 updateInputState();
s32 drainFileLoadQueue();
s32 loadCodeOverlay();
s32 updateQueuedSfx();
s32 unloadCurrentAnimBlockWrapper();
s32 syncGfxTask();
s32 buildFrameDisplayList();
s32 finishFrame();
s32 updateControllers();
extern char modeTable[];
extern EntryT *currentMode;
extern s8 selectedEntryIndex;

/* Selects the mode at modeIndex in modeTable, then runs its frame loop until the mode's update callback reports it is done. */ void runModeLoop(s32 modeIndex) {
    currentMode = (EntryT *) (modeTable + modeIndex * 0x14);
    syncGfxTask(0);
    drainFileLoadQueue();
    unloadCurrentAnimBlockWrapper();
    loadCodeOverlay(modeIndex);
    currentMode->f4(selectedEntryIndex);
loop_1:
    buildFrameDisplayList(0);
    updateControllers();
    updateInputState();
    if (currentMode->f8() == 0) {
        finishFrame(2);
        return;
    }
    updateScreenFade();
    updateQueuedSfx();
    updateSoundEmitters();
    currentMode->fC();
    finishFrame(2);
    goto loop_1;
}

