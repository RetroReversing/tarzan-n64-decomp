#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 entryListMode;

/* Sets the mode that entry list processing uses. */ void setEntryListMode(s32 mode) {
    entryListMode = mode;
}
