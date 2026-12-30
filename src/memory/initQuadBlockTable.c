#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 *allocQuadBlock();
extern s32 quadBlockCursor;
extern s32 quadBlockFreeCount;
extern s32 *quadBlockTable;
extern char quadBlockHeap[];
extern s32 quadBlockSweepIndex;
extern u32 quadBlockCount;

/* Sets the quad block count to 0x400, allocates a zeroed pointer table for it, and resets the cursors. */ void initQuadBlockTable(void) {
    s32 *table;
    s32 *slot;
    u32 i;
    u32 count;
    s32 pad[2];

    quadBlockCount = 0x400;
    table = allocQuadBlock(0x1000, quadBlockHeap);
    count = quadBlockCount;
    quadBlockTable = table;
    /*__repair_loop_weight*/do {do {do { i = 0; } while (0);} while (0);} while (0);
    if (count != 0) {
        slot = table;
        do {
            *slot = 0;
            i += 1;
            slot += 1;
        } while (i < count);
    }
    quadBlockCursor = 0;
    quadBlockFreeCount = 0;
    quadBlockSweepIndex = 0;
}

