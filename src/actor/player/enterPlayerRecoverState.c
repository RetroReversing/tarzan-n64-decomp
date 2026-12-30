#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

M2C_UNK launchPlayerAtAngle(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK setPlayerAnimState(M2C_UNK);
extern void *playerMeter;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern M2C_UNK (*playerEnterAnchorHook)(void);

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0xC];
    s32 m20;
    char pad24[0xC];
    s32 m30;
} Rec_D_80192188;
typedef struct {
    char pad0[0x2];
    u16 m2;
    char pad4[0x4];
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_D_801921E0;

/* Switches the player to mode 0x31 with animation 0x17, sets up the meter from the anchor's position, clears the invulnerability and flash timers, and marks the anchor with flag 0x8000. */ void enterPlayerRecoverState(s32 flags) {
    u16 prevMode;

    prevMode = playerMode;
    playerMode = 0x31;
    prevPlayerMode = prevMode;
    playerEnterAnchorHook();
    launchPlayerAtAngle(flags & 0xFFFF, 0x20, 0, 0x30, 8, 0x1E);
    (((Rec_D_80192188 *) playerMeter)->m10) = (s32) ((((Rec_D_801921E0 *) playerAnchorNode)->m8) / 150);
    (((Rec_D_80192188 *) playerMeter)->m30) = (s32) ((((Rec_D_801921E0 *) playerAnchorNode)->m10) / 150);
    (((Rec_D_80192188 *) playerMeter)->m20) = 0x10;
    setPlayerAnimState(0x17);
    playerInvulnTimer = 0;
    playerFlashTimer = 0;
    (((Rec_D_801921E0 *) playerAnchorNode)->m2) = (u16) ((((Rec_D_801921E0 *) playerAnchorNode)->m2) | 0x8000);
}

