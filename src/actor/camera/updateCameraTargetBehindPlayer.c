#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 z;
} Vec2;

typedef struct {
    u8 pad0[0x10];
    s32 speed;
} Meter;

typedef struct {
    u8 pad0[0xA2];
    u16 angle;
} Node;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} CamTarget;

extern s16 angleCosTable[];
extern s16 angleSinTable[];
extern Meter *playerMeter;
extern Node *playerNode;
extern CamTarget *cameraTarget;

/* Moves the camera target back along the player's heading by the player's speed, if a camera target exists. */ void updateCameraTargetBehindPlayer(void) {
    Vec2 pad;
    s32 heading;
    s32 offsetX;
    s32 offsetZ;
    CamTarget *target;

    target = cameraTarget;
    if (target != NULL) {
        heading = playerNode->angle;
        offsetX = playerMeter->speed * angleSinTable[(heading & 0xFFF) * 2];
        offsetZ = playerMeter->speed * angleCosTable[(heading & 0xFFF) * 2];
        target->y = target->y;
        target->x -= offsetX >> 12;
        target->z -= offsetZ >> 12;
    }
}

