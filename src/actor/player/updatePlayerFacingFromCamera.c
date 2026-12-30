#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_80002630(s32, s32);
void *func_8000B9E8(void *, s32);
typedef struct { char pad0[0x1C]; s32 m1C; } Obj;
typedef struct { char pad0[0xA2]; s16 mA2; } Cam;
extern void *cameraActor;
extern Cam *D_801921C8;
extern s32 buttonsHeld;
extern s32 playerTargetAngle;

/* Turns the player toward the camera-relative direction: the target angle follows the camera's angle, offset left or right by the turn buttons, and the player's angle eases toward it. */ /* Turns the player toward the camera-relative direction: the target angle follows the camera's angle, offset left or right by the turn buttons, and the player's angle eases toward it. */ void updatePlayerFacingFromCamera(void) {
    Obj *cameraComp;

    cameraComp = func_8000B9E8(cameraActor, 0x40000000);
    if (cameraComp != 0) {
        playerTargetAngle = (-cameraComp->m1C + 0x800) & 0xFFF;
        if (buttonsHeld & 0x100) {
            playerTargetAngle = ((-cameraComp->m1C + 0x800) & 0xFFF) - 0x1C2;
        }
        if (buttonsHeld & 0x200) {
            playerTargetAngle = ((-cameraComp->m1C + 0x800) & 0xFFF) + 0x1C2;
        }
        D_801921C8->mA2 += func_80002630(D_801921C8->mA2, playerTargetAngle) >> 2;
    }
}

