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
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
extern s32 updateEnemyPatrolAlt2;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_initSpawnLinkComponent_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x14];
    s32 m28;
    s32 m2C;
    char pad30[0x10];
    s32 m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x10];
    s32 m5C;
    s32 m60;
} Rec_initSpawnLinkComponent_temp_v0;

void initSpawnLinkComponent(void *arg0) {
    void *temp_v0;

    temp_v0 = spawnComponent(arg0, 0x7C, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD((((Rec_initSpawnLinkComponent_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1BD8);
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m10) = initTaggedComponent((s32) arg0, (unsigned char *)(&updateEnemyPatrolAlt2) + 8);
        attachToOwner((((Rec_initSpawnLinkComponent_arg0 *) arg0)->m38));
        setSequenceIndex((((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m10), 0);
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->mC) = 3;
        M2C_FIELD((((Rec_initSpawnLinkComponent_arg0 *) arg0)->m38), s16 *, 0xA6) = 1;
        M2C_FIELD((((Rec_initSpawnLinkComponent_arg0 *) arg0)->m38), u8 *, 0x75) = 0xFF;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m28) = 3;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m48) = 0;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m2C) = 0;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m5C) = 0;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m60) = 0;
        (((Rec_initSpawnLinkComponent_temp_v0 *) temp_v0)->m40) = (s32) (M2C_FIELD((((Rec_initSpawnLinkComponent_arg0 *) arg0)->m38), s32 *, 0x18) + 0x800);
    }
}

