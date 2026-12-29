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

M2C_UNK resetActorPoolFrom();                            /* extern */
M2C_UNK loadItemArray();                            /* extern */
extern s32 activeActorList;
extern M2C_UNK objectUpdateCtx;
extern s32 objectListHead;
extern s32 D_8019074C;
extern s32 objectNodeList;
extern s32 activeSpriteList;
extern s32 D_8019083C;
extern s32 sActiveEffectList;

/* Clears the object, actor, sprite and effect list heads, then resets the actor pool and loads the item array. */ void resetObjectSystem(void) {
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
    D_8019083C = 0;
    objectNodeList = 0;
    sActiveEffectList = 0;
    objectListHead = 0;
    activeActorList = 0;
    D_8019074C = 0;
    activeSpriteList = 0;
    resetActorPoolFrom();
    loadItemArray();
}

