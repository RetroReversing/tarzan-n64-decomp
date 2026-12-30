#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    s32 minX, minY, minZ;
    s32 maxX, maxY, maxZ;
} Bounds;

typedef struct {
    Vec3i pos;
    u8 pad[0xE];
    u16 flags;
} Item;

typedef struct {
    u8 pad0[0x4];
    void (*fn4)(void);
    void (*fn8)(Item *);
    u8 padC[0x10];
    void (*fn1C)(void);
} Callbacks;

extern s32 itemArrayCount;
extern Bounds itemActiveBounds;
extern s32 cullBoundsMinX;
extern Callbacks *itemCallbacks;
extern Item *itemArray;

void func_8000AAA4(Item *);
void setCamTargetBounds(Bounds *, s32 *);

/* Runs the item callbacks, then updates each live item: items with flag 0x40 are handled directly, others use the item update callback or, when there is none, are handled if they fall inside the active bounds. */
void updateItemList(void) {
    Item *item = itemArray;
    void (*itemUpdateFn)(Item *) = itemCallbacks->fn8;
    s32 itemIndex;
    Vec3i itemPos;

    if (itemCallbacks->fn1C != NULL) {
        itemCallbacks->fn1C();
    }
    if (itemCallbacks->fn4 != NULL) {
        itemCallbacks->fn4();
    } else {
        setCamTargetBounds(&itemActiveBounds, &cullBoundsMinX);
    }
    for (itemIndex = 0; itemIndex < itemArrayCount; itemIndex++, item++) {
        if (!(item->flags & 0x8001)) {
            if (item->flags & 0x40) {
                func_8000AAA4(item);
            } else if (itemUpdateFn != NULL) {
                itemUpdateFn(item);
            } else {
                itemPos = item->pos;
                if (itemPos.x > itemActiveBounds.minX && itemPos.x < itemActiveBounds.maxX &&
                    itemPos.z > itemActiveBounds.minZ && itemPos.z < itemActiveBounds.maxZ) {
                    func_8000AAA4(item);
                }
            }
        }
    }
}

