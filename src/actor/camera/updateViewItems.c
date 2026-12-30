#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#define NULL ((void *)0)
typedef struct {
    s32 flags;
    u8 pad04[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad0b[0x55];
} Item;

typedef struct {
    u8 pad00[0x18];
    u32 count;
    Item *items;
} List;

void buildCameraView(void *arg0, void *arg1, void *arg2);
extern List *activeViewDesc;
extern char camTargetPosX[];

/* Walks the view item list from the last entry back to the first. Items flagged 2 either copy their RGB into the view setup block (flag 1) or rebuild the camera view from camTargetPosX. */
void updateViewItems(List *items) {
    s32 remaining;
    Item *viewItem;
    if (items->count != 0) {
        viewItem = items->items;
        for (remaining = items->count - 1; remaining != -1; remaining--) {
            if (viewItem->flags & 2) {
                if (viewItem->flags & 1) {
                    if (activeViewDesc != NULL && activeViewDesc->count >= 3) {
                        ((u8 *)activeViewDesc->items)[0x58] = viewItem->r;
                        ((u8 *)activeViewDesc->items)[0x59] = viewItem->g;
                        ((u8 *)activeViewDesc->items)[0x5a] = viewItem->b;
                    }
                } else {
                    buildCameraView(viewItem, camTargetPosX, (u8 *)activeViewDesc->items + 0x40);
                }
            }
            viewItem++;
        }
    }
}

