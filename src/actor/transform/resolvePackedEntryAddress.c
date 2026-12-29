#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 off : 24;
    s32 idx : 8;
} Ent;

typedef struct {
    s32 a;
    s32 b;
} Sub;

typedef struct {
    u8 pad0[0xC];
    s32 base;
    u8 pad1[0x24];
    Sub subs[1];
} Obj;

/* Resolves the packed entry at table[index] (24-bit offset, 8-bit sub-record index) to an address: obj's base plus the offset when the index is 0, else the referenced sub-record's first word plus the offset (0 if that is null). */ s32 resolvePackedEntryAddress(Obj *obj, u8 *table, s32 index) {
    Ent *entry = (Ent *)(table + (index * 4 + 8));
    s32 base;
    if (entry->idx != 0) {
        base = obj->subs[entry->idx - 1].a;
        if (base == 0) {
            return 0;
        }
        return base + entry->off;
    }
    return obj->base + entry->off;
}

