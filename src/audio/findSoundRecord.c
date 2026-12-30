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

s32 binarySearchRecords();
extern s16 D_80078D70;
extern s32 soundRecordCount;
extern char D_800829F6[];
extern char D_800829F8[];
extern s32 compareSoundRecordId;

/* Searches each sound bank's sorted records for soundId; returns the record or 0. */
s32 findSoundRecord(s16 soundId) {
int __repair_literal;

    s32 byteOffset;
    s32 bankIndex;
    s32 foundRecord;

    D_80078D70 = soundId;
    bankIndex = 0;
__repair_literal = 0;

    if (soundRecordCount > __repair_literal) {
        s32 *callback = &compareSoundRecordId;
        byteOffset = 0;
        for (;;) {
            foundRecord = binarySearchRecords(&D_80078D70, *(s32 *)(D_800829F8 + byteOffset), *(u16 *)(D_800829F6 + byteOffset), 0xC, callback);
            bankIndex += 1;
            if (foundRecord != 0) {
                break;
            }
            byteOffset += 8;
            if (bankIndex >= soundRecordCount) {
                goto block_4;
            }
        }
    } else {
block_4:
        foundRecord = 0;
    }
    return foundRecord;
}

