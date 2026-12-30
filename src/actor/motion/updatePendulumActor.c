#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
u32 Rand_Range(u32 range);
void *findComponentByTag(void *owner, s32 flagsAndTag);
s32 freeActor(Obj *actor);
s32 isActorOutOfBounds(void *actor);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void updateMirroredComponent(void *actor, s32 direction);
void checkActorHitBoxes(Obj *actor);
void recordHitScore(Obj *source, s32 hitFlags);
s32 isTouchingPlayer(void *actor);
extern s32 wobbleOffset;

typedef struct {
    char pad0[0x10];
    s32 swing;
    s32 swingVelocity;
    s32 swingPrev;
    s32 swingMax;
    char pad20[0x14];
    s32 swingAccelPos;
    s32 swingAccelNeg;
} SwingComponent;
typedef struct {
    char pad0[0x14];
    Vec3i pos;
    char pad20[0x14];
    Obj *parent;
    char pad38[0x3C];
    u8 playedImpactSfx;
    char pad75[0x2B];
    s16 angle;
    char padA2[0x62];
    void *sfxOwner;
    char pad108[4];
    s32 mirrorAngle;
    char pad110[0x2C];
    s32 statusFlags;
} ChildObject;
typedef struct {
    char pad0[0x38];
    ChildObject *childList;
    char pad3C[0x10];
    s32 actorFlags;
    s32 lastDirection;
} WobbleActor;

/* Swings the actor's pendulum component with wobbleOffset. The swing clamps to its range, plays a sound when the direction flips, mirrors the child component, and plays an impact sound and records a hit when it touches the player. Frees the actor once it leaves the bounds. */
void updatePendulumActor(WobbleActor *actor) {
    ChildObject *child;
    SwingComponent *swing;
    ChildObject *parent;
    s32 direction;
    s32 sfxId;
    s32 offset;
    s32 val;

    child = actor->childList;
    if (child != NULL) {
        swing = findComponentByTag(actor, 0x800);
        if (swing != NULL) {
            offset = wobbleOffset >> 4;
            swing->swingVelocity = offset;
            if (offset < 0) {
                direction = -1;
                swing->swingVelocity = -offset;
                swing->swingVelocity -= swing->swingAccelNeg;
            } else {
                direction = 0;
                swing->swingVelocity += swing->swingAccelPos;
            }
            swing->swing += swing->swingVelocity - swing->swingPrev;
            if (swing->swing < 0) {
                swing->swing = 0;
            } else {
                if (swing->swingMax < swing->swing) {
                    swing->swing = swing->swingMax;
                }
                if ((swing->swingMax >> 2) < swing->swing) {
                    do { child->playedImpactSfx = 0; } while (0);
                }
                if (actor->lastDirection != direction) {
                    actor->lastDirection = direction;
                    if (actor->actorFlags & 1) {
                        sfxId = (swing->swingPrev & 1) ? 0x2F : 0x30;
                    } else {
                        switch (Rand_Range(4)) {
                        case 1:
                            sfxId = 0x70;
                            break;
                        case 2:
                            sfxId = 0x71;
                            break;
                        case 3:
                            sfxId = 0x72;
                            break;
                        default:
                            sfxId = 0x6F;
                            break;
                        }
                    }
                    do { playSfxAt(sfxId, &child->sfxOwner, &child->pos); } while (0);
                }
            }
            val = swing->swing;
            if (direction != 0) {
                val = ~val + 1;
            }
            updateMirroredComponent(actor, val);
            {
                s32 mirrorAngle = child->mirrorAngle;
                if (actor->actorFlags & 1) {
                    child->angle = mirrorAngle & 0xFFF;
                parent = (ChildObject *)child->parent;
                if (parent != NULL) {
                    parent->pos = child->pos;
                }
            }
            }
            if ((child->statusFlags & 2) || (child->mirrorAngle == 0)) {
                if (child->playedImpactSfx == 0) {
                    switch (Rand_Range(4)) {
                    case 1:
                        sfxId = 0xF7;
                        break;
                    case 2:
                        sfxId = 0xF8;
                        break;
                    case 3:
                        sfxId = 0xF9;
                        break;
                    default:
                        sfxId = 0xF6;
                        break;
                    }
                    do { playSfxAt(sfxId, &child->sfxOwner, &child->pos); } while (0);
                    do { child->playedImpactSfx = 1; } while (0);
                }
                swing->swing = 0;
            }
            if (swing->swing != 0) {
                if (actor->actorFlags & 1) {
                    parent = (ChildObject *)child->parent;
                    if (parent != NULL && isTouchingPlayer(parent)) {
                        recordHitScore((Obj *)actor, 0x1004);
                    }
                } else {
                    if (isTouchingPlayer(child)) {
                        recordHitScore((Obj *)actor, 0x1004);
                    }
                }
            }
        }
        checkActorHitBoxes((Obj *)actor);
    }
    if (isActorOutOfBounds(actor)) {
        freeActor((Obj *)actor);
    }
}
