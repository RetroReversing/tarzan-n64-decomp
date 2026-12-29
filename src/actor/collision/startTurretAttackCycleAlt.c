#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to startTurretAttackCycle (matched), with its names changed by decompdecomp */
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

s32 Rand_Range(M2C_UNK);                         /* extern */
void *findComponentByTag(void *, M2C_UNK);               /* extern */
M2C_UNK func_802428CC_code_80240008();                            /* extern */

/* Sets up the actor's hitbox component: sizes it, sets flag 0x1 with a random 100-349 frame timer, and adjusts the size for flags 0x20, 0x200, and a linked actor of type 0x10. */ void startTurretAttackCycleAlt(void *actor) {
    void *linkedActor;
    void *hitbox;

    func_802428CC_code_80240008();
    hitbox = findComponentByTag(actor, 0x10000000);
    if (hitbox != NULL) {
        M2C_FIELD(hitbox, s16 *, 0x10) = 0x28;
        M2C_FIELD(hitbox, s16 *, 0x14) = 0x28;
        M2C_FIELD(hitbox, s16 *, 0x16) = 0xA;
        M2C_FIELD(actor, u16 *, 0x4A) = (u16) (M2C_FIELD(actor, u16 *, 0x4A) | 1);
        M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(0xFA) + 0x64);
        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x20) {
            M2C_FIELD(hitbox, s16 *, 0x16) = 0;
        }
        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x200) {
            M2C_FIELD(hitbox, s32 *, 0x24) = 0xA;
            M2C_FIELD(hitbox, s16 *, 0x22) = 0x3E8;
        }
        linkedActor = M2C_FIELD(actor, void **, 0x34);
        if ((linkedActor != NULL) && (M2C_FIELD(M2C_FIELD(linkedActor, void **, 0x10), s32 *, 4) == 0x10)) {
            M2C_FIELD(hitbox, s16 *, 0x10) = 0x32;
            M2C_FIELD(hitbox, s16 *, 0x14) = 0x32;
        }
    }
}

