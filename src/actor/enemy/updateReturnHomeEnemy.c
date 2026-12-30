#include "common_code_80240000_1285A0.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct Node {
    /* 0x00 */ u8 pad00[0x14];
    /* 0x14 */ Vec3i pos;
    /* 0x20 */ u8 pad20[0x28];
    /* 0x48 */ Vec3i home;
    /* 0x54 */ u8 pad54[0x04];
    /* 0x58 */ s32 groundDist;
    /* 0x5C */ u8 pad5C[0x46];
    /* 0xA2 */ s16 yaw;
} Node;

typedef struct {
    /* 0x00 */ u8 pad00[0x38];
    /* 0x38 */ Node *node;
} Actor;

typedef struct {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ s32 state;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 prevState;
    /* 0x18 */ s32 timer;
    /* 0x1C */ void *seq;
} Comp;

void *findComponentByTag(Actor *, s32);
s32 checkActorHitBoxes(Actor *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(Actor *);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);
void updateActorGroundProbe(Node *);
s32 checkSegmentPairCollision(Node *, s32, Node *, s32, s32 *, Vec3i *);
void recordHitScore(Actor *, s32);
u32 Rand_Range(u32);
void *playSfxAt(s32, void **, Vec3i *);
s32 func_80240000_code_80240000_F2B90(Node *, Vec3i *, Vec3i *, s32, s32);
s32 isActorOutOfBounds(Actor *);
s32 freeActor(Actor *);

extern Node *playerNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerModeChangedHook)(void);
extern s32 angleCosTable[];

static inline s32 myabs(s32 x) { return x < 0 ? -x : x; }
static inline void setPlayerMode(u16 mode) {
    s32 m = mode;
    prevPlayerMode = playerMode;
    playerMode = m;
    playerModeChangedHook();
}

static inline void playRandomSfx(Actor *arg0) {
    u32 r = Rand_Range(4);
    if (r == 0) playSfxAt(0x76, NULL, &arg0->node->pos);
    if (r == 1) playSfxAt(0x77, NULL, &arg0->node->pos);
    if (r == 2) playSfxAt(0x78, NULL, &arg0->node->pos);
    if (r == 3) playSfxAt(0x79, NULL, &arg0->node->pos);
}

