#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
    u8 pad18[0x4];
} PathSeg; /* 0x1C */

typedef struct {
    u8 pad0[0x30];
    PathSeg segs[1];
} PathHeader;

typedef struct {
    u8 pad0[0x14];
    s32 flags;
    u16 pathIdx;
    u16 segIdx;
} Anchor;

typedef struct {
    u8 pad0[0x10C];
    s32 segFrame;
    s32 pathIdx;
} PlayerNode;

s32 advanceAnimScript(void);
void updatePlayerTargetFeedback(void);
void updatePlayerMeter(s32);
s32 snapPlayerToFloor(void);
extern s32 * volatile trackPathTable;
extern s32 playerMeterTimer;
extern void *playerMeter;
extern Anchor *D_80192324;
extern M2C_UNK updatePlayerTagReturn;
extern u16 playerMode;
extern PlayerNode *playerNode;
extern u16 prevPlayerMode;

/* Overlay copy of runPlayerAnimFrame: steps the animation and track path, updates the meter and target feedback, and snaps the player to the floor. A snap that moves the player switches to mode 12. */ void runPlayerAnimFrameAlt(void) {
    s32 animResult;

    animResult = advanceAnimScript();
    if (animResult != 8) {
        if (animResult == 0xE) {
            void *p = D_80192324;
            if ((p != NULL) && (((Anchor *)p)->flags & 0xC000)) {
                u16 idx = ((Anchor *)p)->pathIdx;
                s32 offset = trackPathTable[idx + 1];
                PathHeader *hdr = (PathHeader *)((s8 *)&trackPathTable[idx + 1] + offset);
                p = &hdr->segs[((Anchor *)p)->segIdx];
                playerNode->pathIdx = idx;
                if (((PathSeg *)p)->unk14 & 0x2000) {
                    playerNode->segFrame = ((PathSeg *)p)->unkC - 1;
                } else {
                    playerNode->segFrame = ((PathSeg *)p)->unkC;
                }
            }
        }
    } else {
        playerMeterTimer = 0x80;
        M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x80;
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0x40;
        M2C_FIELD(playerMeter, s32 *, 0x14) = 2;
        M2C_FIELD(playerMeter, s32 *, 0x18) = animResult;
        M2C_FIELD(playerMeter, s32 *, 0x20) = animResult;
        M2C_FIELD(playerMeter, s32 *, 0x2C) = 0xF0;
        M2C_FIELD(playerMeter, s32 *, 0x24) = animResult;
        M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    }
    updatePlayerMeter(0);
    updatePlayerTargetFeedback();
    if (snapPlayerToFloor() != 0) {
        u16 prevMode = playerMode;
        playerMode = 0xC;
        prevPlayerMode = prevMode;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(void), 0x44)();
    }
}

