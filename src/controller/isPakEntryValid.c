#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 stringCompare(char *a, char *b);
extern u8 pakEntries[];
extern u8 D_80069C51[];
extern u8 D_80069A54[];
extern u8 D_80069A58[];
extern u8 needUniqueCode;
extern char saveTitle[];
extern char D_80064704[];

/* Checks whether controller pak save slot index holds a save for this game: the entry must be in use, carry the game's ID header, and (unless a unique code is needed) match the saved title and tag. */ s32 isPakEntryValid(s32 index) {
    s32 pakOff = index * 23;
    s32 headerOff = index << 5;

    if (pakEntries[pakOff] != 0) {
        if (*(u32 *)(D_80069A54 + headerOff) != 0x4E544145) goto fail;
        if (*(u16 *)(D_80069A58 + headerOff) != 0x3532) goto fail;
        if (needUniqueCode != 0) return 1;
        if (stringCompare(D_80069C51 + pakOff, saveTitle) != 0) goto fail;
        if (stringCompare(D_80069C51 + 0x11 + pakOff, D_80064704) != 0) goto fail;
        return 1;
    }
fail:
    return 0;
}

