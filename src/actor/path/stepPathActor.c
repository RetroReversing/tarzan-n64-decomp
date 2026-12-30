#include "decompdecomp_sync_fe81986bbf45f480ad0b.h"
#line 1 "func.c"
extern s32 trackPathTable;
/* Steers a path-following actor along its track each frame: steps the track, sets its speed,
 * flips its direction when it nears either end of the path, and frees it once it leaves the
 * level bounds. */
void stepPathActor(void *actor) {
    SpawnComponent *track;
    s32 pathEnd;
    s32 pos;
    void *pathEntry;

    track = *(SpawnComponent **)((s8 *)actor + 0x38);
    if ((track != NULL) && (findComponentByTag(actor, 0x400) != NULL)) {
        stepActorTrack(actor);
        setActorMoveSpeed(actor, track, 8, 8);
        pathEntry = (void *)((track->pathIndex * 4) + trackPathTable);
        pathEnd = *(s32 *)(((u8 *)pathEntry + *(s32 *)((s8 *)pathEntry + 4)) + 8);
        pos = track->pathPos;
        if (((pathEnd - pos) < 0x14) && (track->pathDirection == 0)) {
            track->pathDirection = (u8)~track->pathDirection;
        } else if ((pos < 0x14) && (track->pathDirection == 0xFF)) {
            track->pathDirection = (u8)~track->pathDirection;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
