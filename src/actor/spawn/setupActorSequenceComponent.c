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
void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK tickPlayerHurtAndAnim;

/* Spawns a 0x18-byte sequence component on the owner, attaches it, and clears the owner's flag bit 15. It then sets the sequence's track and starts sequence index 0. */ void setupActorSequenceComponent(void *ownerActor) {
    void *sequenceComponent;
    void *sequenceTrack;
    void *ownerComponent;

    sequenceComponent = spawnComponent(ownerActor, 0x18, 0x10000000);
    if (sequenceComponent != NULL) {
        M2C_FIELD(M2C_FIELD(ownerActor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0xAF8);
        attachToOwner(M2C_FIELD(ownerActor, M2C_UNK **, 0x38));
        ownerComponent = M2C_FIELD(ownerActor, M2C_UNK **, 0x38);
        M2C_FIELD(ownerComponent, u16 *, 0xE) = (u16) (M2C_FIELD(ownerComponent, u16 *, 0xE) & 0x7FFF);
        M2C_FIELD(M2C_FIELD(ownerActor, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(sequenceComponent, s32 *, 0xC) = 0;
        M2C_FIELD(sequenceComponent, s32 *, 0x14) = 0xC;
        sequenceTrack = initTaggedComponent((s32) ownerActor, (unsigned char *)(&tickPlayerHurtAndAnim) + 0x7C);
        M2C_FIELD(sequenceComponent, M2C_UNK **, 0x10) = sequenceTrack;
        if (sequenceTrack != NULL) {
            setSequenceIndex(sequenceTrack, 0);
        }
    }
}

