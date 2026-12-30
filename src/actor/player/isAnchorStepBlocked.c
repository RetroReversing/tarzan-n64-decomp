#include "common_code_801AC9D8_0C81CC.h"

s32 tryAnchorStep();                                /* extern */

/* Returns 1 when the player cannot step onto its anchor, i.e. tryAnchorStep fails. */ /* Returns 1 when the player cannot step onto its anchor (tryAnchorStep fails). */ s32 isAnchorStepBlocked(void) {
    return tryAnchorStep() == 0;
}
