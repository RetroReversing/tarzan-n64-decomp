#include "common_code_80232018_B42F8.h"

void startPlayerAnim(s32);
extern s32 D_8023D0B0[];
extern s32 D_8023D0B4[];
extern s32 playerAnimEntryIndex;
extern s32 D_8023D530;
extern s32 D_8023D53C;
extern s32 D_8023D54C;

/* Copies the current 0x30-byte entry of table D_8023D0B0 into two state words, clears D_8023D530, and starts player animation 0x98. */ void startAnimFromTableEntry(void) {
    s32 entryOffset;
    s32 entryWord0;
    s32 entryWord1;

    entryOffset = playerAnimEntryIndex * 0x30;
    entryWord0 = *(s32 *)((unsigned char *)(&D_8023D0B0) + entryOffset);
    entryWord1 = *(s32 *)((unsigned char *)(&D_8023D0B4) + entryOffset);
    D_8023D530 = 0;
    D_8023D54C = entryWord0;
    D_8023D53C = entryWord1;
    startPlayerAnim(0x98);
}
