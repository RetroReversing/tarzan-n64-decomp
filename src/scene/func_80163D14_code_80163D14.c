#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* fitted from the matched look-alike resetPlayerAndHud (78% similar) by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK loadAssetObjectFromRecord();                            /* extern */
M2C_UNK releaseSceneObjectSlots();                            /* extern */
M2C_UNK func_80163780_code_80163780();                            /* extern */
M2C_UNK releaseSceneObjectSlots();                            /* extern */
extern s8 slotMenuConfirmed;
extern s32 selectedSlot;
extern s32 D_8019081C;

extern char D_80168588[];
extern char D_801685AC[];
extern char D_80167710[];
/* Clears the slot selection and confirmation, reloads the two menu assets, then releases the scene object slots and the slot object. */ void func_80163D14_code_80163D14(void) {
    selectedSlot = 0;
    slotMenuConfirmed = 0;
    loadAssetObjectFromRecord(&D_80168588);
    loadAssetObjectFromRecord(&D_801685AC);
    func_80163780_code_80163780();
    releaseSceneObjectSlots();
    releaseSlotObject(&D_80167710);
}

