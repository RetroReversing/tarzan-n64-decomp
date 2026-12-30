#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x34];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[0xA8];
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    u8 pad114[0x30];
} Struct80086008;

typedef struct {
    u16 unk0;
    u16 flags;
    s32 unk4;
} ItemMeta;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC;
} ItemSrc;

typedef struct {
    Vec3i pos;
    union {
        struct {
            u32 hi : 23;
            u32 lo : 9;
        } bits;
        u32 word;
        ItemSrc *ptr;
    } unkC;
    ItemMeta *meta;
    s16 unk14;
    s16 type;
    u16 unk18;
    u16 flags;
} Item;

typedef struct {
    u16 *table;
    u16 count;
} TableInfo;

typedef struct {
    u8 pad0[0x10];
    TableInfo *info;
} Obj1F8;

typedef struct {
    void (*fn0)(Item *, s32);
    void (*fn4)(void);
    void (*fn8)(Item *);
    u8 padC[0x10];
    void (*fn1C)(void);
} Callbacks;

void actorUpdateTransform(void *);
Item *allocQuadBlock(s32, s32 *);

extern Struct80086008 defaultActorDataTemplate;
extern s32 quadBlockHeap;
typedef struct { s32 count; ItemSrc items[1]; } SrcList;
extern SrcList *itemSpawnList;
extern Obj1F8 *gStageObjectDef;
extern Callbacks *itemCallbacks;
extern u16 bonusCountLimit[];
extern Item *itemArray;
extern s32 itemArrayCount;

/* Rebuilds itemArray from itemSpawnList: each source entry gets a position, type, flags and meta
 * from its table, and the item callbacks run once the array is filled. The array is only
 * allocated once; later calls refresh just the entries flagged 0x8. */
void loadItemArray(void) {
    s32 isNew = 1;
    Struct80086008 spawnState = defaultActorDataTemplate;
    TableInfo *info = gStageObjectDef->info;
    u16 *table = info->table;
    s32 tableCount = info->count;
    s32 srcCount;
    s32 i;
    Item *item;
    ItemSrc *src;
    ItemMeta *meta;
    u16 *counter;
    Vec3i tmp;
    u8 *base;

    bonusCountLimit[0] = 0;
    spawnState.unk108 = 1;
    srcCount = itemSpawnList->count;
    itemArrayCount = srcCount;
    if (srcCount != 0) {
        if (itemArray != NULL) {
            isNew = 0;
        } else {
            itemArray = allocQuadBlock(srcCount * sizeof(Item), &quadBlockHeap);
        }
        if (itemArray != NULL) {
            item = itemArray;
            for (i = 0; i < itemArrayCount; i++, item++) {
                counter = bonusCountLimit;
                src = &itemSpawnList->items[i];
                meta = (ItemMeta *)((u8 *)src + ((src->unkC & ~3) + 0xC));
                item->meta = meta;
                if (meta->flags & 0x10) {
                    (*counter)++;
                }
                if (isNew || (meta->flags & 8)) {
                    item->unkC.word = 0x1FF;
                    item->type = src->unkC & 3;
                    switch (src->unkC & 3) {
                        case 0:
                            item->pos = *(Vec3i *)&src->unk0;
                            break;
                        case 1:
                            spawnState.pos.z = 0;
                            spawnState.pos.x = 0;
                            spawnState.pos.y = src->unk4;
                            item->unkC.bits.lo = src->unk8;
                            spawnState.unk110 = src->unk8 & 0x1FF;
                            item->unkC.bits.hi = src->unk0;
                            spawnState.unk10C = src->unk0 & 0x7FFFFF;
                            actorUpdateTransform(&spawnState);
                            spawnState.pos.x += spawnState.unk54;
                            spawnState.pos.z += spawnState.unk5C;
                            item->pos = spawnState.pos;
                            break;
                        case 2:
                            base = (u8 *)src + src->unk0;
                            item->pos = *(Vec3i *)(base + 0x20);
                            item->unkC.ptr = src;
                            break;
                        case 3:
                            base = (u8 *)src + src->unk0;
                            item->pos = *(Vec3i *)(base + 0x20);
                            item->unkC.ptr = src;
                            break;
                    }
                    if (meta->unk0 < tableCount) {
                        item->unk18 = table[meta->unk0];
                    } else {
                        item->unk18 = 0;
                    }
                    item->flags = (meta->flags & 0xF7FF) << 4;
                    item->unk14 = meta->unk4;
                }
            }
            if (itemCallbacks->fn0 != NULL) {
                itemCallbacks->fn0(itemArray, itemArrayCount);
            }
        } else {
            itemArrayCount = 0;
        }
    }
}

