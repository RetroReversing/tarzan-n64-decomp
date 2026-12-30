#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

M2C_UNK initAnimSceneEntry();                            /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK boneTransformState;
extern s32 displayConfigVariant;
extern M2C_UNK dialogVoiceSuppressed;
extern s32 selectedBonusEntry;
extern s32 requestedCameraViewMode;
extern s32 currentAnimIndex;
extern s32 animSceneEntry;

/* Clears the two scene state blocks, sets their default values, and resets the active scene entry and startup config variant. */ void resetSceneState(void) {
    memsetBytes(&dialogVoiceSuppressed, 0, 0x94);
    memsetBytes(&boneTransformState, 0, 0x11C);
    currentAnimIndex = 2;
    selectedBonusEntry = 1;
    requestedCameraViewMode = 0;
    animSceneEntry = -1;
    initAnimSceneEntry();
    displayConfigVariant = 0;
}

