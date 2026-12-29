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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playSfxAt(M2C_UNK, s32, s32);           /* extern */
M2C_UNK freeActor(void *);                      /* extern */

/* Plays the phase sfx (0x3B for phase 1, 0x3C for phase 2) on the child emitter while the actor has a parent; frees the actor when it has no parent or its status flags are set. */ void updateChildSfxAndFree(void *actor) {
    M2C_UNK sfxId;
    s32 child;
    s32 phase;
    void *parent;

    parent = M2C_FIELD(actor, void **, 0x34);
    if (parent != NULL) {
        child = M2C_FIELD(actor, s32 *, 0x38);
        phase = M2C_FIELD(M2C_FIELD(parent, void **, 0x10), s32 *, 4);
        if (child != 0) {
            if (phase != 1) {
                sfxId = 0x3C;
                if (phase != 2) {

                } else {
                    goto block_6;
                }
            } else {
                sfxId = 0x3B;
block_6:
                playSfxAt(sfxId, child + 0x104, child + 0x14);
            }
        }
        if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
            goto block_8;
        }
    } else {
block_8:
        freeActor(actor);
    }
}

