#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
struct S801921C8 {
    u8 pad[0xA2];
    s16 a2;
};
extern char cameraAngles[];
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern struct S801921C8 *playerNode;

static inline s32 angle_diff(s32 a, s32 b) {
    return (s32)((a - b) << 20) >> 20;
}

/* Sets the player's direction bits and button mask for each of the four stick directions whose angle is within a window of the camera-relative yaw. */ void updateCameraRelativeInput(void) {
    s32 facing;
    s32 angleDelta;
    s32 window;

    window = 0x258;
    facing = playerNode->a2;
    targetButtonMask = 0;
    toggleButtonMask = 0;
    angleDelta = angle_diff(-*(s16 *)(cameraAngles + 0x32), (facing & 0xFFF) - 0xC00);
    if (angleDelta <= window && angleDelta >= -window) {
        targetButtonMask = 0x100;
        toggleButtonMask = 0xE00;
    }
    angleDelta = angle_diff(-*(s16 *)(cameraAngles + 0x32), (facing & 0xFFF) - 0x400);
    if (angleDelta <= window && angleDelta >= -window) {
        targetButtonMask |= 0x200;
        toggleButtonMask |= 0xD00;
    }
    angleDelta = angle_diff(-*(s16 *)(cameraAngles + 0x32), (facing & 0xFFF) - 0x800);
    if (angleDelta <= window && angleDelta >= -window) {
        targetButtonMask |= 0x800;
        toggleButtonMask |= 0x700;
    }
    angleDelta = angle_diff(-*(s16 *)(cameraAngles + 0x32), (facing & 0xFFF));
    if (angleDelta <= window && angleDelta >= -window) {
        targetButtonMask |= 0x400;
        toggleButtonMask |= 0xB00;
    }
}

