#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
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

void resetRenderBuffers(void *, void *); /* matched callee takes 2 args in callers; 2nd unused in body */
void resetViewGlobals(void); /* matched callee */
void setActiveViewport(void *); /* matched callee */
M2C_UNK func_8001E930(M2C_UNK);                     /* extern */
M2C_UNK resetSceneInputHook();              /* extern */
M2C_UNK noopDialogClipHook(s32);                    /* extern */
M2C_UNK noopViewHook();                             /* extern */
M2C_UNK playDialogClip(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK dialogStepTable;
extern M2C_UNK dialogClipTable;
extern M2C_UNK viewportDialog;
extern M2C_UNK viewportDefault;
extern void *dialogSceneObj;
extern M2C_UNK viewportAlt;
extern s32 dialogVoiceSuppressed;
extern s16 dialogInputFlags;
extern s8 bonusTickCounter;
extern u8 dmaReplyQueueBlock[];
extern u8 followPathAt[];
extern s32 hudRowFlags;
extern s8 selectedEntryIndex;
extern s32 displayConfigVariant;

/* Starts a dialog scene: when bonusTickCounter selects a step entry, copies its probe mode and
 * row state, resets the render and view state, picks the viewport, then plays the step's dialog
 * clip and, if it has one, shows its clip-table entry in the dialog viewport. */
void setupDialogScene(void) {
    M2C_UNK *viewport;
    s32 rowState;
    void *step;

    step = NULL;
    if (bonusTickCounter >= 0) {
        step = (unsigned char *)(&dialogStepTable) + (bonusTickCounter * 0x3C);
        selectedEntryIndex = (s8) M2C_FIELD(step, s32 *, 0);
        rowState = M2C_FIELD(step, s32 *, 4);
        if (rowState != -1) {
            hudRowFlags = rowState;
        } else {
            hudRowFlags = 0;
        }
    }
    dialogInputFlags = 0;
    resetSceneInputHook();
    resetRenderBuffers(followPathAt + 0x2A8, dmaReplyQueueBlock + 0x18);
    resetViewGlobals();
    noopViewHook();
    viewport = &viewportDefault;
    if (displayConfigVariant == 1) {
        viewport = &viewportAlt;
    }
    setActiveViewport(viewport);
    if (step != NULL) {
        if (dialogVoiceSuppressed == 0) {
            playDialogClip(M2C_FIELD(step, s32 *, 0xC), 0x2710, 0, 8);
        }
        if (M2C_FIELD(step, s32 *, 8) != -1) {
            M2C_FIELD(dialogSceneObj, s32 *, 0x54) = 0;
            setActiveViewport(&viewportDialog);
            noopDialogClipHook(M2C_FIELD(((unsigned char *)(&dialogClipTable) + ((M2C_FIELD(step, s32 *, 8) & 0xFFFF3FFF) * 4)), s32 *, 0));
        }
    }
    func_8001E930(1);
}
