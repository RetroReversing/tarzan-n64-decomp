#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK startDialogScene();                            /* extern */
M2C_UNK initPlayerSession();                            /* extern */
extern s32 D_8005B110;
extern void *itemCallbacks;

/* Starts a dialog scene for the player: sets D_8005B110, resets the player session, starts the dialog and calls the item callback at +0xC if one is set. */ void startPlayerDialogScene(void) {
    M2C_UNK (*temp_v0)();

    D_8005B110 = 1;
    initPlayerSession();
    startDialogScene();
    temp_v0 = M2C_FIELD(itemCallbacks, M2C_UNK (**)(), 0xC);
    if (temp_v0 != NULL) {
        temp_v0();
    }
}

