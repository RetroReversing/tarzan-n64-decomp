#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80233528_code_80232018_B42F8(s32);
extern u8 *playerNode;
extern s32 playerAnimEntryIndex;
typedef struct {
    s32 f0;
    u8 pad[0x2C];
} Entry;
extern Entry playerAnimEntries[];

/* Starts anim 0x93 when the player's toggle byte matches the current table entry, otherwise anim 0x92. */ void startToggleFlagAnim(void) {
    if (playerNode[0x75] == playerAnimEntries[playerAnimEntryIndex].f0) {
        func_80233528_code_80232018_B42F8(0x93);
    } else {
        func_80233528_code_80232018_B42F8(0x92);
    }
}

