#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void requestDialogClose(void);
extern u8 buttonRemapTable[];

/* Steps a button input sequence one frame and returns the buttons mapped to the game's bit order. */ s32 advanceInputSequence(char *seq) {
    u32 buttons;
    s32 frame;
    s32 mapped;
    u32 bit;
    char *entry;

    frame = *(s32 *)(seq + 0x10);
    entry = seq + *(s32 *)(seq + 0xC) * 8;
    if (frame >= *(s32 *)(entry + 0x1C)) {
        *(s32 *)(seq + 0x10) = 1;
        if (*(s32 *)(seq + 0xC) < *(s32 *)(seq + 0x14)) {
            *(s32 *)(seq + 0xC) = *(s32 *)(seq + 0xC) + 1;
        } else {
            requestDialogClose();
        }
    } else {
        *(s32 *)(seq + 0x10) = frame + 1;
    }
    mapped = 0;
    entry = seq + *(s32 *)(seq + 0xC) * 8;
    buttons = *(u32 *)(entry + 0x20);
    for (bit = 0; bit < 16U; bit++) {
        if (buttons & (1 << bit)) {
            mapped |= 1 << buttonRemapTable[bit];
        }
    }
    mapped |= buttons & 0xFFFF0000;
    return mapped;
}

