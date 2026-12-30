#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} UnkDD1B0;

extern u8 D_800A6A98[];
extern UnkDD1B0 contState[];

/* Returns the first halfword of the controller state for a slot. The slot is 0 when the pointer is D_800A6A98, and 1 otherwise. */
u16 getContButtonsForSlot(void *slot) {
    return contState[slot != D_800A6A98].unk0;
}

