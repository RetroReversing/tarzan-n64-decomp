#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x1C]; s32 unk1C; } TrackComp;
typedef struct { u8 pad0[0x20]; s32 unk20; s32 unk24; } Meter;
typedef struct { u8 pad0[0xA2]; s16 heading; u16 swingRate; } Node;
extern void (*D_80244498)(void);
extern void (*D_802444A0)(void);
extern s32 D_802444FC;
extern s32 D_80244500;
extern u32 D_80244504;
extern s32 D_80244600[];
extern u32 buttonsPressed;
extern void *cameraActor;
extern Meter *playerMeter;
extern u16 playerMode;
extern Node *playerNode;
extern u16 prevPlayerMode;
s32 angleDelta(s16, s32);
TrackComp *findComponentByTag(void *, u32);
void approachPlayerMeterTarget(void);
void advanceSwingAnchor(void);
void playSfxAt(s32, void *, void *);
void advanceAnimScript(void);
void func_802427B4_code_80240000_13E820(void);
s32 func_802428DC_code_80240000_13E820(void);
void func_802433FC_code_80240000_13E820(void);
extern u32 buttonsHeld[];

/* Swing aiming for the player: the stick turns the swing heading, the camera's track angle
 * pulls it back toward the view, and the meter steps up on a press. When the swing is ready,
 * it enters the launch mode, or the release mode if the release flag is set. */
void updateSwingAim(void) {
    s32 targetAngle = 0;
    TrackComp *cameraComp = findComponentByTag(cameraActor, 0x40000000);
    if (cameraComp != NULL) {
        targetAngle = (-cameraComp->unk1C + 0x800) & 0xFFF;
    }
    if ((D_80244504 & 1) && (D_802444FC == 0)) {
        func_802433FC_code_80240000_13E820();
        return;
    }
    if (buttonsHeld[0] & 0x200) {
        playerNode->swingRate += 0xA;
        targetAngle = ((-cameraComp->unk1C + 0x800) & 0xFFF) - 0x140;
    }
    if (buttonsHeld[0] & 0x100) {
        playerNode->swingRate -= 0xA;
        targetAngle = ((-cameraComp->unk1C + 0x800) & 0xFFF) + 0x140;
    }
    do { playerNode->heading += angleDelta(playerNode->heading, targetAngle) >> 4; } while (0);
    if (buttonsPressed & 0x200000) {
        s32 idx = ++D_80244500;
        if (idx < 5) {
            playerMeter->unk20 = D_80244600[idx];
            playerMeter->unk24 = 5;
        }
    }
    if (func_802428DC_code_80240000_13E820() != 0) {
        if (D_80244504 & 2) {
            playSfxAt(0x180, NULL, NULL);
            prevPlayerMode = playerMode;
            playerMode = 2;
            D_802444A0();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 1;
            D_80244498();
        }
        return;
    }
    approachPlayerMeterTarget();
    func_802427B4_code_80240000_13E820();
    advanceSwingAnchor();
    advanceAnimScript();
}

