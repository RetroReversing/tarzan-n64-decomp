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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseSoundEmitterSlot(M2C_UNK *);                   /* extern */
M2C_UNK startPadRumble(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK recordHitScore(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setPlayerAnimState(M2C_UNK);                     /* extern */
extern M2C_UNK playerHitSoundHandle;

/* Variant of startPlayerHitFeedback: sets the player's animation to 0x2E instead of 0x2B, then releases the hit sound emitter, records a hit score of 6 and rumbles controller pak 0. */
void startPlayerHitFeedbackAlt(void) {
    setPlayerAnimState(0x2E);
    releaseSoundEmitterSlot(&playerHitSoundHandle);
    recordHitScore(0, 6);
    startPadRumble(0, 2, 0x10);
}

