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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj;
extern s32 assetBlockBase;
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
extern s32 updateTimedEnemyActor;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_spawnEnemyEffect_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
} Rec_spawnEnemyEffect_temp_v0;

/* Spawns an effect component for an enemy and starts its child actor, binding it to the asset block and clearing its sequence state. */ void spawnEnemyEffect(void *enemy) {
    Obj *effectActor;
    void *effectComponent;

    effectComponent = spawnComponent(enemy, 0x14, 0x10000000);
    if (effectComponent != NULL) {
        M2C_FIELD((((Rec_spawnEnemyEffect_arg0 *) enemy)->m38), s16 *, 0xA6) = 1;
        effectActor = initTaggedComponent((s32) enemy, (unsigned char *)(&updateTimedEnemyActor) + 4);
        (((Rec_spawnEnemyEffect_temp_v0 *) effectComponent)->m10) = effectActor;
        if (effectActor != NULL) {
            (((Rec_spawnEnemyEffect_temp_v0 *) effectComponent)->mC) = 0;
            M2C_FIELD((((Rec_spawnEnemyEffect_arg0 *) enemy)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
            setSequenceIndex((((Rec_spawnEnemyEffect_temp_v0 *) effectComponent)->m10), 0);
        }
    }
}

