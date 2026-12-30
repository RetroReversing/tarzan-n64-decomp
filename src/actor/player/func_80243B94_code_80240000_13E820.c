#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"

extern u8 *playerAnimScript; extern u8 setupSpawnedChild[]; extern s16 playerAnimId;
void advanceAnimScript(void *a);
/* Starts player animation 10 from the start of its command script: sets the script timer and index to -1 and points the script at the command list stored in setupSpawnedChild, then runs one script step. */ void func_80243B94_code_80240000_13E820(void) {
    *(s16 *)(playerAnimScript + 0x16) = -1;
    {
        s32 s = *(s32 *)(setupSpawnedChild + 0x50);
        playerAnimId = 0xA;
        *(s16 *)(playerAnimScript + 0x14) = -1;
        *(s16 *)(playerAnimScript + 0x16) = -1;
        *(s32 *)(playerAnimScript + 0x0C) = s;
        advanceAnimScript(playerAnimScript);
    }
}
