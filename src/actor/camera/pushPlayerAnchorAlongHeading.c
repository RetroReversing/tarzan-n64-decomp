#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* fitted from the matched look-alike updateCameraTargetBehindPlayer (90% similar) by autopilot */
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

/* Pushes the camera anchor back along the player's heading, scaled by the player's speed. */ void pushPlayerAnchorAlongHeading(void) {
    Vec2 unusedVec;
    s32 heading;
    s32 moveX;
    s32 moveZ;
    CamTarget *target;

    target = playerAnchorNode;

        heading = playerNode->angle;
        moveX = playerMeter->speed * angleSinTable[(heading & 0xFFF) * 2];
        moveZ = playerMeter->speed * angleCosTable[(heading & 0xFFF) * 2];
        target->y = target->y;
        target->x -= moveX >> 12;
        target->z -= moveZ >> 12;
    
}

