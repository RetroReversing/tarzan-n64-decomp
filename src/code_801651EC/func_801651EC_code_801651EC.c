#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u16 color;
    u8 pad[0x142];
} Row;
extern u8 hudRowState[];
extern Row D_8016B8CE[];

void func_801651EC_code_801651EC(s32 arg0) {
    if ((hudRowState[4] >> arg0) & 1) {
        D_8016B8CE[arg0 + 0x18].color = 0x8100;
    } else {
        D_8016B8CE[arg0 + 0x18].color = 0x8521;
    }
}

