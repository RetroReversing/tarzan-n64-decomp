#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char enemyList[];
extern char D_80246EE8[];
extern int assetBlockBase;
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void addToListHead(void **, void *); /* matched callee */
void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void advancePathFollower(u8 *, u8 *, s32, s32); /* matched callee */
/* Sets up an enemy that follows a path: links its component, applies default timers and path data, starts it at the path's first point, and adds it to enemyList. */ void initPathEnemy(u8 *enemy) {
    u8 *component;

    component = M2C_FIELD(enemy, u8 **, 0x38);
    if (component != NULL) {
        s32 assetBase = assetBlockBase;
        M2C_FIELD(component, s16 *, 0xA6) = 2;
        M2C_FIELD(component, s16 *, 0x140) = 0;
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBase + 0x798);
        attachToOwner(component);
        M2C_FIELD(component, s16 *, 0xA0) = 0x400;
        initTaggedComponent((s32) enemy, (void *)D_80246EE8);
        M2C_FIELD(enemy, s16 *, 0x48) = 0;
        M2C_FIELD(enemy, s16 *, 0x4A) = 0;
        M2C_FIELD(enemy, s32 *, 0x50) = (s32) M2C_FIELD(M2C_FIELD(component, char **, 0x114), s32 *, 0xC);
        advancePathFollower(enemy, component, 0, 0x40);
    }
    addToListHead((void **)enemyList, enemy);
}
