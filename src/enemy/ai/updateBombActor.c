#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 flags;
    u8 pad18[0x4];
} EventEntry;

void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
void freeActorWithLinkedFlag(void *);
void unlinkActorFromList(void *);
s32 isComponentOutsideBounds(void *);
void resolveCmdOperand(s32, s32);
void startPadRumble(s32, s32, s32);
void spawnRandomActorAt(s32, s32, s32);
void spawnTrailEffect(s32, s32, s32, s32, s32, s32, s32, s32);
void spawnFollowActor(s32, s32, s32, s32, s32, s32);
void playSfxAt(s32, s32, void *);
u32 Rand_Range(u32);
void checkActorHitBoxes(void *);
s32 isTouchingPlayer(void *);
s32 arcTan2(s32, s32);
s32 angleDiff(s32, s32);
void updateMovingObject(s32, s32, void *);
extern void *playerAnchorNode;
extern u16 playerTargetHeading;
extern EventEntry *playerEventSource;
extern s32 playerHitDepth;
extern void *playerNode;

#define FLD(p, T, off) (*(T *)((u8 *)(p) + (off)))

/* Bomb actor: ticks a fuse sound while it counts down, explodes with effects and frees itself at zero, and knocks the player back on contact. */ void updateBombActor(void *self) {
    u8 *tagComp;
    void *bodyComp;
    EventEntry *p;
    s32 depth;
    s32 angle;

    tagComp = findComponentByTag(self, 0x200);
    if (tagComp != NULL) {
        bodyComp = FLD(self, void *, 0x38);
        if (bodyComp != NULL) {
            if (FLD(self, u16, 0x42) & 0x10) {
                spawnActor(FLD(playerAnchorNode, s32, 0x8), FLD(playerAnchorNode, s32, 0xC), FLD(playerAnchorNode, s32, 0x10), 0x14, 0x11);
                FLD(self, s32, 0x4C) -= 1;
                if (FLD(self, s32, 0x4C) < 0) {
                    resolveCmdOperand(FLD(tagComp, s32, 0x18), 0x2002);
                    p = playerEventSource;
                    FLD(bodyComp, s16, 0xC) = 0x2002;
                    do {
                        p--;
                    } while (p->flags & 0x200);
                    p++;
                    while (p->flags & 0x200) {
                        p->flags &= ~0x400;
                        p++;
                    }
                    playSfxAt(0x16A, 0, tagComp + 0xC);
                    unlinkActorFromList(self);
                    startPadRumble(0, 3, 0x14);
                    spawnFollowActor(FLD(tagComp, s32, 0xC) + 0x19, FLD(tagComp, s32, 0x10) - 0x154, FLD(tagComp, s32, 0x14), 0x2A, 0x2001, 0x400);
                    spawnRandomActorAt(FLD(tagComp, s32, 0xC), FLD(tagComp, s32, 0x10) - 0xC8, FLD(tagComp, s32, 0x14));
                    spawnRandomActorAt(FLD(tagComp, s32, 0xC) + 0x28, FLD(tagComp, s32, 0x10) - 0x8C, FLD(tagComp, s32, 0x14));
                    spawnTrailEffect(FLD(tagComp, s32, 0xC) + 0x1E, FLD(tagComp, s32, 0x10) - 0x32, FLD(tagComp, s32, 0x14), 0x2A, 0x2012, 4, 8, 0x400);
                    freeActorWithLinkedFlag(self);
                    return;
                }
                switch (Rand_Range(4)) {
                case 0:
                    playSfxAt(0xA2, 0, tagComp + 0xC);
                    break;
                case 1:
                    playSfxAt(0xA3, 0, tagComp + 0xC);
                    break;
                case 2:
                    playSfxAt(0xA4, 0, tagComp + 0xC);
                    break;
                case 3:
                    playSfxAt(0xA5, 0, tagComp + 0xC);
                    break;
                }
            }
            checkActorHitBoxes(self);
            if (isTouchingPlayer(bodyComp) != 0) {
                angle = arcTan2(FLD(playerAnchorNode, s32, 0x8) - FLD(bodyComp, s32, 0x14), FLD(playerAnchorNode, s32, 0x10) - FLD(bodyComp, s32, 0x1C));
                depth = playerHitDepth + 2;
                if (angleDiff(angle, playerTargetHeading) < 0x400) {
                    depth = ~depth + 1;
                }
                if (FLD(playerNode, u8, 0x75) != 0) {
                    depth = ~depth + 1;
                }
                updateMovingObject(depth, 0, playerNode);
            }
        }
    }
    FLD(self, u16, 0x42) &= 0xFFEF;
    if (isComponentOutsideBounds(self) != 0) {
        freeActor(self);
    }
}

