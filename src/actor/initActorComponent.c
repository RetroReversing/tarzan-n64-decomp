#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
extern s8 probeMode;
extern s32 assetBlockBase;
extern char D_80247930[];

void *spawnComponent(s32, s32, s32); /* matched callee */
void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
M2C_UNK setSequenceIndex(void *, M2C_UNK);             /* extern */

/* Spawns the actor's 0x34-byte component and wires up its sub-object and tagged
 * child components according to the parent's state (0-3). */
void initActorComponent(s32 actor) {
    s32 mode;
    void *comp;
    void *parentRec;
    void *parent;
    void *tagged;
    void *taggedB;
    void *taggedC;
    void *taggedD;
    void *sub;
    comp = spawnComponent(actor, 0x34, 0x10000000);
    if (comp != NULL) {
        if (probeMode == 4) {
            sub = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(sub, u16 *, 0xE) = (u16) (M2C_FIELD(sub, u16 *, 0xE) | 0x800);
        }
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 1;
        M2C_FIELD(comp, s32 *, 0xC) = 0;
        parent = M2C_FIELD(actor, M2C_UNK **, 0x34);
        if (parent != NULL) {
            parentRec = M2C_FIELD(parent, M2C_UNK **, 0x10);
            if (M2C_FIELD(parentRec, s32 *, 4) == 0) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
                attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 2;
                tagged = initTaggedComponent(actor, D_80247930);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = tagged;
                if (tagged != NULL) {
                    setSequenceIndex(tagged, 0);
                }
            }
            mode = M2C_FIELD(parentRec, s32 *, 4);
            if (mode == 1) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB4) = mode;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x800;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x800;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x800;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
                attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 2;
                taggedB = initTaggedComponent(actor, D_80247930);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = taggedB;
                if (taggedB != NULL) {
                    setSequenceIndex(taggedB, 0);
                }
            }
            if (M2C_FIELD(parentRec, s32 *, 4) == 2) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x3594);
                taggedC = initTaggedComponent(actor, D_80247930);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = taggedC;
                if (taggedC != NULL) {
                    setSequenceIndex(taggedC, 2);
                }
                M2C_FIELD(comp, s32 *, 0x30) = 0;
            }
            if (M2C_FIELD(parentRec, s32 *, 4) == 3) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0xF30);
                attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
                taggedD = initTaggedComponent(actor, D_80247930);
                M2C_FIELD(comp, M2C_UNK **, 0x18) = taggedD;
                if (taggedD != NULL) {
                    setSequenceIndex(taggedD, 3);
                    M2C_FIELD(comp, s32 *, 0xC) = 4;
                    M2C_FIELD(comp, s32 *, 0x30) = 1;
                }
            }
        }
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s8 *, 0x75) = 0;
        M2C_FIELD(comp, s32 *, 0x28) = 0xA;
        M2C_FIELD(comp, s32 *, 0x1C) = 0x14;
        M2C_FIELD(comp, s32 *, 0x10) = 0;
        M2C_FIELD(comp, s32 *, 0x20) = 2;
        M2C_FIELD(comp, s32 *, 0x24) = 2;
    }
}

