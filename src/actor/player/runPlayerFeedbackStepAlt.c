#include "common_code_80232018_BF808.h"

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

M2C_UNK advanceAnimScript();
M2C_UNK updatePlayerTargetFeedback();
M2C_UNK updatePlayerMeter(M2C_UNK);
M2C_UNK tryPlayerSnap();

/* Same as runPlayerFeedbackStep: updates the target feedback, tries to snap the player, updates the meter, then advances the animation script. */
void runPlayerFeedbackStepAlt(void) {
    updatePlayerTargetFeedback();
    tryPlayerSnap();
    updatePlayerMeter(0);
    advanceAnimScript();
}
