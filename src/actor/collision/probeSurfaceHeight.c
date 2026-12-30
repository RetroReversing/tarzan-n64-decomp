#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 isPointUnderBox(void *, void *);
s32 isLinkInRange(void *, void *, s32, s32, s32 *);
extern s32 D_8005B100;

/* Returns the height at which a probe sits on a surface, or 0x80000000 on a miss: link-mode probes must pass isLinkInRange, others must lie under the surface box; the surface's base y plus the probe's offset is returned, scaled when the surface is scaled. */ s32 probeSurfaceHeight(void *probe, void *surface, s32 node) {
    s32 linkDist;
    s32 mode;
    void *probePtr;
    void *surfacePtr;

    probePtr = probe;
    surfacePtr = surface;
    mode = *(s32 *)((u8 *)probePtr + 0xC) & 0xC0000000;
    D_8005B100 = 0;
    if (mode != 0) {
        if (mode == 0x40000000) {
            if (isLinkInRange(probePtr, surfacePtr, node, 1, &linkDist) == 0) {
                goto block_8;
            }
            goto block_7;
        }
        return 0x80000000;
    }
    if (isPointUnderBox(probePtr, surfacePtr) != 0) {
        if (*(s32 *)((u8 *)surfacePtr + 0xB4) == 1) {
            return *(s32 *)((u8 *)surfacePtr + 0x18) + ((s32) (*(s16 *)((u8 *)probePtr + 8) * *(s32 *)((u8 *)surfacePtr + 0xAC)) >> 0xC);
        }
block_7:
        return *(s32 *)((u8 *)surfacePtr + 0x18) + *(s16 *)((u8 *)probePtr + 8);
    }
block_8:
    return 0x80000000;
}

