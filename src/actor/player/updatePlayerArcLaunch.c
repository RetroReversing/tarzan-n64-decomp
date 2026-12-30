#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x0C];
    s16 unk0C;
    u16 flags0E;
    u8 pad10[0x04];
    Vec3i pos;
    u8 pad20[0x82];
    s16 yaw;
} Node;

typedef struct {
    u8 pad0[0x38];
    Node *body;
} Actor;

typedef struct {
    s32 phase;
    s32 phaseStep;
    s32 velX;
    s32 arcScale;
    s32 velZ;
    s32 baseY;
    s32 pad[3];
    s32 frame;
} ArcState;

s32 advanceAnimScript(void);
s32 angleDelta(s32, s32);
void releaseBankSlot(void *, s32);
void freeActorWithLinkedFlag(void *);
void initCoinHud(void);
void freeEntryById(s32);
void *getNodeWorldPos(void *, u16, void *);

extern void *cameraState;
extern s32 arcHeightTable[];
extern s16 playerHurtType;
extern s16 playerTargetHeading;
extern void (*D_8023C978)(void);
extern Node *cameraTarget;
extern Actor *D_8024D65C;
extern void (*D_8024EB50)(void);
extern s32 D_8024EB90;
extern s32 D_8024ED74;
extern s32 D_8024EFD4;
extern ArcState playerArcState;
extern u16 playerMode;
extern Node *playerNode;
extern u16 prevPlayerMode;

/* Per-frame update while the player is thrown along an arc. Moves the player by the arc's
 * velocity and height (from arcHeightTable at the current phase), and turns the player toward
 * heading 0x800. When the phase wraps to zero, the player is handed off: normally to mode 6 with
 * the attached actor freed, or, if the hurt flag is set, to mode 0x48 after 16 frames. */
void updatePlayerArcLaunch(void) {
    Node *targetBody;

    advanceAnimScript();
    playerNode->pos.x += playerArcState.velX;
    playerNode->pos.z += playerArcState.velZ;
    playerNode->pos.y = (playerArcState.baseY - ((arcHeightTable[playerArcState.phase] << 9) >> 12)) + (playerArcState.arcScale * playerArcState.frame);
    playerArcState.phase = (playerArcState.phase + playerArcState.phaseStep) & 0xFF;
    playerArcState.frame++;
    playerNode->yaw += angleDelta(playerNode->yaw, 0x800) >> 4;
    if (D_8024EB90 == 0) {
        if (playerArcState.phase == 0) {
            initCoinHud();
            prevPlayerMode = playerMode;
            playerMode = 6;
            D_8024EB50();
            if (cameraTarget != NULL) {
                cameraTarget->flags0E |= 0x8000;
                cameraTarget->pos = D_8024D65C->body->pos;
                cameraTarget->unk0C = D_8024ED74;
                getNodeWorldPos(cameraTarget, 1U, &playerNode->pos);
            }
            targetBody = D_8024D65C->body;
            targetBody->flags0E &= 0x7FFF;
            freeActorWithLinkedFlag(D_8024D65C);
        }
    } else {
        D_8024EFD4++;
        if (D_8024EFD4 == 0x10) {
            releaseBankSlot(cameraState, 2);
        }
        if (playerArcState.phase == 0) {
            playerHurtType = 1;
            prevPlayerMode = playerMode;
            playerMode = 0x48;
            D_8023C978();
            playerTargetHeading = 0x800;
            if (cameraTarget != NULL) {
                cameraTarget->flags0E &= 0x7FFF;
                freeEntryById(0x26);
                freeEntryById(0x26);
            }
        }
    }
}

