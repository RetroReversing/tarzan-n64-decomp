#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern void *activeViewDesc;
extern M2C_UNK updatePathSegmentProgress;

/* Sets up the viewport for the list entry at the current index when its status is non-negative, then releases stale entries from the list. */ void refreshViewEntryAndRelease(void *list) {
    s32 entryView;
    s32 entryStatus;
    void *entry;

    entry = M2C_FIELD(list, s32 *, 8) + (M2C_FIELD(list, s32 *, 0x24) * 0x18);
    entryStatus = M2C_FIELD(entry, s32 *, 4);
    if (entryStatus >= 0) {
        entryView = M2C_FIELD(entry, s32 *, 0);
        if (entryView != 0) {
            setupEntryViewport(entryView + 4, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), entryStatus, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
    }
    releaseStaleEntries(M2C_FIELD(list, s32 *, 0) + 4, 2);
}

