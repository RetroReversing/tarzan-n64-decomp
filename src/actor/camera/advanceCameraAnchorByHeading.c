#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* Moves the camera anchor along the player's heading by the player's speed (fixed-point, 12-bit angle). */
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
  char pad_0[0x8];
  s32 x;
  s32 y;
  s32 z;
  char pad_14[0xC];
} CamTarget;

extern s16 angleCosTable[];
extern s16 angleSinTable[];
extern Meter *playerMeter;
extern Node *playerNode;
extern CamTarget *playerAnchorNode;

void advanceCameraAnchorByHeading(void) {
    Vec2 pad;
    s32 speed;
    s32 heading;
    s32 offsetX;
    s32 offsetZ;
    CamTarget *target;

    target = playerAnchorNode;
    heading = playerNode->angle;
    speed = playerMeter->speed >> 8;
    offsetX = speed * angleSinTable[(heading & 0xFFF) * 2];
    offsetZ = speed * angleCosTable[(heading & 0xFFF) * 2];
    target->y = target->y;
    target->x += offsetX >> 12;
    target->z += offsetZ >> 12;
}

