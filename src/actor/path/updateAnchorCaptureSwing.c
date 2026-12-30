#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 c;
    s16 s;
} SinCos;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x8];
    Vec3 pos;
    u8 pad14[0x10];
    s32 unk24;
} AnchorNode;

typedef struct {
    u8 pad0[0xA0];
    s16 liftValue;
    s16 yaw;
    s16 unkA4;
} PlayerNode;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
    u8 pad20[0x4];
    s32 unk24;
    u8 pad28[0x7A];
    s16 yaw;
} ChildObj;

typedef struct {
    u8 pad0[0x38];
    ChildObj *child;
} ParentObj;

typedef struct {
    u8 pad0[0xC];
    s32 started;
    s32 orbitAngle;
    s32 orbitRadius;
    u8 pad18[0x14];
    s32 orbitStep;
    s32 riseVel;
    s32 riseAccel;
    s32 tiltSpeed;
    s32 frames;
} SwingData;

SwingData *func_8000B9E8(ParentObj *, s32);
s32 intSqrt(s32);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);
void func_80001530(s32, void *, void *);
void func_8000AEF8(ParentObj *);
s32 func_8000E880(ParentObj *);
void func_8000AD60(ParentObj *);

extern AnchorNode *playerAnchorNode;
extern PlayerNode *playerNode;
extern SinCos D_8005BB50[];
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u16 playerHurtType;
extern s32 bcdRaceTimer;
extern s32 D_80246944;
extern void (*captureModeEnterFn)(void);

/* Swings the player's anchor around the child on a circle that tightens each frame. Inside the capture radius it
 * switches the player to mode 3 and plays the sound for the current hurt type. Ends the sequence after 100 frames. */
void updateAnchorCaptureSwing(ParentObj *arg0) {
    Vec3 orbitPos;
    s32 pad[2];
    SwingData *swing;
    s32 dx;
    s32 dz;
    s32 distScaled;
    s32 step;
    s32 angle;
    s32 captureRadius = 0x200;
    s32 approachRadius = 0x578;

    arg0->child->yaw += 0x100;
    swing = func_8000B9E8(arg0, 0x10000000);
    if (swing != NULL) {
        dx = playerAnchorNode->pos.x - arg0->child->pos.x;
        dz = playerAnchorNode->pos.z - arg0->child->pos.z;
        distScaled = intSqrt(dx * dx + dz * dz) >> 6;
        angle = arcTan2(-dx, dz);
        if (distScaled > 0) {
            if (distScaled <= approachRadius && distScaled > captureRadius) {
                SinCos *sinCos;
                step = (approachRadius - distScaled) / 24;
                angle = arcTan2(dx, dz) & 0xFFF;
                sinCos = D_8005BB50;
                playerAnchorNode->pos.x -= (step * sinCos[angle].s) >> 12;
                playerAnchorNode->pos.z -= (step * sinCos[angle].c) >> 12;
            }
        }
        if (distScaled <= captureRadius && distScaled > 0) {
            D_80246944 = 1;
            {
                s32 newMode;
                if (playerMode != (newMode = 3)) {
                    prevPlayerMode = playerMode;
                    playerMode = newMode;
                captureModeEnterFn();
                if (playerHurtType == 0xB) {
                    func_80001530(0x238, (u8 *)arg0->child + 0x104, &arg0->child->pos);
                }
                if (playerHurtType == 0xC) {
                    func_80001530(0x210, (u8 *)arg0->child + 0x104, &arg0->child->pos);
                }
            }
            }
            if (swing->started == 0) {
                swing->orbitAngle = arcTan2(-dx, dz) & 0xFFF;
                swing->started = 1;
            }
            swing->orbitRadius -= 3;
            if (swing->orbitRadius < 0) {
                swing->orbitRadius = 0;
            }
            orbitPos.x = (swing->orbitRadius * D_8005BB50[(-swing->orbitAngle) & 0xFFF].s) >> 12;
            orbitPos.z = (swing->orbitRadius * D_8005BB50[(-swing->orbitAngle) & 0xFFF].c) >> 12;
            orbitPos.x += arg0->child->pos.x;
            orbitPos.z += arg0->child->pos.z;
            swing->orbitAngle = (swing->orbitAngle + swing->orbitStep) & 0xFFF;
            swing->orbitStep++;
            playerAnchorNode->pos.x = orbitPos.x;
            playerAnchorNode->pos.z = orbitPos.z;
            playerNode->yaw += angleDelta(playerNode->yaw, -swing->orbitAngle) >> 2;
            playerNode->liftValue += 0x10;
            if (playerNode->liftValue >= 0x400) {
                playerNode->liftValue = 0x320;
            }
            playerNode->unkA4 += swing->tiltSpeed;
            if (swing->tiltSpeed > 0x20) {
                swing->tiltSpeed = 0x20;
            }
            if (playerNode->unkA4 > 0x100) {
                playerNode->unkA4 = 0x100;
            }
            swing->riseAccel += 4;
            if (swing->riseAccel > 0xC8) {
                swing->riseAccel = 0xC8;
            }
            swing->riseVel += swing->riseAccel;
            playerAnchorNode->pos.y += swing->riseVel >> 8;
            if (swing->frames++ > 0x64) {
                bcdRaceTimer = 0;
                func_8000AEF8(arg0);
                return;
            }
            playerAnchorNode->unk24 -= (playerAnchorNode->unk24 >> 6) + 8;
        }
    }
    if (func_8000E880(arg0)) {
        func_8000AD60(arg0);
    }
}

