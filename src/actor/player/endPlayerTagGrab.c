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

void *findComponentByTag(void *, M2C_UNK);               /* extern */
M2C_UNK advanceAnimScript();                            /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern s32 playerMeterTimer;
extern void *playerMeter;
extern s16 playerAnimTicks;
extern void *playerNode;
extern void *playerTaggedActor;

/* Ends a tag grab: if the player still holds a tagged actor, copies its stats into the player node and sets the anim to 0x3E, otherwise uses 0x4F. Then resets the meter and timers and advances the anim script. */ void endPlayerTagGrab(void) {
    M2C_UNK animId;
    void *taggedBody;
    void *taggedComp;

    if (playerTaggedActor == NULL) {
        animId = 0x4F;
    } else {
        taggedBody = M2C_FIELD(playerTaggedActor, M2C_UNK **, 0x38);
        if (taggedBody != NULL) {
            M2C_FIELD(playerNode, s32 *, 0x110) = (s32) M2C_FIELD(taggedBody, s32 *, 0x110);
            M2C_FIELD(playerNode, s32 *, 0x10C) = (s32) M2C_FIELD(taggedBody, s32 *, 0x10C);
        }
        taggedComp = findComponentByTag(playerTaggedActor, 0x08000000);
        if (taggedComp != NULL) {
            M2C_FIELD(taggedComp, s16 *, 0xE) = 4;
            M2C_FIELD(taggedComp, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(taggedComp, s32 *, 0x20) >> 1);
        }
        animId = 0x3E;
    }
    setPlayerAnimState(animId);
    playerMeterTimer = 0;
    playerAnimTicks = 0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 0;
    advanceAnimScript();
    updateActorMotion(0);
}

