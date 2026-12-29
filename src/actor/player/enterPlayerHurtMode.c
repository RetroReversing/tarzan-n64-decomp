#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad_0[0x3C];
    Vec3i m3C;
    Vec3i m48;
    char pad_54[0x18];
    s32 m6C;
    char pad_70[0x30];
    s16 mA0;
    u16 mA2;
    s16 mA4;
    char pad_A6[0x2];
} Rec_C8;

typedef struct {
    char pad0[0xD];
    s8 mD;
    char padE[0x2];
    s32 m10;
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    s32 m20;
    char pad24[0x8];
    s32 m2C;
} Rec_88;

typedef struct {
    char pad0[0x8];
    Vec3i m8;
} Rec_E0;

void resetPlayerState(void);
void setLaunchObjectFlag(void);
s16 setupActorSegment(void *);
void func_80232000_ovl_01(void);
void func_80232000_ovl_02(void);
void func_80232000_ovl_06(void);
void func_80232768(void);
void func_80234050(void);
void func_80240B10(void);
void func_80240C10(void);
void func_80241018(void);
void func_802424F8(void);
void func_8024A700(void);

extern u16 D_8018FA50;
extern Rec_88 *playerMeter;
extern u16 playerHurtType;
extern Rec_C8 *playerNode;
extern Rec_E0 *playerAnchorNode;
extern s16 targetMode;
extern u16 playerTargetHeading;
extern Rec_C8 *launchObject;

/* Resets the player node and meter, copies the anchor position, then dispatches on playerHurtType to the matching mode setup. */ void enterPlayerHurtMode(void) {
    Rec_88 *meter;
    resetPlayerState();
    playerNode->m6C = -0x1E;
    meter = playerMeter;
    meter->mD = 0;
    meter->m1C = 0;
    meter->m10 = 0;
    meter->m14 = 0;
    meter->m20 = 0;
    meter->m2C = 0;
    targetMode = setupActorSegment(playerNode);
    playerTargetHeading = playerNode->mA2;
    playerNode->m48 = playerAnchorNode->m8;
    playerNode->m3C.z = 0;
    playerNode->m3C.y = 0;
    playerNode->m3C.x = 0;
    if (D_8018FA50 != 0) {
        playerHurtType = D_8018FA50;
    }
    playerNode->mA2 = 0;
    playerNode->mA0 = 0;
    playerNode->mA4 = 0;
    setLaunchObjectFlag();
    if (launchObject != 0) {
        launchObject->m3C = playerNode->m3C;
        launchObject->mA4 = 0;
        launchObject->mA2 = 0;
        launchObject->mA0 = 0;
    }
    switch (playerHurtType) {
    case 1:
    case 3:
        func_80232000_ovl_01();
        return;
    case 2:
        func_80232000_ovl_02();
        return;
    case 5:
        func_80234050();
        return;
    case 4:
        func_80232768();
        return;
    case 6:
        func_80232000_ovl_06();
        return;
    case 7:
        func_8024A700();
        return;
    case 8:
        func_802424F8();
        return;
    case 11:
    case 12:
        func_80240B10();
        return;
    case 9:
        func_80240C10();
        return;
    case 10:
        func_80241018();
        return;
    }
}


