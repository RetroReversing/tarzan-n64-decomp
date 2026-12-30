#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} UnkDD1B0;

extern u8 contSlot0State[];
extern UnkDD1B0 contState[];

/* Returns the first halfword of the controller state for a slot. The slot is 0 when the pointer is contSlot0State, and 1 otherwise. */
u16 getContButtonsForSlot(void *slot) {
    return contState[slot != contSlot0State].unk0;
}

