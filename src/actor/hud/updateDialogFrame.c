#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateCameraScroll(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK closeDialogBox();                            /* extern */
M2C_UNK updateProbeSceneFrame();                            /* extern */
M2C_UNK updateDialogHud();                            /* extern */
s32 updateDialogMenu();                                /* extern */
M2C_UNK updateSceneFrame();                            /* extern */
extern M2C_UNK camTargetPosX;
extern M2C_UNK cameraAngles;
extern M2C_UNK cameraState;
extern u16 activeObjectSlotSel;
extern s8 selectedEntryIndex;

/* Runs one frame of the dialog: updates the dialog menu if it is open, otherwise steps the dialog, then closes the dialog box and clears the top bits of the dialog state. */ s32 updateDialogFrame(void) {
    if (updateDialogMenu() != 0) {
        if (activeObjectSlotSel != 0) {
            updateCameraScroll(&cameraState, &camTargetPosX);
        }
        if (selectedEntryIndex == 0xB) {
            updateProbeSceneFrame();
        } else {
            updateSceneFrame();
        }
    } else {
        updateDialogHud();
    }
    closeDialogBox();
    M2C_FIELD(&cameraAngles, u16 *, 0x32) = (u16) (M2C_FIELD(&cameraAngles, u16 *, 0x32) & 0xFFF);
    return 1;
}

