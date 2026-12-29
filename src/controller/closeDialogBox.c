#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 playDialogClip();
extern s32 resetRenderBuffers();
extern s32 initSoundEmitterPool();
extern s32 Rand_Range();
extern s32 noopDialogHook();
extern s32 func_8001E930();
extern s32 clearQueuedSfx();
extern s32 unloadCurrentAnimBlockWrapper();
extern s32 setActiveViewport();
extern s32 waitForViewGfxIfActive();
extern s32 syncGfxTask();
extern s32 noopInputFlush();
extern s32 resetRumbleState();
extern s32 emptyDialogStub();
extern s32 releaseDialogResources();
extern char D_80049A74[];
extern char D_8005A154[];
extern char D_80060208[];
extern char D_8006028C[];
extern char groupFirstSlot[];
extern s32 startupConfigVariant;
extern s32 D_800DD1F0;
extern u16 D_800DD22C;
extern u16 dialHoldFlags;
extern s8 D_800DD253;

/* Closes the dialog box when its hold flag is set, resets the box, and plays the voice clip for a pressed button combo if no dialog is busy. */ void closeDialogBox(void) {
    char *boxConfig;
    char *dialogEntry;
    u16 *holdFlags;

    holdFlags = &dialHoldFlags;
    if (*holdFlags & 0x10) {
        resetRumbleState();
        noopInputFlush();
        clearQueuedSfx();
        *holdFlags = 0;
        emptyDialogStub();
        syncGfxTask(0);
        releaseDialogResources();
        initSoundEmitterPool();
        unloadCurrentAnimBlockWrapper();
        resetRenderBuffers(D_8005A154, (char *)groupFirstSlot + 0x100);
        if (D_800DD1F0 == 0) {
            dialogEntry = (D_800DD253 * 0x3C) + D_80049A74;
            if ((D_800DD22C & 0x8001) == 0x8001) {
                playDialogClip(*(s32 *)(dialogEntry + 0x28), 0x5A, 0, 0xFFFF);
                goto block_8;
            }
            if ((D_800DD22C & 0x8080) == 0x8080) {
                playDialogClip(*(s32 *)(dialogEntry + Rand_Range(2) * 4 + 0x20), 0x5A, 0, 0xFFFF);
                boxConfig = D_80060208;
                if (startupConfigVariant == 1) {
                    boxConfig = D_8006028C;
                }
                setActiveViewport(boxConfig);
                clearQueuedSfx();
                noopDialogHook();
            } else {
                goto block_8;
            }
        } else {
block_8:
            boxConfig = D_80060208;
            if (startupConfigVariant == 1) {
                boxConfig = D_8006028C;
            }
            setActiveViewport(boxConfig);
            waitForViewGfxIfActive();
        }
        func_8001E930(0);
    }
}
