#include "decompdecomp_sync_50d655fce53936df324a.h"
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

M2C_UNK func_80001530(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8024A74C();                            /* extern */
extern void *D_801921C8;
extern s32 D_8024D688;
extern s32 D_8024D694;
extern s32 D_8024EBA8;

/* Plays the track reset sound, clears the track playback flags and the player's track field. */ void resetPlayerTrackFlags(void) {
    D_8024EBA8 = 0;
    D_8024D694 = 0;
    func_8024A74C();
    func_80001530(0x95, 0, 0);
    D_8024D688 = 0;
    M2C_FIELD(D_801921C8, s16 *, 0xA2) = 0;
}

