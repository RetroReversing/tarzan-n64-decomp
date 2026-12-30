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

M2C_UNK func_8000AAA4(s32);                         /* extern */
s32 isPosInProbeZoneStrict(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK camTargetPosX;

/* Calls func_8000AAA4 for selectedEntryIndex when the camera target position lies inside that probe zone. */ void spawnActorIfInProbeZone(s32 selectedEntryIndex) {
    if (isPosInProbeZoneStrict(&camTargetPosX, selectedEntryIndex) != 0) {
        func_8000AAA4(selectedEntryIndex);
    }
}

