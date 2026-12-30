#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void func_80232FC0_code_80232008(void) {
    Vec2 pad;
    s32 heading;
    s32 offsetX;
    s32 offsetZ;
    CamTarget *target;

    target = playerAnchorNode;

        heading = playerNode->angle;
        offsetX = playerMeter->speed * angleSinTable[(heading & 0xFFF) * 2];
        offsetZ = playerMeter->speed * angleCosTable[(heading & 0xFFF) * 2];
        target->y = target->y;
        target->x -= offsetX >> 12;
        target->z -= offsetZ >> 12;
    
}

