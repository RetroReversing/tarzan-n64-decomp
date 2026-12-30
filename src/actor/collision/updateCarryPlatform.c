#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { s32 x; s32 z; } Vec2;
typedef struct {
    u8 pad0[0x14];
    s32 x;
    u8 pad18[0x4];
    s32 z;
} PlayerNode;
typedef struct {
    u8 pad0[0xA2];
    s16 unkA2;
} ActorBody;
typedef struct {
    u8 pad0[0x38];
    ActorBody *body;
} Actor;
extern PlayerNode *playerNode;
extern s32 checkSegmentPairCollision(PlayerNode *node, s32 nodeMask, ActorBody *body, s32 bodyMask, Vec2 *hitPos, Vec3 *pushOut);
extern s32 isActorOutOfBounds(Actor *actor);
extern void freeActor(Actor *actor);

/* Advances the actor's body timer, moves the player node by the push-out offset when the segment test hits, and frees the actor once it is out of bounds. */
void updateCarryPlatform(Actor *actor) {
    Vec3 pushOut;
    Vec2 hitPos;

    actor->body->unkA2 += 0x12;
    if (checkSegmentPairCollision(playerNode, 0x200, actor->body, 0x200, &hitPos, &pushOut) != 0) {
        playerNode->x += pushOut.x;
        playerNode->z += pushOut.z;
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
