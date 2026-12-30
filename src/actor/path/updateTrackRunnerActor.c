#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0xEC];
    s32 dist;
    s32 pathIdx;
} ActorBody;

typedef struct {
    u8 pad0[0x38];
    ActorBody *body;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    void *seq;
    u8 pad14[0x4];
    s32 ramp[4];
    u8 pad28[0x0];
    s32 kind;
    s32 seqBase;
} TrackComp;

typedef struct {
    s32 unk0;
    s32 offset;
} TrackPathEntry;

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 getFloorDistance(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
void steerActorMotion(char *, s32);
s16 stepActorTrack(void *);
s32 isWithinQuarterTurn(Vec3i *, Vec3i *);
s32 rampAndMoveActor(void *, void *, s32);
s32 func_80240B58_code_80240000_E1400(Actor *, s32, ActorBody *);

extern ActorBody *playerNode;
extern u16 playerStatusFlags;
extern s32 *trackPathTable;

/* Runs a track actor that waits for the player, starts moving when they come near, and frees itself at the end of its path or when it leaves the play area. */ void updateTrackRunnerActor(Actor *arg0) {
    Vec3i pushOut;
    s32 outcode;
    TrackComp *comp;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        outcode = 0;
        switch (comp->state) {
        case 0:
            {
                Vec3i pos;

                stepActorTrack(arg0);
                pos.x = arg0->body->pos.x;
                pos.y = arg0->body->pos.y;
                pos.z = arg0->body->pos.z + 0x300;
                if (isWithinQuarterTurn(&pos, &playerNode->pos) != 0) {
                    comp->state = 1;
                    if (!(playerStatusFlags & 0xF000)) {
                        if (comp->kind == 3) {
                            playSfxAt(0xD, NULL, NULL);
                        }
                        if (comp->kind == 0) {
                            playSfxAt(0xB, NULL, NULL);
                            playSfxAt(0x82D4, NULL, NULL);
                        }
                        if (comp->kind == 2) {
                            playSfxAt(0x82D5, NULL, NULL);
                            playSfxAt(0xC, NULL, NULL);
                        }
                    }
                    setSequenceIndex(comp->seq, comp->seqBase + 1);
                }
                if (checkSegmentPairCollision((s32)playerNode, 0x200, (s32)arg0->body, 0x200, (s32)&outcode, (s32)&pushOut) != 0) {
                    playerNode->pos.x += pushOut.x;
                    playerNode->pos.z += pushOut.z;
                    func_80240B58_code_80240000_E1400(arg0, 2, playerNode);
                }
            }
            break;

        case 2:
            {
                Vec3i pos;

                stepActorTrack(arg0);
                pos.x = arg0->body->pos.x;
                pos.y = arg0->body->pos.y;
                pos.z = arg0->body->pos.z + 0x300;
                steerActorMotion((char *)arg0, 0xA);
                arg0->body->pos.y += getFloorDistance(arg0->body);
                if (isWithinQuarterTurn(&pos, &playerNode->pos) != 0) {
                    comp->state = 1;
                    setSequenceIndex(comp->seq, comp->seqBase + 1);
                }
                if (checkSegmentPairCollision((s32)playerNode, 0x200, (s32)arg0->body, 0x200, (s32)&outcode, (s32)&pushOut) != 0) {
                    playerNode->pos.x += pushOut.x;
                    playerNode->pos.z += pushOut.z;
                    func_80240B58_code_80240000_E1400(arg0, 2, playerNode);
                }
            }
            break;

        case 1:
            {
                s32 dist = arg0->body->dist;
                s32 *entry;

                rampAndMoveActor(arg0->body, comp->ramp, 1);
                stepActorTrack(arg0);
                steerActorMotion((char *)arg0, *(s32 *)((u8 *)comp + 0x24));
                arg0->body->pos.y += getFloorDistance(arg0->body);
                if (checkSegmentPairCollision((s32)playerNode, 0x200, (s32)arg0->body, 0x200, (s32)&outcode, (s32)&pushOut) != 0) {
                    playerNode->pos.x += pushOut.x;
                    playerNode->pos.z += pushOut.z;
                    func_80240B58_code_80240000_E1400(arg0, 2, playerNode);
                }
                entry = (s32 *)((arg0->body->pathIdx * 4) + (s32)trackPathTable);
                if (dist >= (*(s32 *)((u8 *)entry + entry[1] + 8) - 0x200)) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

