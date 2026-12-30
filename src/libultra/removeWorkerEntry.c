#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80097E14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 workerLockAcquire();
s32 workerLockRelease();
extern char D_800829EC[];
extern s32 soundRecordCount;
extern char soundRecordTable[];

typedef struct { s32 w[2]; } __repair_words2;
/* Removes the entry with the given 16-bit id from the worker table by shifting the later entries down; returns 1 if an entry was removed, 0 if the id was not found. */ s32 removeWorkerEntry(s32 arg0) {
    volatile u64 unused;
    s32 shiftOffset;
    s32 scanCount;
    s32 var_a0;
    s32 shiftIndex;
    s32 index;
    s32 var_v0;
    s32 var_v1;
    void *var_a3;
    void *var_t0;

    scanCount = soundRecordCount;
    var_a0 = arg0;
    index = 0;
    if (scanCount > 0) {
        var_a0 &= 0xFFFF;
        var_v1 = 0;
        for (;;) {
            if (*(u16 *)(soundRecordTable + var_v1) != var_a0) {
                index += 1;
                var_v1 += 8;
                if (index < scanCount) {
                    continue;
                }
            }
            break;
        }
    }
    if (index != soundRecordCount) {
        workerLockAcquire();
        shiftIndex = index + 1;
        shiftOffset = shiftIndex * 8;
        if (shiftIndex < soundRecordCount) {
            var_t0 = shiftOffset + D_800829EC;
            var_a3 = shiftOffset + (D_800829EC + 8);
            do {
                M2C_FIELD(var_t0, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) var_a3 + 0x0);
                var_t0 += 8;
                shiftIndex += 1;
                var_a3 += 8;
            } while (shiftIndex < soundRecordCount);
        }
        soundRecordCount -= 1;
        workerLockRelease();
        return 1;
    }
    return 0;
}

