#include "common_main.h"

extern void setAnimTable(s32);
extern u16 D_800DD22C;
extern s8 D_800DD253;
extern s32 animTableId;

/* Stores the animation id; uses animation table 1 for id 0x15 when D_800DD253 is non-negative and D_800DD22C is 0x8001, otherwise table 0. */ void selectAnimTableForId(s32 animId) {
    animTableId = animId;
    if (animId == 0x15 && D_800DD253 >= 0 && D_800DD22C == 0x8001) {
        setAnimTable(1);
    } else {
        setAnimTable(0);
    }
}
