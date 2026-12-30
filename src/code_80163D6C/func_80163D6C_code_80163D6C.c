#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setupEntryViewport(void *, s32, s32, void *, s32);
void waitForViewGfxIfActive(void);

extern s32 D_80168714[];
extern s32 selectedSlot;
extern void *activeViewDesc;
extern u8 D_8016858C[];
extern u8 D_801685B0[];

void func_80163D6C_code_80163D6C(void) {
    s32 sp18[2];

    sp18[0] = 0;
    sp18[1] = 0;
    waitForViewGfxIfActive();
    if (selectedSlot >= 0) {
        setupEntryViewport(D_8016858C, (s32) sp18, 1, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_801685B0 + (selectedSlot * 0x24), (s32) sp18, D_80168714[selectedSlot], *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_8016858C, (s32) sp18, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    }
}

