#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80047B10 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B940 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4970 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801950B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E7B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2EC0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064B80 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);
/* Reads one word from a PIF/SI device address once the serial interface is idle; returns -1 if it is still busy. */ s32 siRawReadIo(s32 devAddr, s32 *data) {
    if (siIsBusy() != 0) return -1;
    *data = *(volatile s32 *)((u32)devAddr | 0xA0000000U);
    return 0;
}
