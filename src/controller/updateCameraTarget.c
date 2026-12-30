#include "common_code_80240000_F2B90.h"

extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots[];
extern s32 timeBonusTier;
extern s32 D_801900F4;
extern s32 D_80190754;
extern s32 playerNode;
extern s32 cameraActor;
extern s16 D_80249450[][3];
extern s16 D_80249464[][3];
extern s16 D_80249490[];
extern s16 checkpointPosTable[];
extern u16 D_8024A230;
extern s16 checkpointCamPhase;
extern void *rivalActor;
extern s32 raceCountdown;
extern s16 D_8024A274;
extern s16 D_8024A276;
extern s32 raceHudObj;
extern s16 checkpointIndex;
extern s16 D_8024A28E;

void updateTrackMotion(void *arg0, s32 arg1);
void recordHitScore(s32, s32);
s32 func_802405F8_code_80240000(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80245578_code_80240000(s32);
s32 randomU32Next(void);
void playSfxAt(s32, s32, s32);

#define FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr) 0) v; } *)((s8 *)(expr) + (offset)))->v)

/* Per-frame camera target update: aims the camera between the player and the other actor (horizontal half-distance clamped, distance-based pull-back), runs the state machine that sets the target and pushes the player back in-bounds, and plays a sound when the player is pushed out of the zone. */
void updateCameraTarget(void) {
    s32 halfDx;
    s32 absHalfDx;
    s32 camX;
    s32 camY;
    s32 camDist;
    void *target;
    void *focus;
    void *focusB;

    D_80190754 = raceCountdown;
    D_801900F4 = D_80249450[checkpointIndex][timeBonusTier];

    target = FIELD(raceHudObj, void **, 0x38);
    focus = FIELD(cameraActor, void **, 0x38);
    halfDx = (FIELD(target, s32 *, 0x14) - FIELD(focus, s32 *, 0x14)) >> 1;
    if (halfDx < -0x578) {
        halfDx = -0x578;
    }
    if (halfDx >= 0x579) {
        halfDx = 0x578;
    }
    absHalfDx = (halfDx >= 0) ? halfDx : -halfDx;
    camDist = ((absHalfDx * 0x243DD) >> 16) - 0x70C;
    if (camDist < 0) {
        camDist = 0;
    }
    camDist += 0xA40;
    camX = halfDx + FIELD(focus, s32 *, 0x14);
    camY = FIELD(target, s32 *, 0x18) - 0x164;

    switch (checkpointCamPhase) {
    case 0:
        D_8024A230 = 0;
        checkpointCamPhase = 1;
        break;
    case 1:
        focusB = FIELD(cameraActor, void **, 0x38);
        func_802405F8_code_80240000(
            FIELD(focusB, s32 *, 0x14),
            FIELD(focusB, s32 *, 0x18) - 0x164,
            FIELD(focusB, s32 *, 0x1C),
            0, 0, 0xA40, 0xCC, 0, 0);
        break;
    case 2:
        func_802405F8_code_80240000(
            camX, camY,
            FIELD(FIELD(cameraActor, void **, 0x38), s32 *, 0x1C),
            0, 0, camDist, 0xCC, 0, 0);
        D_8024A230++;
        if ((s16)D_8024A230 >= 0x3C) {
            checkpointCamPhase = 3;
        }
        break;
    case 3:
        ((struct { __typeof__(camTargetPosX) m; } *) &camTargetPosX)->m = camX;
        ((struct { __typeof__(camTargetPosY) m; } *) &camTargetPosY)->m = camY;
        camTargetSlots[0] = FIELD(FIELD(cameraActor, void **, 0x38), s32 *, 0x1C);
        camTargetSlots[1] = 0;
        camTargetSlots[2] = 0;
        camTargetSlots[3] = camDist;
        if (FIELD(playerNode, s32 *, 0x10C) < D_80249490[checkpointIndex]) {
            D_8024A274 = 1;
            updateTrackMotion((void *)playerNode, D_80249490[checkpointIndex] - FIELD(playerNode, s32 *, 0x10C));
        }
        if (FIELD(playerNode, s32 *, 0x10C) > checkpointPosTable[checkpointIndex]) {
            D_8024A28E = 1;
            updateTrackMotion((void *)playerNode, checkpointPosTable[checkpointIndex] - FIELD(playerNode, s32 *, 0x10C));
            if (!(((s16)D_8024A276 >> checkpointIndex) & 1) && (checkpointIndex != 2)) {
                recordHitScore(raceHudObj, D_80249464[checkpointIndex][timeBonusTier]);
                func_80245578_code_80240000(0x3D);
                if (randomU32Next() & 1) {
                    playSfxAt(0x1A6, 0, playerNode + 0x14);
                } else {
                    playSfxAt(0x1A7, 0, playerNode + 0x14);
                }
            }
        }
        if (FIELD(rivalActor, s32 *, 0x10C) < D_80249490[checkpointIndex]) {
            updateTrackMotion(rivalActor, D_80249490[checkpointIndex] - FIELD(rivalActor, s32 *, 0x10C));
        }
        if (checkpointPosTable[checkpointIndex] < FIELD(rivalActor, s32 *, 0x10C)) {
            updateTrackMotion(rivalActor, checkpointPosTable[checkpointIndex] - FIELD(rivalActor, s32 *, 0x10C));
        }
        break;
    case 4:
        focusB = FIELD(cameraActor, void **, 0x38);
        if (func_802405F8_code_80240000(
                FIELD(focusB, s32 *, 0x14),
                FIELD(focusB, s32 *, 0x18) - 0x164,
                FIELD(focusB, s32 *, 0x1C),
                0, 0, 0xA40, 0xCC, 0, 0) != 0) {
            checkpointCamPhase = 5;
        }
        break;
    }
}
