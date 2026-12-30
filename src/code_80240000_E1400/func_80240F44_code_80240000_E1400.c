#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x10];
    s32 f30;
    u8 pad34[0x24];
    s32 f58;
} Node;

extern s32 D_80246F98;
extern Node *D_80246FB0;
extern Node *playerNode;

void func_80240F44_code_80240000_E1400(void) {
    s32 tmp;
    s32 z;

    if (D_80246FB0 != NULL) {
        tmp = playerNode->f58;
        D_80246FB0->x = playerNode->x;
        D_80246F98 = tmp;
        D_80246FB0->y = playerNode->y + tmp;
        z = playerNode->z;
        D_80246FB0->f30 = 0x8B0 - ((tmp * 0xC0) >> 8);
        D_80246FB0->z = z;
    }
}

