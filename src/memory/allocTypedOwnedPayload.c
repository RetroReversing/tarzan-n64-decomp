#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *allocOwnedBlock();

/* Allocates a typed node with a payload on the owner's list when typeFlags has bit 0x10000, and returns the payload pointer or 0. */ s32 allocTypedOwnedPayload(s32 owner, s32 typeFlags, s32 payloadSize) {
    s32 payload;
    void *node;

    if (typeFlags & 0x10000) {
        node = allocOwnedBlock(owner, payloadSize + 0x10, (typeFlags & 0xFF) | 0x10000, 0);
        if (node != NULL) {
            payload = (s32)node + 0x10;
            *(s32 *)((s8 *)node + 0xC) = payload;
            return payload;
        }
    }
    return 0;
}

