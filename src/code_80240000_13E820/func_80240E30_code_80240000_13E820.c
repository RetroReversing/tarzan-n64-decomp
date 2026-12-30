#include "common.h"

extern s32 D_80173B68;

void func_80240E30_code_80240000_13E820(void *arg0) {
    *(u16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2) += 0x20;
    *(u16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0x0C) = D_80173B68;
}
