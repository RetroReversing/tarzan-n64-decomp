#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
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

/* Follows the offset at +4 of a reference record to an entry. Returns 0 when the entry's word at +4
 * is 0; otherwise returns that word plus the record's word at +0. */
s32 getOffsetRefValue(void *ref) {
    s32 value;

    value = M2C_FIELD((M2C_FIELD(ref, s32 *, 4) + (s32)ref), s32 *, 4);
    if (value == 0) {
        return 0;
    }
    return value + M2C_FIELD(ref, s32 *, 0);
}
