#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void emptyPtrStub(); extern u32 keyTableUsed; extern char keyTables[]; extern char D_80078D84[];
/* Finds the 0x1C-byte entry with wantedId in the 0xFFFF-terminated list. On the first acquire it resolves the
 * entry's address and runs init; then it bumps the refcount. Always returns 1. */
s32 acquireResourceEntry(s32 wantedId, u16 *entries) {
    void *initArgs[3];
    u32 tableIndex = 0;
    u32 tableCount = keyTableUsed;
    char *entry = (char *)entries;
    u32 entryId;
    s32 tableOffset, idx;
    if (tableCount) {
        s32 keyOff = 0;
        for (;;) {
            if (*(void **)(keyTables + keyOff) != entry) { tableIndex++; keyOff += 0xC; if (tableIndex < tableCount) continue; }
            break;
        }
    }
    entryId = *(u16 *)entry;
    if ((u16)entryId != 0xFFFF) {
        wantedId &= 0xFFFF; tableOffset = tableIndex * 12;
        do {
            if (entryId == wantedId) {
                if (*(u16 *)(entry + 2) == 0) {
                    s32 resOffset, resBase;
                    resOffset = *(s32 *)(entry + 4);
                    resBase = *(s32 *)(D_80078D84 + tableOffset);
                    initArgs[0] = entry + 0xC;
                    *(s32 *)(entry + 8) = resOffset + resBase;
                    emptyPtrStub(&initArgs, entry + 8, tableIndex, entryId);
                }
                (*(u16 *)(entry + 2))++;
                break;
            }
            entry += 0x1C;
            entryId = *(u16 *)entry;
        } while (entryId != 0xFFFF);
    }
    return 1;
}
