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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80233528(M2C_UNK);                     /* extern */
extern void *playerMeter;
extern s32 D_8019223C;

/* Starts player anim 0x2C, then copies the global D_8019223C into the player meter at +0x1C. */ void startPlayerMeterAnimAndSync(void) {
    func_80233528(0x2C);
    M2C_FIELD(playerMeter, s32 *, 0x1C) = (s32) D_8019223C;
}

