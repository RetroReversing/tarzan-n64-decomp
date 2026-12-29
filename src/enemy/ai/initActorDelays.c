#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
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

M2C_UNK func_8000BEA4(void *);                      /* extern */
extern s32 D_800E18A4;

/* Sets up an actor's timing fields from its parent's data, falling back to 60 when a value is zero. */ void initActorDelays(void *actor) {
    void *actorData;
    void *parent;
    void *parentData;

    actorData = M2C_FIELD(actor, void **, 0x38);
    if (actorData != NULL) {
        M2C_FIELD(actorData, s32 *, 0x10) = (s32) (D_800E18A4 + 0xEC4);
        func_8000BEA4(actorData);
        M2C_FIELD(actorData, u16 *, 0xE) = (u16) (M2C_FIELD(actorData, u16 *, 0xE) & 0x7FFF);
        parent = M2C_FIELD(actor, void **, 0x34);
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        if (parent != NULL) {
            parentData = M2C_FIELD(parent, void **, 0x10);
            if (parentData != NULL) {
                M2C_FIELD(actor, u16 *, 0x4A) = (u16) M2C_FIELD(parentData, s32 *, 0xC);
                M2C_FIELD(actor, s32 *, 0x50) = (s32) M2C_FIELD(parentData, s32 *, 0x10);
            }
        }
        if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
            M2C_FIELD(actor, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(actor, s32 *, 0x50) == 0) {
            M2C_FIELD(actor, s32 *, 0x50) = 0x3C;
        }
    }
}

