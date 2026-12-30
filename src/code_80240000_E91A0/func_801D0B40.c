#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateNodeShake (matched), with its names changed by decompdecomp */
/* identical to updateActorTargetShake (matched), with its names changed by decompdecomp */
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

s32 playSfxAt();
s32 freeActor();
s32 isActorOutOfBounds();
extern char D_8024817C[];

/* Starts a short shake on the actor's node when its flag is set (playing a sound), then steps the node's offsets through a shake table for 9 frames and frees the actor once it leaves the bounds. */ void func_801D0B40(void *actor) {
    s16 *shiftEntry;
    s32 frames;
    void *node;

    node = M2C_FIELD(actor, void **, 0x38);
    if (node != NULL) {
        if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
            if (M2C_FIELD(node, s32 *, 0x60) != 0) {
                playSfxAt(0x43, 0, node + 0x14);
                M2C_FIELD(actor, s32 *, 0x4C) = 9;
                M2C_FIELD(actor, u16 *, 0x4A) = 1U;
            }
        } else {
            frames = M2C_FIELD(actor, s32 *, 0x4C);
            frames = frames - 1;
            if (frames < 0) {
                M2C_FIELD(actor, u16 *, 0x4A) = 0U;
            } else {
                shiftEntry = (frames * 2) + D_8024817C;
                M2C_FIELD(node, s32 *, 0xA8) -= *shiftEntry;
                M2C_FIELD(node, s32 *, 0xAC) += *shiftEntry;
                M2C_FIELD(node, s32 *, 0xB0) -= *shiftEntry;
            }
            M2C_FIELD(actor, s32 *, 0x4C) = frames;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

