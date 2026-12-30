#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern char cameraAngles[];
extern u16 toggleButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern s16 playerTargetHeading;
extern u16 prevPlayerMode;
extern s32 (*D_8023C750)(void);

// While targetMode is 1, sets the heading target from the held d-pad direction
// relative to the camera yaw. Otherwise, the toggle button switches the player
// to mode 3 and runs the callback. Returns 1 when the mode was toggled.
s32 updatePlayerTargetInput(void) {
    u16 oldMode;
    s32 buttons;
    s32 (*onToggle)(void);

    if (!(playerStatusFlags & 0xF000)) {
        if (targetMode == 1) {
            buttons = buttonsHeld;
            if (buttons & 0x100) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0xC00;
            }
            if (buttons & 0x200) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0x400;
            }
            if (buttons & 0x800) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0x800;
            }
            if (buttons & 0x400) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32);
            }
            if ((buttons & 0xA00) == 0xA00) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0x600;
            }
            if ((buttons & 0x900) == 0x900) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0xA00;
            }
            if ((buttons & 0x600) == 0x600) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0x200;
            }
            if ((buttons & 0x500) == 0x500) {
                playerTargetHeading = -*(u16 *)(cameraAngles + 0x32) + 0xE00;
            }
            return 0;
        }
        if (buttonsHeld & toggleButtonMask) {
            oldMode = playerMode;
            onToggle = D_8023C750;
            playerMode = 3;
            prevPlayerMode = oldMode;
            onToggle();
            return 1;
        }
    }
    return 0;
}
