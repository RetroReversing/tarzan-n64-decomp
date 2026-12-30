#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

s32 queueFileLoadPlain(M2C_UNK, s32, void *, s32);       /* extern */

/* If the owner's table entry at index has no data and its handle is still -1, loads it through queueFileLoadPlain and stores the returned handle. */ void loadTableEntryIfUnset(void *owner, M2C_UNK source, s32 index) {
    void *entry;
    void *table;

    table = M2C_FIELD(owner, void **, 0xC);
    entry = table + (M2C_FIELD(table, s32 *, 0x24) + 0x24) + ((index * 0x10) + 4);
    if ((M2C_FIELD(entry, s32 *, 8) == 0) && (M2C_FIELD(entry, s32 *, 0xC) == -1)) {
        M2C_FIELD(entry, s32 *, 0xC) = queueFileLoadPlain(source, M2C_FIELD(entry, s32 *, 0), entry + 8, M2C_FIELD(entry, s32 *, 4));
    }
}

