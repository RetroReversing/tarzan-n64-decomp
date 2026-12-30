#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0x1C]; s32 m1C; } S_;
typedef struct { char p[0xA2]; s16 mA2; } E_;
extern void *cameraActor;
extern S_ *playerMeter;
extern E_ *playerNode;
extern u16 playerMode;
extern s16 prevPlayerMode;
extern s32 playerSteerTarget;
extern void (*D_802459CC)(void);
extern s32 buttonsHeld;
S_ *findComponentByTag(void *, s32);
void updateActorGroundProbe(void *);
s32 tryAnchorStep(void);
s32 angleDelta(s32, s32);
void func_802416B8(void);
void func_80241714(void);
void advanceAnimScript(void);

/* Each frame, steers the player node toward the camera's heading: parks the player in mode 1 when it is not already there, aims the steer target at the camera yaw (nudged by the left/right buttons when the camera has a second component), then turns the player's yaw a fraction of the way toward the target and runs the per-frame player updates. */
/* Each frame, steers the player toward the camera heading: parks the player in mode 1, aims the steer target at the camera yaw (nudged left/right by the buttons when the camera has a second component), turns the player yaw a fraction toward the target, and runs the per-frame player updates. */ void steerPlayerToCamera(void) {
    S_ *camera = findComponentByTag(cameraActor, 0x40000000);
    s32 buttons;
    s32 steerDelta;
    E_ *node;
    if (camera != NULL) {
        updateActorGroundProbe(playerNode);
        if (tryAnchorStep() == 0) {
            u16 prevModeValue = playerMode;
            playerMode = 1;
            prevPlayerMode = prevModeValue;
            D_802459CC();
        }
        playerMeter->m1C = -0x4600;
        playerSteerTarget = (-camera->m1C + 0x800) & 0xFFF;
        if (findComponentByTag(cameraActor, 0x10000018) != NULL) {
            buttons = buttonsHeld;
            if (buttons & 0x100) {
                playerSteerTarget = ((-camera->m1C + 0x800) & 0xFFF) - 0x1C2;
            }
            if (buttons & 0x200) {
                playerSteerTarget = ((-camera->m1C + 0x800) & 0xFFF) + 0x1C2;
            }
        }
        steerDelta = angleDelta(playerNode->mA2, playerSteerTarget);
        node = playerNode;
        node->mA2 = (u16) node->mA2 + (steerDelta >> 3);
        func_802416B8();
        func_80241714();
        advanceAnimScript();
    }
}
