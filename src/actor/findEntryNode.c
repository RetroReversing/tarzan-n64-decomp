#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 off : 24;
    s32 idx : 8;
} Ent;

typedef struct {
    s32 a;
    s32 b;
} Sub;

typedef struct {
    u8 pad0[0xC];
    s32 base;
    u8 pad1[0x24];
    Sub subs[1];
} Obj;

typedef struct {
    s32 unk0;
    s32 next_off;
} Node;

/* Finds the node an entry points at (relative to the owner's base or one of its sub-bases) and returns the data after it, or NULL if the offset or next link is zero. */ void *findEntryNode(Ent *entry, Obj *owner) {
    s32 base;
    Node *node;

    if (entry->idx != 0) {
        base = owner->subs[entry->idx - 1].a;
        if (base == 0) {
            return NULL;
        }
        node = (Node *)(base + entry->off);
    } else {
        node = (Node *)(owner->base + entry->off);
    }
    if (node->next_off == 0) {
        return NULL;
    }
    return (u8 *)node + (node->next_off + 4);
}

