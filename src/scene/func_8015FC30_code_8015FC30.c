#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_801D58E4 in Command&Conquer (85% similar) by autopilot */
/* fitted from the matched look-alike func_801D61F8 (90% similar) by autopilot */
/* fitted from the matched look-alike drawMenuTextRecords in BRUNSWICKBOWLING (87% similar) by autopilot */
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

M2C_UNK func_801D2178_code_801CEC28(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_801E9748;
extern M2C_UNK D_80166950;
extern M2C_UNK D_801E9740;

extern char D_80166C44[];
extern char D_80166CB0[];
/* Loads the scene's asset record and initializes two slot-handle sets, draining the idle load queue for each, then resets the font 3 text state. */ void func_8015FC30_code_8015FC30(s32 unusedFlag) {
    loadAssetObjectFromRecord(&D_80166CB0);
    initSlotHandles(&D_80166C44);
    queueIdleLoadAndDrain(&D_80166C44);
    initSlotHandles(&D_80166950);
    queueIdleLoadAndDrain(&D_80166950);
    resetTextStateFont3(&D_80166950);
}

