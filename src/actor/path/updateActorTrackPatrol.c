#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x75];
    u8 patrolDir;
    u8 pad76[0x96];
    s32 trackPos;
    s32 trackIndex;
} TrackFollower;

void *findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
void setActorMoveSpeed(void *, s32, s32, s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
extern s32 trackPathTable;

/* Moves a track-following actor along its path and reverses its patrol direction at either end of the track; frees the actor once it is out of bounds. */
void updateActorTrackPatrol(void *actor) {
    TrackFollower *follower;
    s32 end;
    s32 pos;
    void *entry;

    follower = *(TrackFollower **)((u8 *)actor + 0x38);
    if ((follower != NULL) && (findComponentByTag(actor, 0x400) != NULL)) {
        stepActorTrack(actor);
        setActorMoveSpeed(actor, (s32)follower, 8, 8);
        entry = (void *)((follower->trackIndex * 4) + trackPathTable);
        end = *(s32 *)(((u8 *)entry + *(s32 *)((s8 *)entry + 4)) + 8);
        pos = follower->trackPos;
        if (((end - pos) < 0x14) && (follower->patrolDir == 0)) {
            follower->patrolDir = (u8)~follower->patrolDir;
        } else if ((pos < 0x14) && (follower->patrolDir == 0xFF)) {
            follower->patrolDir = (u8)~follower->patrolDir;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

