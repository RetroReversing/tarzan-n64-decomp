#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { u16 key; s16 state; u8 pad[0x18]; } KeyEntry;
typedef struct { KeyEntry *list; s32 arg; u16 count; } KeyTableSlot;
extern s32 keyTableUsed;
extern KeyTableSlot keyTables[];
void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 D_80078D84[];
extern u8 D_80078D88[];

/* Registers a 0xFFFF-terminated key list in a free slot (max 8) and resets each entry's state;
 * returns 0 if the table is full. A list already registered returns 1 without adding it again. */
u8 keyTableRegister(s32 keyList, s32 keyArg) {
    s32 slot;
    u16 count;
    u16 i;
    KeyEntry *entry;

    for (slot = 0; slot < keyTableUsed; slot++) {
        if (keyTables[slot].list == keyList) {
            break;
        }
    }
    if (slot != keyTableUsed) {
        return 1;
    }
    if (slot < 8) {
    count = 0;
    for (entry = keyList; entry->key != 0xFFFF; entry++) {
        count++;
    }
    workerLockAcquire();
    entry = keyList;
    slot = keyTableUsed;
    *(KeyEntry **)((u8 *)keyTables + slot * 12) = entry;
    *(u16 *)(D_80078D88 + slot * 12) = count;
    *(s32 *)(D_80078D84 + slot * 12) = keyArg;
    slot = count;
    for (i = 0; i < (u32)slot; i++, entry++) {
        entry->state = 0;
    }
    keyTableUsed++;
    workerLockRelease();
    return 1;
    }
    return 0;
}
