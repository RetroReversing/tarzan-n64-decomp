#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to registerWorkerEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 workerLockAcquire();
s32 workerLockRelease();
extern s32 soundRecordCount;
extern char soundRecordTable[];
extern char D_800829F6[];
extern char D_800829F8[];

/* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ /* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ s32 registerWorkerEntry(s32 id, void *data, s16 flags) {
    s16 temp_s1;
    s16 entryFlags;
    u16 flagArg;
    s32 scanOffset;
s32 __repair_phase_temp_a2;
    s32 numEntries;
    s32 matchIdx; volatile s32 reserved[4];
    s32 entryKey;
s32 __repair_phase_var_v1_2;
    void *block;

    flagArg = flags;
    block = data;
    scanOffset = id;
    numEntries = soundRecordCount;
    matchIdx = 0;
    entryKey = scanOffset;
    entryFlags = flagArg;
    if (numEntries > 0) {
        u32 maskedKey = entryKey & 0xFFFF;
        scanOffset = 0;
        for (;;) {
            if (*(u16 *)(soundRecordTable + scanOffset) != maskedKey) {
                matchIdx += 1;
                scanOffset += 8;
                if (matchIdx < numEntries) continue;
            }
            break;
        }
    }
    if (matchIdx == soundRecordCount) {
        if (matchIdx < 0x80) {
            s32 entryOffset;
            workerLockAcquire(scanOffset);
            __repair_phase_temp_a2 = entryFlags & 0xFFFF;
            entryOffset = soundRecordCount * 8;
            *(u16 *)(soundRecordTable + (unsigned)entryOffset) = entryKey;
            *(u16 *)(D_800829F6 + entryOffset) = entryFlags;
            *(void **)(D_800829F8 + entryOffset) = block;
            __repair_phase_var_v1_2 = 0;
            if (__repair_phase_temp_a2 > 0) {
                do {
                    (*(s8 *)((char *)(block) + 9)) = 0x1F;
                    __repair_phase_var_v1_2 += 1;
                    block += 0xC;
                } while (__repair_phase_var_v1_2 < __repair_phase_temp_a2);
            }
            soundRecordCount += 1;
            workerLockRelease();
            return 1;
        }
    }
    return 0;
}

