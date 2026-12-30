#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void func_80163754_code_80163754(void); /* matched callee */
void func_80163878_code_80163878(s32); /* matched callee */
void loadAssetObjectFromRecord(void *); /* matched callee */
void releaseSlotObject(s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK func_80162FC0_code_80162FC0();              /* extern */
M2C_UNK presentFrameIfChanged(M2C_UNK, M2C_UNK);    /* extern */
extern u8 slotMenuConfirmed;
extern s32 selectedSlot;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK spawnTrailEffectAtComponent;
extern M2C_UNK stepPathFollower;
typedef struct { u8 pad[0x24]; } Slot;
extern Slot D_80168588;
extern Slot D_801685AC[];

/* Save-slot menu tick: moves the selection up or down with the d-pad, loads the highlighted slot's preview, and on confirm starts the fade-out that releases the menu. */ void updateSaveSlotMenu(void) {
    s32 prevSlot;
    s32 newSlot;
    s32 moveDir;

    moveDir = 0;
    if (slotMenuConfirmed != 0) {
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            releaseSlotObject((s32) &D_801685AC[selectedSlot]);
            releaseSlotObject((s32) &D_80168588);
            selectedSlot = -1;
            func_80163878_code_80163878((s32) ((unsigned char *)(&stepPathFollower) + 0xD4));
        }
    } else {
        if ((!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) && (inputSlotRaw & inputSlotMask & 0x200)) {
            moveDir = -1;
        }
        if ((!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) && (inputSlotRaw & inputSlotMask & 0x100)) {
            moveDir = 1;
        }
        if (moveDir != 0) {
            prevSlot = selectedSlot;
            newSlot = prevSlot + moveDir;
            selectedSlot = newSlot;
            if (newSlot < 0) {
                selectedSlot = 9;
            }
            if (selectedSlot >= 0xA) {
                selectedSlot = 0;
            }
            loadAssetObjectFromRecord(&D_801685AC[selectedSlot]);
            releaseSlotObject((s32) &D_801685AC[prevSlot]);
        }
        if ((inputSlotRaw & inputSlotMask & 0x8000) && (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0))) {
            slotMenuConfirmed = 1;
            startScreenFade(2U, 0x200);
            presentFrameIfChanged(0, 1);
            loadAssetObjectFromRecord((unsigned char *)(&spawnTrailEffectAtComponent) + 0x2C);
            func_80162FC0_code_80162FC0();
            func_80163754_code_80163754();
        }
    }
}

