#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentMenuScreen;
extern s32 pendingMenuScreen;

/* Clears the current menu screen and queues the given screen to show next. */ void queueMenuScreen(s32 screen) {
    currentMenuScreen = 0;
    pendingMenuScreen = screen;
}
