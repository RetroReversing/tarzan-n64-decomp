#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to __osPfsSelectBank in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045370 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079EC0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055C70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094E10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
int __osContRamWrite(int a, int b, int c, char *d, int e);

/* Selects bank `bank` of the controller pak: fills a 32-byte block with the bank number and
 * writes it to the pak at 0x400 (the bank-select page). On success, records the bank in
 * the pak state at +0x65. */
/* Selects bank `bank` of the controller pak: fills a 32-byte block with the bank number and writes it to the pak at 0x400 (the bank-select page). On success, records the bank in the pak state at +0x65. */ void __osPfsSelectBank(char *pakState, char bank) {
    char bankBlock[32];
    int idx;

    for (idx = 31; idx >= 0; idx--) {
        bankBlock[idx] = bank;
    }
    if (__osContRamWrite(*(int *)(pakState + 4), *(int *)(pakState + 8), 0x400, bankBlock, 0) == 0) {
        pakState[0x65] = bank;
    }
}

