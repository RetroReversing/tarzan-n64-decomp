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
void steerActorMotion(char *actor, s32 steerInput);
extern s32 initActorDelays;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
} Rec_setupActorAnimation_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_setupActorAnimation_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_setupActorAnimation_var_s2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x4];
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_setupActorAnimation_temp_v0;
typedef struct {
    char pad0[0x6C];
    s32 m6C;
} Rec_setupActorAnimation_temp_v1_2;

/* Sets up an actor's animation component: it picks the animation from the mode in its parameter block, attaches the matching model to the owner, and initialises the component's sequence and timers. */ void setupActorAnimation(s8 *arg0) {
    Obj *seqObj;
    s32 temp_v1;
    s32 var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *ownerNode;
    void *var_s2;

    temp_v0 = spawnComponent(arg0, 0x30, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = (((Rec_setupActorAnimation_arg0 *) arg0)->m34);
        var_s2 = NULL;
        if (temp_v0_2 != NULL) {
            var_s2 = (((Rec_setupActorAnimation_temp_v0_2 *) temp_v0_2)->m10);
            if ((((Rec_setupActorAnimation_var_s2 *) var_s2)->m4) == 0) {
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m28) = 0;
                M2C_FIELD((((Rec_setupActorAnimation_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2814);
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m2C) = 0;
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->mC) = 0;
                attachToOwner((((Rec_setupActorAnimation_arg0 *) arg0)->m38));
            }
            var_v1 = (((Rec_setupActorAnimation_var_s2 *) var_s2)->m4);
            if (var_v1 == 1) {
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m28) = var_v1;
                M2C_FIELD((((Rec_setupActorAnimation_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2F40);
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m2C) = 3;
                (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->mC) = 2;
                attachToOwner((((Rec_setupActorAnimation_arg0 *) arg0)->m38));
                steerActorMotion(arg0, 1);
                goto block_6;
            }
        } else {
block_6:
            var_v1 = (((Rec_setupActorAnimation_var_s2 *) var_s2)->m4);
        }
        if (var_v1 == 2) {
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m28) = var_v1;
            M2C_FIELD((((Rec_setupActorAnimation_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2880);
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m2C) = 5;
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->mC) = 0;
            attachToOwner((((Rec_setupActorAnimation_arg0 *) arg0)->m38));
            steerActorMotion(arg0, 1);
        }
        temp_v1 = (((Rec_setupActorAnimation_var_s2 *) var_s2)->m4);
        if (temp_v1 == 3) {
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m28) = temp_v1;
            M2C_FIELD((((Rec_setupActorAnimation_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x29C4);
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m2C) = 7;
            (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->mC) = 0;
            attachToOwner((((Rec_setupActorAnimation_arg0 *) arg0)->m38));
            steerActorMotion(arg0, 1);
        }
    }
    M2C_FIELD((((Rec_setupActorAnimation_arg0 *) arg0)->m38), s16 *, 0xA6) = 0;
    seqObj = initTaggedComponent((s32) arg0, (unsigned char *)(&initActorDelays) + 0x84);
    (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m10) = seqObj;
    setSequenceIndex(seqObj, (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m2C));
    (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m18) = 0x3C;
    (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m24) = 0;
    (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m1C) = 2;
    (((Rec_setupActorAnimation_temp_v0 *) temp_v0)->m20) = 2;
    ownerNode = (((Rec_setupActorAnimation_arg0 *) arg0)->m38);
    (((Rec_setupActorAnimation_temp_v1_2 *) ownerNode)->m6C) -= 0x40;
}

