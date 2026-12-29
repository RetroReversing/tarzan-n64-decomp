#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK attachToOwner(void *);                      /* extern */
extern s32 assetBlockBase;

/* Links the actor's node into the scheduler, clears its flag bit, and loads two timers from config (default 60 when zero). */ void initActorTimers(void *actor) {
    s32 timerA;
    s32 timerB;
    void *node;
    void *config;

    node = M2C_FIELD(actor, void **, 0x38);
    config = M2C_FIELD(M2C_FIELD(actor, void **, 0x34), void **, 0x10);
    if (node != NULL) {
        M2C_FIELD(node, s32 *, 0x10) = (s32) (assetBlockBase + 0xCA8);
        attachToOwner(node);
        M2C_FIELD(node, u16 *, 0xE) = (u16) (M2C_FIELD(node, u16 *, 0xE) & 0x7FFF);
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        timerA = M2C_FIELD(config, s32 *, 0xC);
        M2C_FIELD(actor, s16 *, 0x4A) = (s16) timerA;
        if (!(timerA & 0xFFFF)) {
            M2C_FIELD(actor, s16 *, 0x4A) = 0x3C;
        }
        timerB = M2C_FIELD(config, s32 *, 0x10);
        M2C_FIELD(actor, s32 *, 0x50) = timerB;
        if (timerB == 0) {
            M2C_FIELD(actor, s32 *, 0x50) = 0x3C;
        }
    }
}

