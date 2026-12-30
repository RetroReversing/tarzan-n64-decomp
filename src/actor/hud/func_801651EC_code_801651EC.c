#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u16 color;
    u8 pad[0x142];
} Row;
extern u8 hudRowFlags[];
extern Row hudRows[];

/* Sets the text color of HUD row rowIndex: lit (0x8100) when its bit in hudRowFlags[4] is set, dim (0x8521) otherwise. */ void func_801651EC_code_801651EC(s32 rowIndex) {
    if ((hudRowFlags[4] >> rowIndex) & 1) {
        hudRows[rowIndex + 0x18].color = 0x8100;
    } else {
        hudRows[rowIndex + 0x18].color = 0x8521;
    }
}

