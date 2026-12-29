#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern s16 D_801921B8;
extern u16 D_801921BC;
extern u16 D_801922C0;
extern void (*D_8024EB40)(void);

static inline void change_state(s32 arg0) {
    u16 temp = D_801921BC;
    D_801922C0 = temp;
    D_801921BC = arg0;
    D_8024EB40();
}

/* Switches the player into hurt mode (4) with hurt type 7, unless the player is already in mode 1 or 4. */ void startPlayerHurtMode(void) {
    u16 temp;

    temp = D_801921BC;
    if (temp == 1) {
        return;
    }
    if (temp == 4) {
        return;
    }
    change_state(4);
    D_801921B8 = 7;
}

