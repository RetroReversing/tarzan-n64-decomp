#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void func_80165030_code_80165030(s32 arg0) {
    Entry *e = &hudRowEntries[arg0];
    Slot *s = &((Slot *)(syncObjectSlots + 0x3EC))[arg0];

    e->p = s;
    s->f3C = 0;
    s->f40 = 0;
    s->f44 = 0;
}

