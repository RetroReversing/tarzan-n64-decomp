#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 size;
    s32 rom;
    s32 ram;
} DmaEntry;
extern s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
extern u8 D_800653A8[];
extern u16 dmaEntryCount;
extern u16 dmaNextIndex;
extern DmaEntry *volatile dmaEntryTable;
extern u8 D_80088BE0[];

/* Starts the DMA for the next entry in the table. Returns 1 if a transfer was started, 0 when the
 * table has no entries left. */
s32 dmaStartNextEntry(void) {
    u16 *p = &dmaNextIndex;
    u32 index = *p;
    s32 ret;
    if (index >= dmaEntryCount) {
        ret = 0;
    } else {
        u32 next = index + 1;
        DmaEntry *entry;
        DmaEntry *b0;
        s32 ram;
        u32 reread;
        DmaEntry *base;
        next = (*p = next);
        b0 = dmaEntryTable;
        entry = (DmaEntry *)((u32)(next * sizeof(DmaEntry)) + (u32)b0);
        ram = *(volatile s32 *)&entry[-1].ram;
        reread = *(volatile u16 *)p;
        base = dmaEntryTable;
        osPiStartDma(D_800653A8, 0, 0, entry[-1].rom, ram,
                     base[reread - 1].size, (s32)D_80088BE0);
        ret = 1;
    }
    return ret;
}
