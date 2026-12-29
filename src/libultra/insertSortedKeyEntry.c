#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to insertSortedKeyEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 words[3];
} TableEntry;

extern volatile s32 keyTableCount;
extern s32 D_8007D5EC;
extern u16 D_8007D5F0, D_8007D5F2, D_8007D5F4;
extern TableEntry keyTable[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Inserts a key/value entry into the key-sorted table (max 256), or bumps the existing entry's refcount; returns 1 if added or bumped. */
s32 insertSortedKeyEntry(u16 key, const void *value, u16 extra) {
    s32 count, pos, shiftIdx, byteOff, newCount;
    u32 wantedKey;
    TableEntry *dst, *src;

    workerLockAcquire();
    count = keyTableCount;
    pos = 0;
    if (count <= 0)
        goto append;
    wantedKey = key;
    byteOff = 0;
scan:
    if (*(u16 *)((u8 *)&D_8007D5F0 + byteOff) >= wantedKey)
        goto scanned;
    ++pos;
    byteOff += 12;
    if (pos < count)
        goto scan;
scanned:
    count = keyTableCount;
    if (pos >= count)
        goto append;
    byteOff = pos * 12;
    if (*(u16 *)((u8 *)&D_8007D5F0 + byteOff) == wantedKey)
        goto exists;
    if (count >= 256)
        goto fail;
    shiftIdx = count - 1;
    if (shiftIdx >= pos) {
        volatile s64 padding;
        TableEntry *base = keyTable;
        s32 shift = shiftIdx * 12;
        dst = &base[shiftIdx];
        --base;
        src = &base[shiftIdx];
        do {
            *dst = *src;
            dst--;
            shiftIdx--;
            src--;
        } while (shiftIdx >= pos);
    }
    newCount = keyTableCount + 1;
    goto insert;
exists:
    ++*(u16 *)((u8 *)&D_8007D5F4 + byteOff);
    goto fail;
append:
    {
        s32 appendCount = keyTableCount;
        if (appendCount < 256) {
            newCount = appendCount + 1;
            goto insert;
        }
    }
fail:
    workerLockRelease();
    return 0;
insert:
    do { keyTableCount = newCount; } while (0);
    {
    s32 insertOffset = pos * 12;
    *(u16 *)((u8 *)&D_8007D5F0 + insertOffset) = key;
    *(const void **)((u8 *)&D_8007D5EC + insertOffset) = value;
    *(u16 *)((u8 *)&D_8007D5F2 + insertOffset) = extra;
    *(u16 *)((u8 *)&D_8007D5F4 + insertOffset) = 1;
    }
    workerLockRelease();
    return 1;
}

