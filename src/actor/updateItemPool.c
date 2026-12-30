#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 min;
    Vec3 max;
} Bounds;

typedef struct {
    Vec3 pos;
    u8 pad[0x0E];
    u16 flags;
} Item;

typedef struct {
    s32 unk0;
    void (*fn1)(void);
    void (*fn2)(Item *);
} Callbacks;

void func_8000AAA4(Item *);
void setCamTargetBounds(Bounds *, s32 *);

extern s32 itemArrayCount;
extern Bounds itemActiveBounds;
extern s32 cullBoundsMinX;
extern Callbacks *itemCallbacks;
extern Item *itemArray;

/* Runs the item pool update: calls the pre-update hook (or refreshes the active bounds), then updates each live item in the bounds with the per-item hook or the default handler. */ void updateItemPool(void) {
    Vec3 pos;
    void (*fn2)(Item *);
    void (*fn1)(void);
    s32 itemIndex;
    Item *poolItem;

    fn1 = itemCallbacks->fn1;
    poolItem = itemArray;
    fn2 = itemCallbacks->fn2;
    if (fn1 != NULL) {
        fn1();
    } else {
        setCamTargetBounds(&itemActiveBounds, &cullBoundsMinX);
    }
    for (itemIndex = 0; itemIndex < itemArrayCount; itemIndex++, poolItem++) {
        if (!(poolItem->flags & 0x8001)) {
            if (fn2 != NULL) {
                fn2(poolItem);
            } else {
                pos = poolItem->pos;
                if (pos.x > itemActiveBounds.min.x && pos.x < itemActiveBounds.max.x &&
                    pos.z > itemActiveBounds.min.z && pos.z < itemActiveBounds.max.z) {
                    func_8000AAA4(poolItem);
                }
            }
        }
    }
}

