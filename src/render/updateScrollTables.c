#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 off0;
    s32 off4;
} ScrollTable;

typedef struct {
    u8 pad[0x14];
} ScrollFrame;

typedef struct {
    u8 pad[0x10];
} ScrollRow;

void scrollEntryRows(void *, void *);
void advanceScrollFrame(void *, void *);

/* Walks the two scroll lists of a scroll table: each frame entry advances its scroll, and each row entry scrolls its rows. */
void updateScrollTables(u8 *owner) {
    ScrollTable *table = *(ScrollTable **)(owner + 0x14);
    if (table != NULL) {
        if (table->off0 != 0) {
            s32 *list = (s32 *)((u8 *)table + table->off0);
            s32 count = *list;
            ScrollFrame *frame = (ScrollFrame *)(list + 1);
            for (count -= 1; count != -1; count--) {
                advanceScrollFrame(frame, owner);
                frame++;
            }
        }
        if (table->off4 != 0) {
            s32 *list = (s32 *)((u8 *)table + (table->off4 + 4));
            s32 count = *list;
            ScrollRow *row = (ScrollRow *)(list + 1);
            for (count -= 1; count != -1; count--) {
                scrollEntryRows(row, owner);
                row++;
            }
        }
    }
}
