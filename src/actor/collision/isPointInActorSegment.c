#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0xC];
    u32 flags;
} SegmentEntry;

s32 getSegmentEntries(void *actor, SegmentEntry **outEntries);
s32 pointInBounds(Vec3i *point, SegmentEntry *bounds);

/* Returns 1 if a world position, relative to the actor, lies inside any of the actor's segment boxes whose flags match flagMask (skipping segments with bits 0xC0000000 set). */ s32 isPointInActorSegment(Vec3i *worldPos, char *actor, u32 flagMask) {
    SegmentEntry *segments;
    s32 segmentCount;
    s32 segIndex;

    segmentCount = getSegmentEntries(actor, &segments);
    if (segmentCount != 0) {
        Vec3i relPos;
        relPos.x = worldPos->x - *(s32 *)(actor + 0x14);
        relPos.y = worldPos->y - *(s32 *)(actor + 0x18);
        relPos.z = worldPos->z - *(s32 *)(actor + 0x1C);
        for (segIndex = 0; segIndex < segmentCount; segIndex++) {
            if (!(segments->flags & 0xC0000000) && (segments->flags & flagMask)) {
                if (pointInBounds(&relPos, segments)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

