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

void func_8001CF2C(Vec3i *target, Actor *actor, Out *out) {
    union { s32 w; struct { s16 hi; s16 lo; } h; } u;
    s16 dx, dy, dz;
    s32 z;
    s32 rx, ry;

    updateObjectTransform(actor);
    FLD(lastViewMatrix, s32, 0x00) = (s32)((u8 *)lastViewMatrix - 0x20);
    FLD(lastViewMatrix, Rot33, -0x20) = actor->mtx.rot;
    do {} while (0);
    FLD(lastViewMatrix, Vec3i, -0x0C) = actor->mtx.t;
    dx = target->x - actor->pos[0];
    rotatedOffsetX = dx;
    do {} while (0);
    { s32 t = target->y; s32 p = actor->pos[1];
    do { rx = dx; } while (0);
    dy = t - p; }
    rotatedOffsetY = dy;
    do {} while (0);
    { s32 t = target->z; s32 p = actor->pos[2];
    do { ry = dy; } while (0);
    FLD(lastViewMatrix, s32, 0x18) = rx;
    FLD(lastViewMatrix, s32, 0x24) = ry;
    do {} while (0);
    dz = t - p; }
    rotatedOffsetZ = dz;
    FLD(lastViewMatrix, s32, 0x30) = dz;
    projectActorToScreen();
    u.h.hi = FLD(lastViewMatrix, s16, 0x62);
    u.h.lo = FLD(lastViewMatrix, s16, 0x6E);
    z = FLD(lastViewMatrix, s32, 0x54);
    out->x = u.w >> 16;
    out->pad0 = 0;
    out->y = (s16)u.w;
    out->pad0 = 0;
    out->z = z;
}


