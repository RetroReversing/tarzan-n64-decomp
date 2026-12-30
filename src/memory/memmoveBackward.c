#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008C7C0 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8003CEB0 in Waialae Country Club (matched), with its names changed by decompdecomp */
/* identical to func_8007A420 in TRIPLE PLAY 2000 (matched), with its names changed by decompdecomp */
/* identical to memmoveBackward in Starshot (matched), with its names changed by decompdecomp */
/* identical to memmoveBackward in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* identical to func_800160B0 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to memmoveBackward in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089390 in monopoly (matched), with its names changed by decompdecomp */
/* identical to memmoveBackward in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Copies size bytes from srcStart to dstStart, working from the end so overlapping ranges are safe. Uses word copies when both pointers share alignment. */ /* Copies size bytes from srcBase to dstBase, working from the end so overlapping ranges are safe. Uses word copies when both pointers share alignment. */ void *memmoveBackward(void *dstStart, u8 *srcStart, u32 size) {
    u8 *dst = (u8 *)dstStart + size;
    u32 wordCount;
    u8 *src = srcStart;
    src += size;
    if (((u32)(src-dst)&3) != 0) {
        while(size-- != 0) *--dst = *--src;
    } else if(size != 0) {
        if ((u32)dst & 1) { *--dst = *--src; size--; }
        if(size >= 2 && ((u32)dst & 2)) { dst-=2; src-=2; *(u16 *)dst=*(u16 *)src; size-=2; }
        wordCount = size >> 2;
        while(wordCount-- != 0) { dst-=4; src-=4; *(u32 *)dst=*(u32 *)src; }
        if(size & 2) {dst-=2;src-=2;*(u16 *)dst=*(u16 *)src;}
        if(size & 1) dst[-1]=src[-1];
    }
    return dstStart;
}

