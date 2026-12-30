#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void *playerNode;
extern void *playerAnchorNode;

typedef struct {
    char pad0[0x58];
    s32 m58;
    char pad5C[0xAC];
    s32 m108;
    char pad10C[0x8];
    void *m114;
    char pad118[0x14];
    s32 m12C;
} Rec_D_801921C8;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_114;

typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_D_801921E0;

/* Writes the player's offset plus delta, clamped to the anchor limit plus the player's range, into outOffset. Writes 0 when the player is not in the active state. */ s32 *getLimitedPlayerOffset(s32 *outOffset, s32 delta) {
    s32 offset;
    s32 anchorLimit;

    if (((Rec_D_801921C8 *)playerNode)->m108 == 1) {
        if (!(((Rec_114 *)((Rec_D_801921C8 *)playerNode)->m114)->m14 & 0x10)) {
            offset = ((Rec_D_801921C8 *)playerNode)->m12C;
            if (offset != (s32)0x80000001) {
                offset += delta;
                anchorLimit = ((Rec_D_801921E0 *)playerAnchorNode)->mC;
                if (anchorLimit < offset) {
                    s32 maxLimit = anchorLimit + ((Rec_D_801921C8 *)playerNode)->m58;
                    if (maxLimit < offset) {
                        offset = maxLimit;
                    }
                    *outOffset = offset;
                    return outOffset;
                }
            }
        }
    }
    *outOffset = 0;
    return outOffset;
}

