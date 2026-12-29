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
    s32 f4;
    s32 f8;
    s32 fc;
    s32 p0;
    s32 p4;
    s32 p8;
    s32 pad[3];
    s32 p18;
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
extern ArcState D_8024F4F4;
extern u16 playerMode;
extern Node *playerNode;
extern u16 prevPlayerMode;

void func_8024C004_code_80240000_1285A0(void) {
    Node *body;

    advanceAnimScript();
    playerNode->pos.x += D_8024F4F4.fc;
    playerNode->pos.z += D_8024F4F4.p4;
    playerNode->pos.y = (D_8024F4F4.p8 - ((arcHeightTable[D_8024F4F4.f4] << 9) >> 12)) + (D_8024F4F4.p0 * D_8024F4F4.p18);
    D_8024F4F4.f4 = (D_8024F4F4.f4 + D_8024F4F4.f8) & 0xFF;
    D_8024F4F4.p18++;
    playerNode->yaw += angleDelta(playerNode->yaw, 0x800) >> 4;
    if (D_8024EB90 == 0) {
        if (D_8024F4F4.f4 == 0) {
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
            body = D_8024D65C->body;
            body->flags0E &= 0x7FFF;
            freeActorWithLinkedFlag(D_8024D65C);
        }
    } else {
        D_8024EFD4++;
        if (D_8024EFD4 == 0x10) {
            releaseBankSlot(cameraState, 2);
        }
        if (D_8024F4F4.f4 == 0) {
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

