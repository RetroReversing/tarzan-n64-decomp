#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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
s32 initTaggedComponent(void *, M2C_UNK *);               /* extern */
M2C_UNK setSequenceIndex(s32, M2C_UNK);                /* extern */
M2C_UNK faceActorAlongPath(void *, void *);              /* extern */
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK D_80249158;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    void *m34;
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_8024415C_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x60];
    s32 m108;
    char pad10C[0x34];
    s16 m140;
} Rec_func_8024415C_temp_s1;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_8024415C_temp_v0_2;

/* Sets up an enemy actor with a timer: flags it, attaches its enemy component and sequence, sets its timer from the linked enemy (default 0xBB8 when none), then adds it to the enemy list. */ void initTimedEnemyActor(void *actor) {
    s32 component;
    void *enemy;
    void *linkedEnemy;

    enemy = (((Rec_func_8024415C_arg0 *) actor)->m38);
    (((Rec_func_8024415C_arg0 *) actor)->m28) = (s32) ((((Rec_func_8024415C_arg0 *) actor)->m28) | 0x1000);
    if (enemy != NULL) {
        (((Rec_func_8024415C_temp_s1 *) enemy)->mA6) = 1;
        (((Rec_func_8024415C_temp_s1 *) enemy)->m140) = 0x100;
        (((Rec_func_8024415C_temp_s1 *) enemy)->m10) = (s32) (assetBlockBase + 0x1368);
        attachToOwner(enemy);
        component = initTaggedComponent(actor, &D_80249158);
        if (component != 0) {
            setSequenceIndex(component, 0);
        }
        (((Rec_func_8024415C_arg0 *) actor)->m48) = 0;
        (((Rec_func_8024415C_arg0 *) actor)->m4A) = 0;
        if ((((Rec_func_8024415C_temp_s1 *) enemy)->m108) == 1) {
            (((Rec_func_8024415C_arg0 *) actor)->m4A) = 0x80;
            faceActorAlongPath(actor, enemy);
        }
        linkedEnemy = (((Rec_func_8024415C_arg0 *) actor)->m34);
        (((Rec_func_8024415C_arg0 *) actor)->m50) = 0;
        if (linkedEnemy != NULL) {
            (((Rec_func_8024415C_arg0 *) actor)->m50) = (s32) M2C_FIELD((((Rec_func_8024415C_temp_v0_2 *) linkedEnemy)->m10), s32 *, 8);
        }
        if ((((Rec_func_8024415C_arg0 *) actor)->m50) == 0) {
            (((Rec_func_8024415C_arg0 *) actor)->m50) = 0xBB8;
        }
    }
    addToListHead(&enemyList, actor);
}

