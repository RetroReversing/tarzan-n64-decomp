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

M2C_UNK resetActorsToTemplate();                            /* extern */
M2C_UNK initActorPool();                            /* extern */
M2C_UNK loadItemArray();                            /* extern */
extern M2C_UNK objectUpdateCtx;
extern s32 itemArray;
extern s32 D_80190110;
extern s32 D_80190114;
extern s32 D_80190118;
extern s32 D_8019011C;
extern s32 objectListHead;
extern s32 sprayHitCount;
extern s32 D_8019073C;
extern s32 D_80190740;
extern s32 D_80190744;
extern s32 D_8019074C;
extern s32 objectNodeList;
extern s32 activeSpriteList;
extern s32 D_8019083C;
extern s32 sActiveEffectList;
extern s32 enemyList;

/* Clears the object, item, effect and enemy lists and their counters, then loads the item array and initialises the actor pool. */ void resetObjectLists(void) {
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
    itemArray = 0;
    D_8019083C = 0;
    objectNodeList = 0;
    objectListHead = 0;
    sActiveEffectList = 0;
    D_8019074C = 0;
    enemyList = 0;
    activeSpriteList = 0;
    sprayHitCount = 0;
    D_8019073C = 0;
    D_80190740 = 0;
    D_80190744 = 0;
    D_80190110 = 0;
    D_80190114 = 0;
    D_80190118 = 0;
    D_8019011C = 0;
    loadItemArray();
    resetActorsToTemplate();
    initActorPool();
}

