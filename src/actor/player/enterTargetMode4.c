#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { u8 pad[0xA0]; s16 a0; s16 a2; } S;
extern u8 *playerMeter;
extern s16 meterNeedleAngle;
extern S *playerNode;
extern u16 targetMode;
extern u16 playerTargetHeading;
extern u16 playerSavedHeading;
extern s32 D_80192310;
void deactivateEntryById();
void freeEntryById();
s32 playSfxAt();
s32 spawnActor();
s32 func_80233528();
extern void *cameraState;
extern void *playerAnchorNode;
extern s16 playerHurtTimer;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    s32 m1C;
    s32 m20;
    char pad24[0x8];
    s32 m2C;
} Rec_func_8019EA44_D_80192188;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_8019EA44_D_801921E0;
typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_func_8019EA44_D_8008A780;
typedef struct {
    s32 flags;
} CamFlags;

/* Enters target mode 4: saves the heading, turns the meter needle a quarter turn, resets the meter fields, frees the old effect entries and spawns the lock-on actor. */ void enterTargetMode4(void) {
    s16 needleAngle;
    CamFlags *camFlags;

    func_80233528(0x76);
    targetMode = 4;
    D_80192310 = 1;
    playerHurtTimer = 5;
    playerSavedHeading = playerTargetHeading;
    needleAngle = (u16) meterNeedleAngle + 0x400;
    meterNeedleAngle = needleAngle;
    playerNode->a0 = needleAngle;
    (((Rec_func_8019EA44_D_80192188 *) playerMeter)->m10) = 0x70;
    (((Rec_func_8019EA44_D_80192188 *) playerMeter)->m18) = 1;
    (((Rec_func_8019EA44_D_80192188 *) playerMeter)->m1C) = 0x30;
    (((Rec_func_8019EA44_D_80192188 *) playerMeter)->m2C) = 0;
    (((Rec_func_8019EA44_D_80192188 *) playerMeter)->m20) = 0;
    freeEntryById(0x1009);
    freeEntryById(0x100D);
    freeEntryById(0x100C);
    freeEntryById(0x2038);
    freeEntryById(0xA);
    freeEntryById(0x1B);
    freeEntryById(0x20);
    spawnActor((((Rec_func_8019EA44_D_801921E0 *) playerAnchorNode)->m8), (((Rec_func_8019EA44_D_801921E0 *) playerAnchorNode)->mC) + 0x64, (((Rec_func_8019EA44_D_801921E0 *) playerAnchorNode)->m10), 0x83, 0x11);
    playSfxAt(0x251, 0, NULL);
    camFlags = (((Rec_func_8019EA44_D_8008A780 *) cameraState)->m2C);
    camFlags->flags &= ~2;
    playSfxAt(0x23A, 0, &playerNode->pad[0x14], camFlags);
    deactivateEntryById(0x203A);
}

