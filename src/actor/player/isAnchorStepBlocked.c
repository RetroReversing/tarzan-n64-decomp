#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 tryAnchorStep();                                /* extern */

/* Returns 1 when the player cannot step onto its anchor, i.e. tryAnchorStep fails. */ /* Returns 1 when the player cannot step onto its anchor (tryAnchorStep fails). */ s32 isAnchorStepBlocked(void) {
    return tryAnchorStep() == 0;
}
