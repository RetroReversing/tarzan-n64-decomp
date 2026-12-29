#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void setTrackHeading(void *, void *);
s32 followTrackPath(s32, s32, void *, void *);
s32 sampleSegmentAtTime(s32, void *, void *);
extern s32 trackSlack;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} TrackPos;

typedef struct {
    s32 unk0;
    s32 length;
    s32 unk8;
} TrackRef;

typedef struct {
    char pad0[0x4];
    s32 time;
    char pad8[0x4];
    void *segment;
    char pad10[0x8];
    TrackPos pos;
    char pad24[0x10];
    s32 flags;
    s16 sideOffset;
} TrackMover;

int abs(int);

/* Moves a tracked actor along its track by distance (negative goes backwards), offset sideways by its side offset, and writes the position change to delta. Zeroes delta if the move is blocked. */
s32 moveAlongTrack(TrackMover *mover, TrackRef *track, s32 reverse, s32 distance, TrackPos *delta) {
    s32 sideOffset;
    s32 targetDist;
    s32 result;
    s32 savedFlags;
    void *outPos;

    sideOffset = mover->sideOffset;
    if (reverse != 0) {
        sideOffset = -sideOffset;
    }
    targetDist = distance + sideOffset;
    trackSlack = abs(distance) + (abs(sideOffset) >> 1);
    result = followTrackPath(targetDist, track->length, mover, mover);
    if (result == 1) {
        savedFlags = mover->flags;
        mover->flags = 0;
        if (followTrackPath(-sideOffset, track->length, mover, mover) == result) {
            outPos = (char *) mover + 0x18;
            mover->flags = savedFlags;
            sampleSegmentAtTime(mover->time, mover->segment, outPos);
            setTrackHeading(mover->segment, outPos);
            *delta = *(TrackPos *) outPos;
            delta->x -= track->unk0;
            delta->y -= track->length;
            delta->z -= track->unk8;
            return 0;
        }
    }
    delta->x = 0;
    delta->y = 0;
    delta->z = 0;
    return 0;
}

