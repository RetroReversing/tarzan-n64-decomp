#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} ArcActor;

typedef struct {
    u8 pad0[0xC];
    s32 gravity;
    s32 initFlag;
    u8 pad14[4];
    s32 launchVelY;
    u8 pad1C[4];
    s32 velY;
    s32 groundY;
    u8 pad28[4];
    s32 bounceMode;
    u8 pad30[0x10];
    s32 velX;
    s32 velZ;
    s32 landed;
    u8 pad4C[0x10];
    s32 bounceCount;
} ArcState;

s32 Rand_Range();
extern char angleCosTable[];

/* Steps a bouncing arc: applies velocity and gravity, then reflects the actor off the ground. bounceMode 1
 * damps the bounce, mode 2 also scatters the horizontal velocity by a random angle. Returns landed. */
s32 stepArcBounce(ArcActor *actor, ArcState *arc) {
    s32 groundY;
    s32 actorY;
    s32 overshoot;
    s32 mode;
    s32 angleOff;
    void *sc;
    s32 scaledVel;

    if (arc->initFlag == 0) {
        arc->initFlag = 1;
        arc->landed = 0;
        arc->bounceCount = 0;
        arc->velY = arc->launchVelY;
    }
    arc->landed = 0;
    actor->y -= arc->velY;
    arc->velY -= arc->gravity;
    actor->x += arc->velX;
    actor->z += arc->velZ;
    groundY = arc->groundY;
    arc->bounceCount += 1;
    actorY = actor->y;
    if (actorY >= groundY) {
        overshoot = actorY - groundY;
        if (overshoot < 0) {
            overshoot = -overshoot;
        }
        actor->y = actorY - overshoot;
        mode = arc->bounceMode;
        if (mode != 0) {
            if (mode == 1) {
                arc->velY = (s32)((s32)-arc->velY >> 1);
                arc->velX = (s32)((arc->velX << 7) >> 8);
                arc->velZ = (s32)((arc->velZ << 7) >> 8);
            }
            if (arc->bounceMode == 2) {
                angleOff = (Rand_Range(0x1000, groundY) & 0xFFF) * 4;
                arc->velY = (s32)-((s32)(arc->velY * 0x96) >> 8);
                sc = angleOff + angleCosTable;
                scaledVel = (s32)(arc->velX * M2C_FIELD(sc, s16 *, 2)) >> 0xC;
                arc->velX = scaledVel;
                arc->velZ = (s32)((s32)(scaledVel * M2C_FIELD(sc, s16 *, 0)) >> 0xC);
                arc->velX = (s32)((s32)(arc->velX * 0xE6) >> 8);
                arc->velZ = (s32)((s32)(arc->velZ * 0xE6) >> 8);
            }
        } else {
            arc->velY = (s32)((s32)-arc->velY >> 1);
        }
        arc->landed = 1;
    }
    return arc->landed;
}

