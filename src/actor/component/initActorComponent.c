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
extern M2C_UNK initChildActorState;
extern s8 selectedEntryIndex;

/* Sets up the actor's main component and the child component variant that matches its parent's kind (0-3), then clears the shared state fields. */ void initActorComponent(void *owner) {
    s32 parentKind;
    void *parentData;
    void *comp;
    void *parentLink;
    void *childComp;
    void *childCompB;
    void *childCompC;
    void *childCompD;
    void *ownerData;

    comp = spawnComponent(owner, 0x34, 0x10000000);
    if (comp != NULL) {
        if (selectedEntryIndex == 4) {
            ownerData = M2C_FIELD(owner, M2C_UNK **, 0x38);
            M2C_FIELD(ownerData, u16 *, 0xE) = (u16) (M2C_FIELD(ownerData, u16 *, 0xE) | 0x800);
        }
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s16 *, 0xA6) = 1;
        M2C_FIELD(comp, s32 *, 0xC) = 0;
        parentLink = M2C_FIELD(owner, M2C_UNK **, 0x34);
        if (parentLink != NULL) {
            parentData = M2C_FIELD(parentLink, M2C_UNK **, 0x10);
            if (M2C_FIELD(parentData, s32 *, 4) == 0) {
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
                attachToOwner(M2C_FIELD(owner, M2C_UNK **, 0x38));
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s16 *, 0xC) = 2;
                childComp = initTaggedComponent((s32) owner, (unsigned char *)(&initChildActorState) + 0x24);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = childComp;
                if (childComp != NULL) {
                    setSequenceIndex(childComp, 0);
                }
            }
            parentKind = M2C_FIELD(parentData, s32 *, 4);
            if (parentKind == 1) {
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0xB4) = parentKind;
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x800;
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x800;
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x800;
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
                attachToOwner(M2C_FIELD(owner, M2C_UNK **, 0x38));
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s16 *, 0xC) = 2;
                childCompB = initTaggedComponent((s32) owner, (unsigned char *)(&initChildActorState) + 0x24);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = childCompB;
                if (childCompB != NULL) {
                    setSequenceIndex(childCompB, 0);
                }
            }
            if (M2C_FIELD(parentData, s32 *, 4) == 2) {
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x3594);
                childCompC = initTaggedComponent((s32) owner, (unsigned char *)(&initChildActorState) + 0x24);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = childCompC;
                if (childCompC != NULL) {
                    setSequenceIndex(childCompC, 2);
                }
                M2C_FIELD(comp, s32 *, 0x30) = 0;
            }
            if (M2C_FIELD(parentData, s32 *, 4) == 3) {
                M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0xF30);
                attachToOwner(M2C_FIELD(owner, M2C_UNK **, 0x38));
                childCompD = initTaggedComponent((s32) owner, (unsigned char *)(&initChildActorState) + 0x24);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = childCompD;
                if (childCompD != NULL) {
                    setSequenceIndex(childCompD, 3);
                    M2C_FIELD(comp, s32 *, 0xC) = 4;
                    M2C_FIELD(comp, s32 *, 0x30) = 1;
                }
            }
        }
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x38), s8 *, 0x75) = 0;
        M2C_FIELD(comp, s32 *, 0x28) = 0xA;
        M2C_FIELD(comp, s32 *, 0x1C) = 0x14;
        M2C_FIELD(comp, s32 *, 0x10) = 0;
        M2C_FIELD(comp, s32 *, 0x20) = 2;
        M2C_FIELD(comp, s32 *, 0x24) = 2;
    }
}

