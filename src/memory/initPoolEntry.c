#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u32 word0;
    s32 word4;
} PoolNode;

typedef struct {
    u16 kind;
    s16 key;
    PoolNode *node;
} PoolEntry;

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} KeyTmp;

PoolNode *popPoolNode(void);
PoolNode *popFreeListNode(void);

/* Takes a node from the pool (or the free list for kinds 0x11 and up) and packs its fields into the entry's key. */
void initPoolEntry(PoolEntry *entry) {
    KeyTmp tmp;
    u32 word0;
    s32 word4;

    if (entry->kind < 0x11) {
        entry->node = popPoolNode();
    } else {
        entry->node = popFreeListNode();
    }
    word0 = entry->node->word0;
    tmp.a = word0;
    word4 = entry->node->word4;
    tmp.b = word4;
    tmp.c = entry->kind;
    tmp.d = 1;
    entry->key = (word4 << 6) | ((word0 >> 4) & 0x3F);
}
