#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK waitForDialogInput(s32, M2C_UNK, M2C_UNK);
M2C_UNK noopDialogClipHook(s32);
M2C_UNK noopDialogHook();
s32 returnZeroDialogCallback(s32, M2C_UNK);
M2C_UNK setActiveViewport(M2C_UNK *);
M2C_UNK waitForViewGfxIfActive();
extern M2C_UNK dialogClipTable[];
extern M2C_UNK viewportDefault;
extern M2C_UNK viewportAlt;
extern s32 startupConfigVariant;

/* Plays a dialog clip from the clip table. Clip codes with the 0x4000 bit open the dialog box with its config; codes with 0x8000 return the clip's result without playing. */ s32 playDialogClip(s32 clipCode, s32 slotId, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *boxConfig;
    s32 clipFlags;
    s32 result;

    result = 0;
    if (clipCode != -1) {
        clipFlags = clipCode & 0xC000;
        if (clipFlags != 0x4000) {
            if (clipFlags == 0x8000) {
                result = returnZeroDialogCallback(clipCode & 0xFFFF3FFF, 0);
                goto block_9;
            }
            goto block_9;
        }
        waitForViewGfxIfActive();
        boxConfig = &viewportDefault;
        if (startupConfigVariant == 1) {
            boxConfig = &viewportAlt;
        }
        setActiveViewport(boxConfig);
        noopDialogClipHook(dialogClipTable[clipCode & 0xFFFF3FFF]);
        if (slotId == -1) {
            while (1) {}
        }
        waitForDialogInput(slotId, arg2, arg3);
        noopDialogHook();
        goto block_9;
    }
block_9:
    return result;
}

