#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0x14];
    Vec3 pos;
} RetStruct;

extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetPosZ;
extern RetStruct actorMatrix;
extern s32 actorViewX;
extern s32 actorViewY;
extern s32 actorViewZ;
extern Vec3 lastActorPosX;
extern void *lastViewMatrix;
void matrixMultiply(void *, void *, void *);

/* Works out an actor's offset from the camera target, rotates it by the view matrix in view
 * (3x3 at +0x68, translation at +0x7C), stores the view-space result in actorViewX/Y/Z, and
 * returns the actor's matrix. */
RetStruct *transformActorToView(void *actor, void *view) {
    s32 dx;
    s32 dy;
    s32 dz;
    s16 *m;
    s32 vx;
    s32 vy;
    s32 vz;

    (*(s32 *)((u8 *)actor + 0x40)) = (*(s32 *)((u8 *)actor + 0x20)) - camTargetPosX;
    (*(s32 *)((u8 *)actor + 0x44)) = (*(s32 *)((u8 *)actor + 0x24)) - camTargetPosY;
    (*(s32 *)((u8 *)actor + 0x48)) = (*(s32 *)((u8 *)actor + 0x28)) - camTargetPosZ;
    m = (s16 *)((u8 *)view + 0x68);
    matrixMultiply(m, (u8 *)actor + 0x2C, &actorMatrix);
    dx = *(s32 *)((u8 *)actor + 0x40);
    dy = *(s32 *)((u8 *)actor + 0x44);
    dz = *(s32 *)((u8 *)actor + 0x48);
    lastViewMatrix = m;
    vx = ((*(s16 *)((u8 *)view + 0x68) * dx) + (*(s16 *)((u8 *)view + 0x6A) * dy) + (*(s16 *)((u8 *)view + 0x6C) * dz)) >> 12;
    actorViewX = vx;
    vy = ((*(s16 *)((u8 *)view + 0x6E) * dx) + (*(s16 *)((u8 *)view + 0x70) * dy) + (*(s16 *)((u8 *)view + 0x72) * dz)) >> 12;
    actorViewY = vy;
    vz = ((*(s16 *)((u8 *)view + 0x74) * dx) + (*(s16 *)((u8 *)view + 0x76) * dy) + (*(s16 *)((u8 *)view + 0x78) * dz)) >> 12;
    actorViewZ = vz;
    actorViewX = vx + *(s32 *)((u8 *)view + 0x7C);
    actorViewY = vy + *(s32 *)((u8 *)view + 0x80);
    actorViewZ = vz + *(s32 *)((u8 *)view + 0x84);
    lastViewMatrix = &actorMatrix;
    do { lastActorPosX = actorMatrix.pos; } while (0);
    return &actorMatrix;
}

