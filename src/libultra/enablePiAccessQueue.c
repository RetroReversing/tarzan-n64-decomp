#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80011720 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075150 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043290 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0F70 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C610 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to transformPointByMatrix in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA6D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 __osPiAccessQueueEnabled;
extern M2C_UNK piAccessMsgBuf;
extern M2C_UNK __osPiAccessQueue;

/* Turns on PI access queueing and creates the one-slot PI access message queue, then posts an initial message so the first waiter can proceed. */ void enablePiAccessQueue(void) {
    __osPiAccessQueueEnabled = 1;
    osCreateMesgQueue(&__osPiAccessQueue, &piAccessMsgBuf, 1);
    osSendMesg(&__osPiAccessQueue, 0, 0);
}

