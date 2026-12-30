#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80076CB4 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800794D4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056374 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page (retrying once on a bank error), then compares it with the stored ID. Returns 0 if it matches, 2 if it does not, or the read error code. */ s32 __osCheckId(void *pfs)
{
    s32 idBlock[8];
    s32 status;

    if (*(u8 *)((char *) pfs + 0x65) != 0) {
        status = __osPfsSelectBank(pfs, 0);
        if (status == 2) {
            status = __osPfsSelectBank(pfs, 0);
        }
        if (status != 0) {
            return status;
        }
    }
    status = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBlock);
    if (status != 0) {
        if (status != 2) {
            return status;
        }
        status = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBlock);
        if (status != 0) {
            return status;
        }
    }
    return (bcmp((char *) pfs + 0xC, idBlock, 0x20) != 0) * 2;
}

