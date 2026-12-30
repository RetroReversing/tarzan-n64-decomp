#include "common.h"

extern s32 gCheatFlags;
extern s32 D_801687E4;

void func_801644C8_code_801644C8(void) {
    s32 *p = &gCheatFlags;

    D_801687E4 = 1;
    *p |= 0x80000000;
}
