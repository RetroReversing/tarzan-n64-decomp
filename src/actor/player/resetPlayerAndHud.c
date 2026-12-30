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

M2C_UNK resetActorLists();                            /* extern */
M2C_UNK enterItemSelectMode();                            /* extern */
M2C_UNK syncObjectSlots();                            /* extern */
M2C_UNK enterPlayerHurtMode();                            /* extern */
extern s32 D_801900FC;
extern s32 hudScrollSteps;
extern s32 D_8019081C;

/* Sets the three HUD counters to 120 frames, then resets the actor lists and object slots and enters the player-hurt and item-select modes. */ void resetPlayerAndHud(void) {
    hudScrollSteps = 0x78;
    D_801900FC = 0x78;
    D_8019081C = 0x78;
    resetActorLists();
    syncObjectSlots();
    enterPlayerHurtMode();
    enterItemSelectMode();
}

