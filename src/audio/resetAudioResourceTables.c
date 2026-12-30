#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

s32 noopAudioResetHook();
extern s32 keyTableUsed;
extern s32 refEntryCount;
extern s32 countedEntryCount;
extern s32 keyTableCount;
extern s32 sortedEntryCount;
extern char sortedBuckets[];
extern char D_8007E1F2[];
extern s32 soundRecordCount;

/* Resets the audio resource counters and key table, then clears the 16-bit bucket entries in
 * sortedBuckets and D_8007E1F2 (one every 4 bytes, up to 0x800) and calls noopAudioResetHook. */
void resetAudioResourceTables(void) {
    s32 offset;

    offset = 0;
    keyTableUsed = 0;
    refEntryCount = 0;
    countedEntryCount = 0;
    keyTableCount = 0;
    soundRecordCount = 0;
    sortedEntryCount = 0;
    do {
        *(s16 *)(sortedBuckets + offset) = 0;
        *(s16 *)(D_8007E1F2 + offset) = 0;
        offset += 4;
    } while (offset < 0x800);
    noopAudioResetHook();
}

