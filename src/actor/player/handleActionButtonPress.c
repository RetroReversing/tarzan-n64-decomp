#include "common_code_80232018_B42F8.h"

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C880)(void);
extern void (*D_8023C888)(void);

/* Starts a player action when the action button is pressed and the player is free: mode 5 if the target button is held, else mode 6, then calls that mode's callback. */ s32 handleActionButtonPress(void) {
    if (!(playerStatusFlags & 0xF000)) {
        if (buttonsPressed & 0x200000) {
            if (buttonsHeld & targetButtonMask) {
                prevPlayerMode = playerMode;
                playerMode = 5;
                D_8023C880();
            } else {
                prevPlayerMode = playerMode;
                playerMode = 6;
                D_8023C888();
            }
            return 1;
        }
    }
    return 0;
}
