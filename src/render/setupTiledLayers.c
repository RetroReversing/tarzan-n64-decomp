#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x3C];
    s32 off;
    u8 pad40[0x20];
} Item;

typedef struct {
    u8 pad0[0x10];
    s32 base;
    u8 pad14[4];
    s32 count;
    Item *list;
} Obj;

s32 setupTiledLayer(s32, Item *, Obj *);

/* Runs setupTiledLayer for each entry in the layer's list, passing the layer base plus the entry offset. */ void setupTiledLayers(Obj *layer) {
    s32 entryCount = layer->count;
    s32 remaining;
    Item *entry;
    do {
        if (entryCount != 0) {
            entry = layer->list;
            for (remaining = entryCount - 1; remaining != -1; remaining--) {
                setupTiledLayer(layer->base + entry->off, entry, layer);
                entry++;
            }
        }
    } while (0);
}

