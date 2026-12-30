#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Stores the item index and looks up its entry from the effect's table, if the table is set. Then clears the effect's counter and sets its slot to -1. */ void setEffectItemIndex(u8 *effect, s32 index) {
    if (*(s32 *)(effect + 0x24) != 0) {
        *(s16 *)(effect + 0x2C) = index;
        *(s32 *)(effect + 0x20) = *(s32 *)((((s32)(index << 16)) >> 14) + *(s32 *)(effect + 0x24));
    }
    *(s16 *)(effect + 0x2A) = 0;
    *(s16 *)(effect + 0x28) = -1;
}

