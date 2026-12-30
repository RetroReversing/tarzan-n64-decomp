#include "common.h"

extern u8 *playerNode;
void initSwingPlayerState(void);

void func_80240264_code_80240000_13E820(void) {
    initSwingPlayerState();
    *(u16 *)(playerNode + 0xA2) = 0x800;
}
