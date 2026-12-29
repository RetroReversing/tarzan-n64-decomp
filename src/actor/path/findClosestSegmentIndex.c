#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 pad0;
    s16 f2;
    s16 pad4;
    s16 pad6;
} Entry;

typedef struct {
    s16 count;
    s16 pad2;
    s16 pad4;
    s16 f6;
} Table;

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x90];
    s32 fAC;
} Arg0;

Table *findActorSegmentRecord(Arg0 *);

/* Returns the index of the actor's segment entry whose position is closest to target, scanning in order and stopping once the distance starts to grow. */ s32 findClosestSegmentIndex(Arg0 *actor, s32 target) {
    Table *segmentTable;
    Entry *e;
    s32 closestIdx;
    s32 bestDist;
    s32 d;
    s32 diff;
    s32 cnt;

    closestIdx = 0;
    segmentTable = findActorSegmentRecord(actor);
    if (segmentTable != NULL) {
        if (segmentTable->count != 0) {
            e = (Entry *)((u8 *)segmentTable + 4);
            bestDist = 0xFFFFF;
            cnt = 0;
            while (cnt < segmentTable->count) {
                diff = (actor->f18 + ((e->f2 * actor->fAC) >> 12)) - target;
                d = (diff >= 0) ? diff : -diff;
                if (d >= bestDist) {
                    return closestIdx;
                }
                bestDist = d;
                closestIdx = cnt + 1;
                cnt = closestIdx;
                e++;
            }
        }
    }
    return closestIdx;
}

