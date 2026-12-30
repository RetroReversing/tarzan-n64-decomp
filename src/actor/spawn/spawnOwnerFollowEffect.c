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

typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;                    
    s32 pad04;                    
    struct Obj *next;             
    s32 pad0C[0x0A];                    
    struct Obj *unk34;            
    struct Obj *unk38;            
} Obj;
extern s32 cameraState;
extern s32 assetBlockBase;
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0xC];
    s32 m1C;
    s32 m20;
    char pad24[0x10];
    s32 m34;
    char pad38[0x28];
    s32 m60;
    char pad64[0xC];
    void *m70;
    s32 m74;
    s32 m78;
    s32 m7C;
} Rec_spawnOwnerFollowEffect_temp_v0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} Rec_spawnOwnerFollowEffect_temp_v0_2;

/* Spawns a follow effect for the owner: creates the component, sets its owner flags, and attaches a data block that is set up to follow the owner's position. */ void spawnOwnerFollowEffect(Obj *arg0) {
    void *effect;
    void *dataBlock;

    effect = spawnComponent(arg0, 0x8C, 0x10000000);
    if (effect != NULL) {
        (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->mC) = 0;
        arg0->unk38->pad0C[1] = cameraState;
        M2C_FIELD(arg0->unk38, s16 *, 0xC) = 0x2003;
        dataBlock = attachActorDataBlock(arg0, 4);
        if (dataBlock != NULL) {
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m70) = dataBlock;
            (((Rec_spawnOwnerFollowEffect_temp_v0_2 *) dataBlock)->mC) = 0x2027;
            (((Rec_spawnOwnerFollowEffect_temp_v0_2 *) dataBlock)->mA6) = 0;
            (((Rec_spawnOwnerFollowEffect_temp_v0_2 *) dataBlock)->m10) = (s32) (assetBlockBase + 0x2E68);
            (((Rec_spawnOwnerFollowEffect_temp_v0_2 *) dataBlock)->mE) &= 0x7FFF;
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m1C) = 3;
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m60) = 0x78;
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m20) = 0;
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m34) = 0x7FFF;
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m74) = (s32) arg0->unk38->pad0C[2];
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m78) = (s32) (arg0->unk38->pad0C[3] - 0x200);
            (((Rec_spawnOwnerFollowEffect_temp_v0 *) effect)->m7C) = (s32) arg0->unk38->pad0C[4];
        }
    }
}

