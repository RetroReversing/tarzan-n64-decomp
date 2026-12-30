#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s16 cos; s16 sin; } AnglePair;
extern AnglePair angleCosTable[];
extern u8 *playerAnchorNode;
extern u8 *playerNode;
s32 arcTan2(s32, s32);
s32 syncFrame(s32);
s32 isWithinPairRange(void *, s32 *, void *, s32 *);
void initEmitterActorOverlayAlt(void);
typedef struct { u8 pad[0xA0]; u16 a0; u16 a2; u16 a4; } SwingComp;
typedef struct { u8 pad[0x38]; SwingComp *comp; } Actor;

/* Moves a swing target's angles, places a point on its circle around the anchor, and calls
 * initEmitterActorOverlayAlt when the player is in range. */
void updateSwingTarget(Actor *actor) {
    s32 targetPos[3];
    volatile s32 frameA;
    volatile s32 frameB;
    s32 rangeA[10];
    s32 rangeB[10];
    s32 angle;

    rangeA[0] = 0xE6;
    rangeB[0] = 0x20;
    angle = arcTan2(*(s32 *)((u8 *)actor->comp + 0x14) - *(s32 *)(playerAnchorNode + 0x8),
                    *(s32 *)((u8 *)actor->comp + 0x1C) - *(s32 *)(playerAnchorNode + 0x10)) & 0xFFF;
    {
        u8 *anchor = playerAnchorNode;
        AnglePair *trig = angleCosTable;
        targetPos[0] = *(s32 *)(anchor + 0x8) + (trig[angle].sin * 2048 >> 12);
        targetPos[2] = *(s32 *)(anchor + 0x10) + (trig[angle].cos * 2048 >> 12);
        targetPos[1] = *(s32 *)(anchor + 0xC);
    }
    frameA = syncFrame(1);
    frameB = syncFrame(1);
    actor->comp->a2 += 0x40;
    actor->comp->a4 += 0x4;
    (void)frameB;
    (void)frameA;
    actor->comp->a0 += 0x80;
    if (isWithinPairRange(playerNode, rangeA, actor->comp, rangeB)) {
        initEmitterActorOverlayAlt();
    }
}

