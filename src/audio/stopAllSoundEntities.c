#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80090F68 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 sndStopEntity();
extern char sSoundEntities[];

/* Stops the sound entity in each of the eight sSoundEntities slots (0xFF8 bytes apart). */ void stopAllSoundEntities(void) {
    s32 entityId;
    s32 slotOffset;
    u32 slotCount;

    slotCount = 0;
    slotOffset = 0;
    do {
        entityId = *(s32 *)(sSoundEntities + slotOffset);
        slotOffset += 0xFF8;
        slotCount += 1;
        sndStopEntity(entityId);
    } while (slotCount < 8U);
}

