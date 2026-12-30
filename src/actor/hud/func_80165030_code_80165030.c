#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x3C];
    s32 f3C;
    s32 f40;
    s32 f44;
    u8 pad2[0xFC];
} Slot;

typedef struct {
    Slot *p;
    u8 pad[8];
} Entry;

extern Entry hudRowEntries[];
extern u8 syncObjectSlots[];

/* Links a HUD row to its sync object slot and clears the slot's three counters (+0x3C, +0x40, +0x44). */ void func_80165030_code_80165030(s32 rowIndex) {
    Entry *entry = &hudRowEntries[rowIndex];
    Slot *slot = &((Slot *)(syncObjectSlots + 0x3EC))[rowIndex];

    entry->p = slot;
    slot->f3C = 0;
    slot->f40 = 0;
    slot->f44 = 0;
}

