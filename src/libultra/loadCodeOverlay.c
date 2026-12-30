#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 dmaCopyFromRom();
s32 memsetBytes();
s32 osInvalDCache();
s32 osInvalICache();
s32 osWritebackDCacheAll();
extern char D_65ED0[];
extern char D_75510[];
extern char D_801749F0[];
extern char coinMeterAngle[];
extern char D_80192350[];
extern char D_A9540[];
extern char initChildFromParent[];

/* Loads overlay 0 or 1 into RAM at 0x8015C000: DMAs its code from ROM, zeroes its bss after it, and invalidates the caches so the new code runs. */ void loadCodeOverlay(s32 overlayIndex) {
    char *romStart;
    s32 romSize;
    s32 bssSize;
    s32 totalSize;

    if (overlayIndex == 0) {
        romStart = D_65ED0;
        romSize = D_75510 - romStart;
        bssSize = D_801749F0 - (initChildFromParent + 0xA8);
    } else {
        romStart = D_75510;
        romSize = D_A9540 - romStart;
        bssSize = D_80192350 - coinMeterAngle;
    }
    osWritebackDCacheAll();
    totalSize = romSize + bssSize;
    osInvalDCache(0x8015C000, totalSize);
    memsetBytes(0x8015C000, 0, totalSize);
    osInvalICache(0x8015C000, totalSize);
    dmaCopyFromRom(0x8015C000, romStart, romSize);
}

