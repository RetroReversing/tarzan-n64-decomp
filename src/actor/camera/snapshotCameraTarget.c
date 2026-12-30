#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void getPosAlongAngles(void *, void *, s32 *, s32 *);
extern void setAnimTable(s32);
extern s32 camTargetPosX[];
extern s32 D_80190528[];
extern s32 D_80190820;
extern u16 playerHurtTimer;
extern u16 prevPlayerHurtTimer;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

typedef struct {
    s32 a;
    s32 b;
} Pair;

/**
 * Copies camera target block to a snapshot and recomputes positions.
 */
void snapshotCameraTarget(void) {
    Quad *srcPos;
    Quad *dstPos;
    Quad *srcEnd;

    playerHurtTimer = prevPlayerHurtTimer;
    setAnimTable(0);
    dstPos = (Quad *)D_80190528;
    srcPos = (Quad *)camTargetPosX;
    srcEnd = srcPos + 12;
    D_80190820 = 0;
    do {
        *dstPos = *srcPos;
        srcPos++;
        dstPos++;
    } while (srcPos != srcEnd);
    *(Pair *)dstPos = *(Pair *)srcPos;
    getPosAlongAngles(D_80190528, (u8 *)D_80190528 + 0x24, (s32 *)srcPos, (s32 *)dstPos);
}

