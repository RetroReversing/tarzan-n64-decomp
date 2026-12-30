#include "common.h"

extern u8 *playerAnimScript; extern u8 setupSpawnedChild[]; extern s16 playerAnimId;
void advanceAnimScript(void *a);
void func_80243B94_code_80240000_13E820(void) {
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
