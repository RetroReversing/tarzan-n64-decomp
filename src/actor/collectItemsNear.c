#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 playSfxAt(s32, s32, void *);

typedef struct Node Node;
struct Node {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x14];
    Node *next;
};

typedef struct {
    u8 pad0[0x38];
    Node *head;
    u8 pad3C[0x2];
    s16 unk3E;
} Entry;

typedef struct {
    s32 count;
    Entry *entries[1];
} Table;

extern struct {
    s32 unk0;
    Table *table;
} vineList;

/* Drops the actor by 0x60, plays its sound, and flags every vine entry that has a node within range of it. */ void collectItemsNear(Node *actor) {
    s32 i;
    Entry *entry;
    Node *node;
    s32 dx;
    s32 dy;
    s32 dz;

    actor->y -= 0x60;
    playSfxAt(0x162, 0, &actor->x);
    for (i = 0; i < vineList.table->count; ) {
        i++;
        entry = ((Entry **)vineList.table)[i];
        node = entry->head;
        while (node != NULL) {
            dx = actor->x - node->x;
            dy = actor->y - node->y;
            dz = actor->z - node->z;
            if (dx * dx + dy * dy + dz * dz <= 0xFFFFFF) {
                entry->unk3E = -1;
            }
            node = node->next;
        }
    }
}

