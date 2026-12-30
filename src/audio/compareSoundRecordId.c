#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Search comparator for binarySearchRecords: returns searchKey minus recordKey, so the sign gives the search direction. */ s32 compareSoundRecordId(u16 *searchKey, u16 *recordKey) {
    return *searchKey - *recordKey;
}

