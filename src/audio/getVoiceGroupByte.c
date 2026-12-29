#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 D_80073890[];
extern u8 D_80073810[][16];

/* Returns the byte at index for a voice group: rows of D_80073810 hold the groups, and group 0xFF
 * reads the 32-byte table after them instead. */
u8 getVoiceGroupByte(u8 index, u8 group) {
    u8 ret;

    if (group == 0xFF) {
        ret = D_80073890[index];
    } else {
        ret = D_80073810[group][index];
    }
    return ret;
}
