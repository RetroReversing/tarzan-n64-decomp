#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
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

void fadeOutDialogScene(void *);
void * playSfxAt(s32, void **, void *); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
extern s32 gCheatFlags;
extern M2C_UNK D_800DD259;
extern s32 D_8016B768;
extern s32 slotSelectIndex;
extern s32 animSceneEntry;
extern M2C_UNK getVectorDistance;
extern s32 inputSlotMask;
extern M2C_UNK inputSlotRaw;

/* Handles one frame of slot-select input: moves the highlighted slot with the d-pad, confirms the slot if it can be used, or cancels and fades out the dialog scene. */ void handleSlotSelectInput(void) {
    s32 temp_v1;
    void *temp_a0;

    if (M2C_FIELD(&inputSlotRaw, s32 *, 0) & M2C_FIELD(&inputSlotRaw, s32 *, -8) & 0x4000) {
        playSfxAt(0x9C, NULL, NULL);
        D_8016B768 = 5;
        startScreenFade(2U, 0x80);
    }
    if (M2C_FIELD(&inputSlotRaw, s32 *, 0) & M2C_FIELD(&inputSlotRaw, s32 *, -8) & 0x200) {
        playSfxAt(0x9D, NULL, NULL);
        if (slotSelectIndex > 0) {
            slotSelectIndex -= 1;
        } else {
            slotSelectIndex = 0xF;
        }
    }
    if (M2C_FIELD(&inputSlotRaw, s32 *, 0) & inputSlotMask & 0x100) {
        playSfxAt(0x9D, NULL, NULL);
        if ((u32) slotSelectIndex < 0xFU) {
            slotSelectIndex += 1;
        } else {
            slotSelectIndex = 0;
        }
    }
    if (M2C_FIELD(&inputSlotRaw, s32 *, 0) & inputSlotMask & 0x8000) {
        temp_a0 = (unsigned char *)(((unsigned char *)(&getVectorDistance) + 0x20)) + (slotSelectIndex * 0x1C);
        temp_v1 = M2C_FIELD(temp_a0, s32 *, 0xC);
        if (temp_v1 == -1) {
            goto block_18;
        }
        if (gCheatFlags & 0x8000) {
            goto block_18;
        }
        if (((u8) M2C_FIELD(((unsigned char *)(&D_800DD259) + (temp_v1 * 2)), u8 *, 0) >> 1) & 0x3F & M2C_FIELD(temp_a0, s32 *, 0x10)) {
block_18:
            playSfxAt(0xA1, NULL, NULL);
            D_8016B768 = 1;
            startScreenFade(2U, 0x100);
            fadeOutDialogScene(&animSceneEntry);
            return;
        }
        playSfxAt(0x9C, NULL, NULL);
    }
}

