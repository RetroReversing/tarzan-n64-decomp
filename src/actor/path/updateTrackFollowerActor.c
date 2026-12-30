#include "common_code_80240000_1285A0.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0xC];
    u8 *data;
    s32 idx;
    Vec3i vec;
    u8 pad20[0x14];
} PathQuery;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x38];
    s32 floorDist;
    u8 pad5C[0x46];
    u16 rotY;
    u8 padA4[0x68];
    s32 pathProgress;
    s32 pathIdx;
} Body;

typedef struct {
    u8 pad0[0x38];
    Body *body;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    void *seq;
    s32 m14;
    s32 timer;
    u8 pad1C[4];
    s32 sfxIdx;
} Comp;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void findNearestPathPoint(PathQuery *path, Vec3i *point);
s32 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
s16 stepActorTrack(void *actor);
s32 getFloorDistance(void *actor);
void updateActorGroundProbe(void *actor);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void setSequenceIndex(void *obj, s32 index);
void steerActorMotion(void *actor, s32 steerInput);
void freeActorWithLinkedFlag(void *actor);
s32 isActorOutOfBounds(void *actor);
s32 freeActor(void *actor);

extern s32 *trackPathTable;
extern Body *playerNode;
extern Actor *cameraActor;
extern s32 playerNearby;
extern s32 D_8024D688;
extern s32 D_8024D694;
extern s32 D_8024D698;
extern s32 D_8024D6A8;
extern s32 D_8024E8FC[];

static inline s32 distSqXZ(Body *a, Body *b) {
    s32 dx = a->x - b->x;
    s32 dz = a->z - b->z;
    return dx * dx + dz * dz;
}

/* Drives a actor that follows its track path. Its component state machine waits, plays a sound and cycles its sequence, steers along the path, and frees itself at the end of the track. It marks the player as nearby once within range. */
/* Drives an actor that follows its track path. Its component state machine waits, plays a sound and cycles its sequence, steers along the path, and frees itself at the end of the track. It marks the player as nearby once within range. */ void updateTrackFollowerActor(Actor *actor) {
    Comp *comp;
    PathQuery pathQuery;
    Body *body;
    s32 floorDist;
    s32 prevProgress;
    s32 pathIdx;
    u8 *entry;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        pathIdx = actor->body->pathIdx;
        pathQuery.data = (u8 *)trackPathTable + (pathIdx * 4 + 4) + (*(volatile s32 **)&trackPathTable)[pathIdx + 1];
        findNearestPathPoint(&pathQuery, (Vec3i *)&playerNode->x);

        if (distSqXZ(actor->body, playerNode) <= 0xFFFFF) {
            playerNearby = 1;
        }

        if ((D_8024D694 == 0) && (D_8024D688 == 0)) {
            if ((D_8024D6A8 != 0) && (D_8024D698 == 0)) {
                spawnActor(-0x898, 0x100, 0x19A00, 0x16D, 0x11);
            }
            D_8024D688 = 1;
        }

        switch (comp->state) {
        case 1:
            stepActorTrack(actor);
            actor->body->y += getFloorDistance(actor->body);
            if (distSqXZ(cameraActor->body, actor->body) <= 0x8FFFFF) {
                comp->m14 = 1;
                comp->state = 0;
            }
            break;

        case 0:
            stepActorTrack(actor);
            updateActorGroundProbe(actor->body);
            body = actor->body;
            floorDist = body->floorDist;
            if ((u32)(floorDist + 0xFF) < 0x1FF) {
                body->y += floorDist;
            }
            if (playerNearby != 0) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            if (comp->timer-- < 0) {
                comp->state = 3;
                playSfxAt(D_8024E8FC[comp->sfxIdx], NULL, NULL);
                comp->sfxIdx = (comp->sfxIdx + 1) & 7;
                setSequenceIndex(comp->seq, 2);
                comp->timer = 0xF0;
            }
            break;

        case 3:
            if (stepActorTrack(actor) == 1) {
                comp->state = 0;
                setSequenceIndex(comp->seq, 1);
                return;
            }
            if (playerNearby != 0) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            break;

        case 4:
            if (stepActorTrack(actor) == 1) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                actor->body->rotY += 0x800;
                return;
            }
            break;

        case 2:
            prevProgress = actor->body->pathProgress;
            stepActorTrack(actor);
            steerActorMotion(actor, 0x28);
            actor->body->y += getFloorDistance(actor->body);
            entry = (u8 *)(actor->body->pathIdx * 4 + (u32)trackPathTable);
            entry += *(s32 *)(entry + 4);
            if (prevProgress >= *(s32 *)(entry + 8) - 0x200) {
                freeActorWithLinkedFlag(actor);
                return;
            }
            break;
        }

        if (isActorOutOfBounds(actor)) {
            freeActor(actor);
        }
    }
}
