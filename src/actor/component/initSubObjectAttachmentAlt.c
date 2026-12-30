#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to attachChildWithTimers (matched), with its names changed by decompdecomp */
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
/**
 * Child attach plus timer setup from parent timing data.
 */
/* Attaches the owner's child actor, then sets its start and active timers from the parent's timing data, falling back to 60 frames when a value is zero. */ void initSubObjectAttachmentAlt(void *owner) {
    s32 startTimer;
    s32 activeDuration;
    void *childActor;
    void *parentTimingData;

    childActor = M2C_FIELD(owner, M2C_UNK **, 0x38);
    parentTimingData = M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x34), M2C_UNK **, 0x10);
    if (childActor != NULL) {
        M2C_FIELD(childActor, s32 *, 0x10) = (s32) (*(s32 *)0x800E18A4 + 0xCA8);
        attachToOwner(childActor);
        M2C_FIELD(childActor, u16 *, 0xE) = (u16) (M2C_FIELD(childActor, u16 *, 0xE) & 0x7FFF);
        M2C_FIELD(owner, s32 *, 0x4C) = 0;
        startTimer = M2C_FIELD(parentTimingData, s32 *, 0xC);
        M2C_FIELD(owner, s16 *, 0x4A) = (s16) startTimer;
        if (!(startTimer & 0xFFFF)) {
            M2C_FIELD(owner, s16 *, 0x4A) = 0x3C;
        }
        activeDuration = M2C_FIELD(parentTimingData, s32 *, 0x10);
        M2C_FIELD(owner, s32 *, 0x50) = activeDuration;
        if (activeDuration == 0) {
            M2C_FIELD(owner, s32 *, 0x50) = 0x3C;
        }
    }
}
