#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 pakEntries[];
extern s32 pakFileIndex;
extern u8 D_80069DC3;

/* Takes the next Controller Pak entry slot, up to 15. With allowReuse set and the new slot free, it backs the index up by one if an earlier entry is free, so that one is taken first. Returns the flag in D_80069DC3, or the old index once all 15 are used. */ /* Takes the next Controller Pak entry slot, up to 15. When allowReuse is 1 and the new slot is free, it steps back over the earlier free entries so the new slot is taken first. Returns the flag in D_80069DC3, or the old index once all 15 are used. */ u8 allocPakEntry(s32 allowReuse) {
    s32 prevIndex;
    s32 nextIndex;
    s32 scanIndex;
    s32 scanOffset;
    s32 foundFree;

    prevIndex = pakFileIndex;
    nextIndex = prevIndex + 1;
    if (prevIndex >= 0xF) {
        return prevIndex & 0xFF;
    }
    pakFileIndex = nextIndex;
    if ((allowReuse == 1) && (*(pakEntries + (nextIndex * 0x17)) == 0)) {
        scanIndex = prevIndex;
        foundFree = 0;
        if (scanIndex > 0) {
            scanOffset = scanIndex * 0x17;
            do {
                scanIndex -= 1;
                if (*(pakEntries + scanOffset) == 0) {
                    foundFree = 1;
                    pakFileIndex -= 1;
                }
                scanOffset -= 0x17;
            } while ((scanIndex > 0) & (foundFree == 0));
        }
    }
    return D_80069DC3;
}

