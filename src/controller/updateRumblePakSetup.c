#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 rumbleSetupState;
extern u8 rumblePakInitDone;
extern s32 rumblePakMsg1;
extern s32 rumblePakMsg2;
extern s32 rumblePakMsg3;
extern s32 rumblePakMsg4;
extern s32 rumblePakMsg5;
extern u8 prevRumblePakReady[];
extern u8 rumblePakReady[];
extern u8 D_80069DF8;

void resetRumbleEntryCount(void);
void printLogLine(s32, s32);
u8 func_80023894(void);
u8 scanControllerPaks(void);

/* Runs one step of the rumble pak setup state machine per call. Returns 1 when setup is finished, or at once when rumble is disabled. */
s32 updateRumblePakSetup(s32 rumbleEnabled) {
    s32 done;
    u8 i;
    u8 changed;

    if (rumbleEnabled == 0) {
        return 1;
    }
    done = 0;
    switch (rumbleSetupState) {
    case 0:
        if (scanControllerPaks()) {
            rumbleSetupState = 1;
        }
        break;
    case 1:
        changed = 0;
        for (i = 0; i < 4; i++) {
            if (rumblePakReady[i] != prevRumblePakReady[i]) {
                changed = 1;
            }
            prevRumblePakReady[i] = rumblePakReady[i];
        }
        if (rumblePakInitDone == 0) {
            rumblePakInitDone = 1;
            changed = 1;
        }
        if (changed) {
            printLogLine(1, rumblePakMsg1);
            printLogLine(1, rumblePakMsg2);
            printLogLine(1, rumblePakMsg3);
            printLogLine(1, rumblePakMsg4);
            printLogLine(1, rumblePakMsg5);
            rumbleSetupState = 2;
        } else {
            rumbleSetupState = 3;
        }
        break;
    case 2:
        i = D_80069DF8;
        D_80069DF8 = 0;
        changed = func_80023894();
        D_80069DF8 = i;
        if (changed) {
            rumbleSetupState = 3;
        }
        break;
    case 3:
        done = 1;
        resetRumbleEntryCount();
        rumbleSetupState = 0;
        break;
    }
    return done;
}
