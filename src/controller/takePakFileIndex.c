#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 pakFileIndex;

/* Takes the next pak file index: returns 0 when none are left, otherwise decrements pakFileIndex and returns the new value's low byte. */ s32 takePakFileIndex(void) {
    s32 index;

    index = pakFileIndex;
    if (index == 0) {
        return 0;
    }
    index = index - 1;
    pakFileIndex = index;
    return index & 0xFF;
}

