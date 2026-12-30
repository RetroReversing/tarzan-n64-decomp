#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 resolveSegmentAddr();
s32 keyTableRegister();
s32 acquireResourceEntry();

/* Registers a resource in the key table, then acquires each entry id in the 0xFFFF-terminated list. */
void acquireResourceList(u16 *idList, s32 resource, s32 table) {
    u16 id;

    if (keyTableRegister(table, resolveSegmentAddr(resource)) & 0xFF) {
        id = *idList;
        if ((id & 0xFFFF) != 0xFFFF) {
            do {
                idList++;
                acquireResourceEntry(id, table);
                id = *idList;
            } while (id != 0xFFFF);
        }
    }
}

