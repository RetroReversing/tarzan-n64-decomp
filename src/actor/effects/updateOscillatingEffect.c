#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
void * playSfxAt(s32, void **, void *);
extern s16 angleSinTable[];
extern s16 angleCosTable[];

/* Advances the effect's phase by 0x20 and sets the child's sway from the sin/cos tables, mode 0 sways in y only and mode 1 in x and y. Plays sound 0x4D when the child's y sway reaches zero. */ void updateOscillatingEffect(void *effect) {
    char __repair_stack_padding[8];
    void *child;

    if (*(s32 *)((u8 *)effect + 0x50) == 0) {
        *(s16 *)((u8 *)*(void **)((u8 *)effect + 0x38) + 0xA4) =
            (*(s16 *)((u8 *)angleSinTable + ((*(s32 *)((u8 *)effect + 0x4C) & 0xFFF) * 4)) * 0x19) >> 9;
    }
    if (*(s32 *)((u8 *)effect + 0x50) == 1) {
        *(s16 *)((u8 *)*(void **)((u8 *)effect + 0x38) + 0xA2) =
            (*(s16 *)((u8 *)angleSinTable + ((*(s32 *)((u8 *)effect + 0x4C) & 0xFFF) * 4)) * 0x10) >> 9;
        *(s16 *)((u8 *)*(void **)((u8 *)effect + 0x38) + 0xA4) =
            (*(s16 *)((u8 *)angleCosTable + ((*(s32 *)((u8 *)effect + 0x4C) & 0xFFF) * 4)) * 0x19) >> 9;
    }
    child = *(void **)((u8 *)effect + 0x38);
    if (*(s16 *)((u8 *)child + 0xA4) == 0) {
        playSfxAt(0x4D, NULL, (u8 *)child + 0x14);
    }
    *(s32 *)((u8 *)effect + 0x4C) = (*(s32 *)((u8 *)effect + 0x4C) + 0x20) & 0xFFF;
}

