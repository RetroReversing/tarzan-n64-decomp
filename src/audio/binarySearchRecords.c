#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Binary search over count fixed-size records starting at base, stride bytes apart, using compare(key, record) which
 * returns 0 on a match, negative when the key sorts before the record and positive after it. Returns the matching
 * record, or 0 if none matches. */
s32 binarySearchRecords(s32 key, s32 base, s32 count, s32 stride, s32 (*compare)(s32, s32)) {
    s32 record;
    s32 lower;
    s32 mid;
    s32 cmp;
    s32 hi;
    s32 lo;
    s32 sum;

    if (count != 0) {
        lo = 1;
        hi = count;
        do {
            mid = (lo + hi) >> 1;
            lower = mid - 1;
            record = base + stride * lower;
            cmp = compare(key, record);
            if (cmp == 0) {
                return record;
            }
            if (cmp < 0) {
                hi = lower;
            } else {
                lo = mid + 1;
            }
            sum = lo + hi;
        } while (hi >= lo);
    }
    return 0;
}
