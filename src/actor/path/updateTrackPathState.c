#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0x34];
    s32 unk34;
    s8 pad38[0x18];
    s32 unk50;
} TrackSegmentRecord;

extern s32 trackPathIndex;
extern s32 trackSegmentParam;
extern s32 trackSegmentIndex;
extern s32 D_8024694C;
extern s32 D_80246948;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802468F8)(void);
extern s32 *trackPathTable;

/* Applies the current track segment's flags: copies its value into D_8024694C and, when the segment is a stop, switches the player to mode 2 through the mode callback. */
void updateTrackPathState(void) {
    u8 *pathBase = (u8 *)trackPathTable + (trackPathIndex * 4 + 4) + (*(volatile s32 **)&trackPathTable)[trackPathIndex + 1];
    if (trackSegmentParam & 8) {
        D_8024694C = *(s32 *)(pathBase + trackSegmentIndex * 0x1C + 0x34);
    }
    if (trackSegmentParam & 4) {
        s32 segmentValue = *(s32 *)(pathBase + trackSegmentIndex * 0x1C + 0x50);
        D_80246948 = 1;
        D_8024694C = segmentValue;
        if (playerMode != 2) {
            s32 __held_playerMode = 2;
            prevPlayerMode = playerMode;
            playerMode = __held_playerMode;
            D_802468F8();
        }
    }
}

