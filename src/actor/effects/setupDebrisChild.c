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

void attachToOwner(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 linkedChildA;
extern s32 linkedChildB;
extern s32 assetBlockBase;
extern M2C_UNK updateEnemyBehaviorState;

void setupDebrisChild(void *arg0) {
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x31C8);
        attachToOwner(temp_s0);
        M2C_FIELD(temp_s0, s16 *, 0xA6) = 1;
        M2C_FIELD(temp_s0, u16 *, 0xA2) = (u16) M2C_FIELD(temp_s0, u16 *, 0x132);
        temp_v0 = initTaggedComponent((s32) arg0, &updateEnemyBehaviorState);
        if (temp_v0 != NULL) {
            setSequenceIndex(temp_v0, 0xB);
        }
        playSfxAt(8, (unsigned char *)(temp_s0) + 0x104, (unsigned char *)(temp_s0) + 0x14);
        linkedChildB = 0;
        linkedChildA = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        freeActor(arg0);
    }
}

