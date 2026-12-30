#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern void setAnimTable(s32);
extern u16 D_800DD22C;
extern s8 bonusTickCounter;
extern s32 animTableId;

/* Stores the animation id; uses animation table 1 for id 0x15 when bonusTickCounter is non-negative and D_800DD22C is 0x8001, otherwise table 0. */ void selectAnimTableForId(s32 animId) {
    animTableId = animId;
    if (animId == 0x15 && bonusTickCounter >= 0 && D_800DD22C == 0x8001) {
        setAnimTable(1);
    } else {
        setAnimTable(0);
    }
}

