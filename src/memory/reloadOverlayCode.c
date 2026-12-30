#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct CacheEnt {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} CacheEnt;

void osWritebackDCacheAll(void);
void osInvalDCache(void *addr, s32 size);
void osInvalICache(void *addr, s32 size);
void memsetBytes(void *addr, s32 b, s32 c);
void dmaCopyFromRom(void *addr, s32 b, s32 c);

extern s8 selectedEntryIndex;
extern CacheEnt overlayLoadTable[];

/* Reloads the code overlays for the current selectedEntryIndex: writes back and invalidates the caches, then clears and copies both overlay regions using overlayLoadTable. */ /* Reloads the code overlays for the current selectedEntryIndex: writes back and invalidates the caches, zeroes and copies both overlay regions from overlayLoadTable. */ void reloadOverlayCode(void) {
    s32 codeSize;
    s8 *modeIdx = &selectedEntryIndex;

    if (overlayLoadTable[*modeIdx].c != 0) {
        codeSize = overlayLoadTable[*modeIdx].d - overlayLoadTable[*modeIdx].c;
        osWritebackDCacheAll();
        osInvalDCache((void *)0x80232000, 0xE000);
        memsetBytes((void *)0x80232000, 0, 0xE000);
        osInvalICache((void *)0x80232000, codeSize);
        dmaCopyFromRom((void *)0x80232000, overlayLoadTable[*modeIdx].c, codeSize);
    }
    codeSize = overlayLoadTable[*modeIdx].b - overlayLoadTable[*modeIdx].a;
    osWritebackDCacheAll();
    osInvalDCache((void *)0x80240000, 0x10000);
    memsetBytes((void *)0x80240000, 0, 0x10000);
    osInvalICache((void *)0x80240000, codeSize);
    dmaCopyFromRom((void *)0x80240000, overlayLoadTable[*modeIdx].a, codeSize);
}