/* Runs the enemy that turns to face the player, pushes the player on contact, and walks back to its home position when nothing is in reach. */ void updateReturnHomeEnemy(Actor *arg0) {
    Comp *comp;
    s32 dx;
    s32 dz;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        if (checkActorHitBoxes(arg0) != 0 && comp->state != 4) {
            comp->state = 4;
            setSequenceIndex(comp->seq, 3);
        }
        switch (comp->state) {
        case 0:
            stepActorTrack(arg0);
            arg0->node->yaw += angleDelta(
                arg0->node->yaw,
                arcTan2(arg0->node->pos.x - playerNode->pos.x, arg0->node->pos.z - playerNode->pos.z) & 0xFFF
            ) >> 4;
            comp->state = 1;
            setSequenceIndex(comp->seq, 0);
            stepActorTrack(arg0);
            updateActorGroundProbe(arg0->node);
            if (arg0->node->groundDist > -0x100 && arg0->node->groundDist < 0x100) {
                arg0->node->pos.y += arg0->node->groundDist;
            }
            break;
        case 1: {
            Vec3i hitPush;
            Vec3i oldPos;
            Vec3i hitPos;
            s32 hitFlags;
            s32 zero = 0;
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, &hitFlags, &hitPush) != 0) {
                recordHitScore(arg0, 0xC);
                playerNode->pos.x += hitPush.x;
                playerNode->pos.z += hitPush.z;
                comp->prevState = comp->state;
                setSequenceIndex(comp->seq, 2);
                stepActorTrack(arg0);
                comp->state = 3;
                playRandomSfx(arg0);
                if (playerMode != 0x2E) {
                    setPlayerMode(0x2E);
                }
                return;
            }
            stepActorTrack(arg0);
            if (comp->timer-- < 0) {
                playRandomSfx(arg0);
                comp->timer = 0x78;
            }
            arg0->node->yaw += angleDelta(
                arg0->node->yaw,
                arcTan2(arg0->node->pos.x - playerNode->pos.x, arg0->node->pos.z - playerNode->pos.z) & 0xFFF
            ) >> 4;
            oldPos = arg0->node->pos;
            updateActorGroundProbe(arg0->node);
            if (arg0->node->groundDist > -0x100 && arg0->node->groundDist < 0x100) {
                arg0->node->pos.y += arg0->node->groundDist;
            }
            {
                s32 idx = arg0->node->yaw & 0xFFF;
                s32 speed = 0x20;
                s32 entry = angleCosTable[idx];
                dx = (speed * (s16)entry) >> 0xC;
                dz = (speed * (s16)(entry >> 16)) >> 0xC;
                arg0->node->pos.x -= dx;
                arg0->node->pos.z -= dz;
            }
            if (func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0 &&
                func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0 &&
                func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0) {
                arg0->node->pos = arg0->node->home;
            }
            dx = arg0->node->pos.x - arg0->node->home.x;
            dz = arg0->node->pos.z - arg0->node->home.z;
            if (abs(dx) <= 0 && abs(dz) <= 0) {
                comp->state = 5;
                setSequenceIndex(comp->seq, 4);
                return;
            }
            break;
        }
        case 5: {
            Vec3i hitPush;
            Vec3i oldPos;
            Vec3i hitPos;
            s32 hitFlags;
            s32 zero = 0;
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, &hitFlags, &hitPush) != 0) {
                recordHitScore(arg0, 0xC);
                playerNode->pos.x += hitPush.x;
                playerNode->pos.z += hitPush.z;
                comp->prevState = comp->state;
                setSequenceIndex(comp->seq, 2);
                stepActorTrack(arg0);
                comp->state = 3;
                playRandomSfx(arg0);
                if (playerMode != 0x2E) {
                    setPlayerMode(0x2E);
                }
                return;
            }
            stepActorTrack(arg0);
            if (comp->timer-- < 0) {
                playRandomSfx(arg0);
                comp->timer = 0x78;
            }
            arg0->node->yaw += angleDelta(
                arg0->node->yaw,
                arcTan2(arg0->node->pos.x - playerNode->pos.x, arg0->node->pos.z - playerNode->pos.z) & 0xFFF
            ) >> 4;
            oldPos = arg0->node->pos;
            updateActorGroundProbe(arg0->node);
            if (arg0->node->groundDist > -0x100 && arg0->node->groundDist < 0x100) {
                arg0->node->pos.y += arg0->node->groundDist;
            }
            {
                s32 idx = arg0->node->yaw & 0xFFF;
                s32 speed = 0x20;
                s32 entry = angleCosTable[idx];
                dx = (speed * (s16)entry) >> 0xC;
                dz = (speed * (s16)(entry >> 16)) >> 0xC;
                arg0->node->pos.x -= dx;
                arg0->node->pos.z -= dz;
            }
            if (func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0 &&
                func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0 &&
                func_80240000_code_80240000_F2B90(arg0->node, &oldPos, &hitPos, zero, comp->unk10 + 3) != 0) {
                arg0->node->pos = arg0->node->home;
            }
            {
                dx = arg0->node->pos.x - arg0->node->home.x;
                dz = arg0->node->pos.z - arg0->node->home.z;
                if ((dx != 0) | (dz != 0)) {
                comp->state = 1;
                setSequenceIndex(comp->seq, 0);
                return;
                }
            }
            break;
        }
        case 3: {
            Vec3i pushOut;
            s32 hitFlags;
            s32 done = stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, &hitFlags, &pushOut) != 0) {
                recordHitScore(arg0, 0xC);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                if (playerMode != 0x2E) {
                    setPlayerMode(0x2E);
                }
            }
            if (done == 1) {
                comp->state = 1;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            break;
        }
        case 4: {
            Vec3i pushOut;
            s32 hitFlags;
            s32 done = stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, &hitFlags, &pushOut) != 0) {
                recordHitScore(arg0, 0xC);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                if (playerMode != 0x2E) {
                    setPlayerMode(0x2E);
                }
            }
            if (done == 1) {
                comp->state = 1;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            break;
        }
        case 2:
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
