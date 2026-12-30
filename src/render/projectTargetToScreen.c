#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 m[5];
} Rot33;

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    s16 x, y, z;
} Vec3s;

typedef struct {
    Rot33 rot;
    Vec3i t;
} Matrix;

typedef struct {
    s32 pos[3];
    u8 pad[0x5C];
    Matrix mtx;
} Actor;

typedef struct {
    s32 x : 24;
    u8 pad0;
    s32 y : 24;
    u8 pad1;
    s32 z;
} Out;

extern s32 lastViewMatrix[];
extern s16 rotatedOffsetX;
extern s16 rotatedOffsetY;
extern s16 rotatedOffsetZ;

void updateObjectTransform(Actor *a);
void projectActorToScreen(void);

#define FLD(base, type, off) (*(type *)((u8 *)(base) + (off)))

/* Projects a target point to screen space relative to an actor: copies the actor's transform
 * into the last view matrix, stores the target offset in the view matrix and rotated-offset
 * globals, runs the projection and writes screen x, y and depth to out. */
void projectTargetToScreen(Vec3i *target, Actor *actor, Out *out) {
    union { s32 w; struct { s16 hi; s16 lo; } h; } packed;
    s16 offsetX, offsetY, offsetZ;
    s32 z;
    s32 viewX, viewY;

    updateObjectTransform(actor);
    FLD(lastViewMatrix, s32, 0x00) = (s32)((u8 *)lastViewMatrix - 0x20);
    FLD(lastViewMatrix, Rot33, -0x20) = actor->mtx.rot;
    do {} while (0);
    FLD(lastViewMatrix, Vec3i, -0x0C) = actor->mtx.t;
    offsetX = target->x - actor->pos[0];
    rotatedOffsetX = offsetX;
    do {} while (0);
    { s32 t = target->y; s32 p = actor->pos[1];
    do { viewX = offsetX; } while (0);
    offsetY = t - p; }
    rotatedOffsetY = offsetY;
    do {} while (0);
    { s32 t = target->z; s32 p = actor->pos[2];
    do { viewY = offsetY; } while (0);
    FLD(lastViewMatrix, s32, 0x18) = viewX;
    FLD(lastViewMatrix, s32, 0x24) = viewY;
    do {} while (0);
    offsetZ = t - p; }
    rotatedOffsetZ = offsetZ;
    FLD(lastViewMatrix, s32, 0x30) = offsetZ;
    projectActorToScreen();
    packed.h.hi = FLD(lastViewMatrix, s16, 0x62);
    packed.h.lo = FLD(lastViewMatrix, s16, 0x6E);
    z = FLD(lastViewMatrix, s32, 0x54);
    out->x = packed.w >> 16;
    out->pad0 = 0;
    out->y = (s16)packed.w;
    out->pad0 = 0;
    out->z = z;
}
