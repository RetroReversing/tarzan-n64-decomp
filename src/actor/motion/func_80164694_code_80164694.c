#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* Reads the next value from a sequence stream: follows jump words (0x80000000, link pointer at +4), stores the value as s16 in state+0xC, and returns the advanced cursor. Returns the -1 end marker's position unchanged. */ s32 *func_80164694_code_80164694(void *state, s32 *cursor) {
    while (*cursor == 0x80000000) {
        cursor = *(s32 **)((s8 *)cursor + 4);
    }
    if (*cursor == -1) {
        return cursor;
    }
    *(s16 *)((s8 *)state + 0xC) = (s16) *cursor;
    return cursor + 1;
}

