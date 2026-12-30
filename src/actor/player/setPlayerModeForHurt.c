#include "common_code_8015C000.h"

extern u16 playerHurtType;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern s32 playerModeCallbacks;
extern s32 D_8023C858;
extern s32 resetPlayerMeterFields;
extern s32 updatePlayerPadMove;
extern s32 updatePlayerTagStateOverlay;

/* Sets playerMode to mode, remembers the previous mode, and calls the handler at table[mode]. */
static inline void do_call(s32 mode, void *handlerTable) {
    u16 prev = playerMode;
    void (*handler)(void) = *(void (**)(void))((s8 *)handlerTable + (mode * 8));
    playerMode = mode;
    prevPlayerMode = prev;
    handler();
}

/* Sets the player mode for the current hurt type and calls that mode's handler from the matching table.
 * Each hurt type has its own handler table; unknown types use playerModeCallbacks. */
void setPlayerModeForHurt(s32 mode) {
    switch (playerHurtType) {
    case 2:
        do_call(mode, &D_8023C858);
        break;
    case 6:
        do_call(mode, (s8 *)&updatePlayerTagStateOverlay + 0xD8);
        break;
    case 4:
        do_call(mode, (s8 *)&resetPlayerMeterFields + 0x44);
        break;
    case 5:
        do_call(mode, (s8 *)&updatePlayerPadMove + 0x190);
        break;
    case 1:
    case 3:
    default:
        do_call(mode, &playerModeCallbacks);
        break;
    }
}
