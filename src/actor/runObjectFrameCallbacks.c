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

extern M2C_UNK objectUpdateCtx;
extern void *objectListHead;

/* Runs the per-frame callback (at +0x30) of each active object in objectListHead, with the update context flagged as busy around the loop. */ void runObjectFrameCallbacks(void) {
    void *obj;

    obj = objectListHead;
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 2;
    if (obj != NULL) {
        do {
            if (M2C_FIELD(obj, s32 *, 0) & 1) {
                M2C_FIELD(obj, M2C_UNK (**)(void *), 0x30)(obj);
            }
            obj = M2C_FIELD(obj, void **, 0x20);
        } while (obj != NULL);
    }
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
}

