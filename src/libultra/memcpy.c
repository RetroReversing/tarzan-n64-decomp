#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8000C12C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046F04 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A19D4 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B3EC in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8D8C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */ u8 *memcpy(u8 *dst, u8 *src, s32 n) {
    s32 left;
    u8 *srcCur;
    u8 *dstCur;
    u8 value;

    srcCur = src;
    left = n;
    dstCur = dst;
    if (left != 0) {
        do {
            value = *srcCur;
            srcCur += 1;
            left -= 1;
            *dstCur = value;
            dstCur += 1;
        } while (left != 0);
    }
    return dst;
}

