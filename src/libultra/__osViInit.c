#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80011520 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074910 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047E30 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0C90 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC40 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osProbeTLB in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 viContextBuffer[];
extern s16 osViSwapPending;
extern s32 D_800630A4;
extern s16 D_800630D2;
extern s32 D_800630D4;
extern V *viTvTimings;
extern u8 *__osViCurr;
extern V *__osViNext;
extern u8 osViTimingsPal[];
extern u8 viTvTimingsMpal[];
extern u8 viTimingsNtsc[];
extern s32 osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the TV timing table for the console's TV type, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(viContextBuffer, 0x60);
    __osViCurr = viContextBuffer;
    __osViNext = (V *)(viContextBuffer + 0x30);
    D_800630D2 = 1;
    osViSwapPending = 1;
    D_800630D4 = 0x80000000;
    D_800630A4 = 0x80000000;
    if (osTvType == 0) {
        viTvTimings = (V *)osViTimingsPal;
    } else if (osTvType == 2) {
        viTvTimings = (V *)viTvTimingsMpal;
    } else {
        viTvTimings = (V *)viTimingsNtsc;
    }
    __osViNext->unk0 = 0x20;
    __osViNext->unkC = __osViNext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    osViSwapContext();
}

