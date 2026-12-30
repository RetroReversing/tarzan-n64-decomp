#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[0x14];
    s32 param;
    u8 unk18[4];
} TrackSegment;

typedef struct {
    u8 pad0[2];
    u16 segmentCount;
    u8 pad4[0x2C];
    TrackSegment segments[1];
} TrackPath;

extern s32 *trackPathTable;
extern s32 trackPathIndex;
extern s32 trackSegmentActive;
extern s32 trackSegmentIndex;
extern s32 trackSegmentParam;
extern TrackSegment *trackSegment;
extern void *playerNode;

s32 findPathSegmentForPoint(TrackPath *path, void *player);
s32 steerCameraAlongTrackSegment(TrackSegment *seg, void *player);

/* Advances the player along the active track path. On the first call the player's segment is
 * found and locked in; after that the current segment steps forward or back as the camera
 * steering reports, and the index and pointer are kept in range. */
s32 updateTrackPathSegment(void) {
    TrackPath *path;
    s32 segmentCount;
    s32 index;

    path = (TrackPath *)((u8 *)trackPathTable + (trackPathIndex * 4 + 4) + (*(volatile s32 **)&trackPathTable)[trackPathIndex + 1]);
    segmentCount = path->segmentCount;
    if (trackSegmentActive == 0) {
        index = findPathSegmentForPoint(path, playerNode);
        if (index == -1) {
            return 0;
        }
        trackSegment = &path->segments[index];
        trackSegmentIndex = index;
        trackSegmentActive = 1;
        trackSegmentParam = path->segments[0].param;
    }
    switch (steerCameraAlongTrackSegment(trackSegment, playerNode)) {
    case 1:
        trackSegment++;
        trackSegmentIndex++;
        break;
    case 2:
        trackSegment--;
        trackSegmentIndex--;
        break;
    }
    trackSegmentParam = *(s32 *)(trackSegmentIndex * 0x1C + (u8 *)path + 0x44);
    if ((u32)(trackSegment + segmentCount) < (u32)trackSegment) {
        trackSegment += segmentCount;
    }
    if ((u32)trackSegment < (u32)path->segments) {
        trackSegment = path->segments;
    }
    if (trackSegmentIndex >= segmentCount) {
        trackSegmentIndex = segmentCount;
    }
    if (trackSegmentIndex <= 0) {
        trackSegmentIndex = 0;
    }
    return 0;
}

