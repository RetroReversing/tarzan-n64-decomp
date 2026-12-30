#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 entryIdTable[];
extern u16 playerContactFlags;

void deactivateEntryById(u16);
void freeEntryById(u16);

/* Looks up entryIdTable[tableIndex] and frees that entry when the 0x4000 input bit is set, otherwise just deactivates it. */ void playTableEffect(s32 tableIndex) {
    if (playerContactFlags & 0x4000) {
        freeEntryById(*(u16 *)((u8 *)entryIdTable + ((tableIndex & 0xFF) * 2)));
        return;
    }
    deactivateEntryById(*(u16 *)((u8 *)entryIdTable + ((tableIndex & 0xFF) * 2)));
}
