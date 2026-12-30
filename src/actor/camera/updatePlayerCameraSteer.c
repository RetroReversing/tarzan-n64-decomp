#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char pad0[0x14]; s32 x; char pad18[0x4]; s32 z; char pad20[0x82]; s16 angle; } PlayerNode;
typedef struct { char pad0[0x1C]; s32 target; } PlayerMeter;
s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void func_802411C0_code_80240000_E1400(void); /* matched callee */
void func_80169EA8_code_8015C000(void *);        /* extern */
void func_8016DF24_code_8015C000(void);          /* extern */
s32 func_80171928_code_8015C000(void);           /* extern */
void advanceCameraAnchorByHeading(void);         /* extern */
extern s32 D_80246FDC;
extern void (*D_802473BC)(void);
extern void (*D_802473C4)(void);
extern s32 buttonsHeld[];
extern s32 buttonsPressed;
extern void *cameraActor;
extern PlayerMeter *playerMeter;
extern u16 playerMode;
extern PlayerNode *playerNode;
extern u16 prevPlayerMode;

/* Per-frame player steering: turns the player toward the camera heading (or a fixed aim point
   when D_80246FDC is set) and sets the meter target. Button 0x200000 switches the player mode
   and runs the exit callback. */
void updatePlayerCameraSteer(void) {
    s32 targetAngle;
    s32 exitFn;
    s32 newMode;
    u16 oldMode;
    s32 heldButtons;
    s32 cameraHeading;
    void *cameraComp;

    cameraComp = findComponentByTag(cameraActor, 0x40000000);
    if (cameraComp != NULL) {
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            do { do { newMode = 3; } while (0); } while (0); do { do { oldMode = playerMode; } while (0); } while (0); exitFn = (s32)D_802473C4; goto call_exit;
        }
        targetAngle = (-*(s32 *)((s8 *)cameraComp + 0x1C) + 0x800) & 0xFFF;
        if (D_80246FDC == 0) {
            { s32 *meter = (s32 *)playerMeter; exitFn = -0x3C00; meter += 7; *meter = exitFn; if (buttonsHeld[0] & 0x800) { meter = (s32 *)playerMeter; meter[7] = -0x1E00; } }
            if (findComponentByTag(cameraActor, 0x10000018) != NULL) {
                do { heldButtons = buttonsHeld[0]; } while (0); if (heldButtons & 0x100) {
                    do { cameraHeading = *(s32 *)((s8 *)cameraComp + 0x1C); } while (0); targetAngle = ((-cameraHeading + 0x800) & 0xFFF) - 0x1C2;
                }
                if (buttonsHeld[0] & 0x200) {
                    targetAngle = ((-*(s32 *)((s8 *)cameraComp + 0x1C) + 0x800) & 0xFFF) + 0x1C2;
                }
            }
            if (buttonsPressed & 0x200000) {
                do { do { newMode = 2; } while (0); } while (0); do { do { oldMode = playerMode; } while (0); } while (0); exitFn = (s32)D_802473BC;
            call_exit:
                playerMode = newMode;
                prevPlayerMode = oldMode;
                ((void (*)(void))exitFn)();
                return;
            }
            playerNode->angle = (s16)((u16)playerNode->angle + (angleDelta((s32)playerNode->angle, targetAngle) >> 3));
        } else {
            playerNode->angle = (s16)((u16)playerNode->angle + (angleDelta((s32)playerNode->angle, (arcTan2(0x505B - playerNode->x, 0xFFFDB5F4 - playerNode->z) + 0x800) & 0xFFF) >> 3));
            playerMeter->target = -0x4600;
        }
        func_802411C0_code_80240000_E1400();
        advanceCameraAnchorByHeading();
    }
    func_8016DF24_code_8015C000();
}
