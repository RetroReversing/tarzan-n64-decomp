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
extern s32 assetBlockBase;
extern char D_80247850[];

void *spawnComponent(s32, s32, s32); /* matched callee */
void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
M2C_UNK setSequenceIndex(void *, s32);                 /* extern */

/* Sets up an actor's animation: spawns a component, picks the sequence table for the owner's mode (1-3), and starts the sequence. */
void setupActorAnimation(s32 actor) {
    s32 curMode;
    s32 mode;
    void *comp;
    void *ownerRec;
    void *tagged;
    void *animPlayer;
    void *state;
    comp = spawnComponent(actor, 0x30, 0x10000000);
    if (comp != NULL) {
        ownerRec = M2C_FIELD(actor, M2C_UNK **, 0x34);
        state = NULL;
        if (ownerRec != NULL) {
            state = M2C_FIELD(ownerRec, M2C_UNK **, 0x10);
            if (M2C_FIELD(state, s32 *, 4) == 0) {
                { s32 tableBase = assetBlockBase + 0x2814;
                M2C_FIELD(comp, s32 *, 0x28) = 0;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = tableBase; }
                M2C_FIELD(comp, s32 *, 0x2C) = 0;
                M2C_FIELD(comp, s32 *, 0xC) = 0;
                attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
            }
            mode = M2C_FIELD(state, s32 *, 4);
            if (mode == 1) {
                { s32 tableBase = assetBlockBase + 0x2F40;
                M2C_FIELD(comp, s32 *, 0x28) = mode;
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = tableBase; }
                M2C_FIELD(comp, s32 *, 0x2C) = 3;
                M2C_FIELD(comp, s32 *, 0xC) = 2;
                attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
                steerActorMotion((s8 *) actor, 1);
                goto block_6;
            }
        } else {
block_6:
            mode = M2C_FIELD(state, s32 *, 4);
        }
        if (mode == 2) {
            { s32 tableBase = assetBlockBase + 0x2880;
            M2C_FIELD(comp, s32 *, 0x28) = mode;
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = tableBase; }
            M2C_FIELD(comp, s32 *, 0x2C) = 5;
            M2C_FIELD(comp, s32 *, 0xC) = 0;
            attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
            steerActorMotion((s8 *) actor, 1);
        }
        curMode = M2C_FIELD(state, s32 *, 4);
        if (curMode == 3) {
            { s32 tableBase = assetBlockBase + 0x29C4;
            M2C_FIELD(comp, s32 *, 0x28) = curMode;
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = tableBase; }
            M2C_FIELD(comp, s32 *, 0x2C) = 7;
            M2C_FIELD(comp, s32 *, 0xC) = 0;
            attachToOwner(M2C_FIELD(actor, M2C_UNK **, 0x38));
            steerActorMotion((s8 *) actor, 1);
        }
    }
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    tagged = initTaggedComponent(actor, D_80247850);
    M2C_FIELD(comp, M2C_UNK **, 0x10) = tagged;
    setSequenceIndex(tagged, M2C_FIELD(comp, s32 *, 0x2C));
    M2C_FIELD(comp, s32 *, 0x18) = 0x3C;
    M2C_FIELD(comp, s32 *, 0x24) = 0;
    M2C_FIELD(comp, s32 *, 0x1C) = 2;
    M2C_FIELD(comp, s32 *, 0x20) = 2;
    animPlayer = M2C_FIELD(actor, M2C_UNK **, 0x38);
    M2C_FIELD(animPlayer, s32 *, 0x6C) = (s32) (M2C_FIELD(animPlayer, s32 *, 0x6C) - 0x40);
}

