#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void registerWorkerEntry(s32, void *, s32);

/* Registers a worker from a record: the u16 at +0 is the entry size, and the payload starts at +2. */
void registerWorkerFromRecord(s32 workerId, u16 *record) {
    registerWorkerEntry(workerId & 0xffff, record + 2, *record);
}

