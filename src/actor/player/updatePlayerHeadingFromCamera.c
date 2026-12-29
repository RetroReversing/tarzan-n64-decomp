#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char pad0[0xA2]; s16 heading; } PlayerNode;
typedef struct { char pad0[0x1C]; s32 angle; } CameraComponent;
extern void *cameraActor;
extern PlayerNode *playerNode;
extern s32 D_80247438;
s32 angleDelta(s32, s32);
CameraComponent *findComponentByTag(void *, s32);
void func_80241BAC(void *);
void updatePlayerMeterDrift(void);
void updateActorGroundProbe(void *);
void tryAnchorStep(void);
void advanceAnimScript(void);

/* Turns the player toward the camera's yaw, then runs the per-frame player updates. */
void updatePlayerHeadingFromCamera(void) {
    CameraComponent *cam = findComponentByTag(cameraActor, 0x40000000);
    if (cam != NULL) {
        s32 ang = (-cam->angle + 0x800) & 0xFFF;
        s32 d;
        PlayerNode *p;
        D_80247438 = ang;
        d = angleDelta(playerNode->heading, ang);
        p = playerNode;
        p->heading = (u16) p->heading + (d >> 4);
        func_80241BAC(p);
        updatePlayerMeterDrift();
        updateActorGroundProbe(playerNode);
        tryAnchorStep();
        advanceAnimScript();
    }
}

