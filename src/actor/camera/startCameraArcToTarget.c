#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
} Node;

typedef struct {
    u8 pad0[0x38];
    Node *body;
} Actor;

typedef struct {
    u8 pad0[0x0C];
    s32 unk0C;
    u8 pad10[0x04];
    s16 unk14;
    s16 unk16;
} AnimScript;

typedef struct {
    u8 pad0[0x04];
    s32 unk04;
} AnchorNode;

typedef struct {
    s32 f0;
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
void freeEntryById(s32);

extern s16 playerAnimId;
extern AnimScript *playerAnimScript;
extern s32 D_8024EB64;
extern s32 D_8024EB90;
extern Actor *D_8024D65C;
extern Actor *cameraActor;
extern Node *cameraTarget;
extern AnchorNode *playerAnchorNode;
extern s32 assetBlockBase;
extern s32 D_8024EFD4;
extern ArcState D_8024F4F0;
extern Vec3i D_8024F50C;
extern s32 D_8024F518;

static inline void startArc(Vec3i *src, Vec3i *dst, s32 steps) {
    s32 angleStep, stepX, stepZ, stepY, delta;

    angleStep = 0x100 / steps;
    delta = dst->x - src->x;
    stepX = delta / steps;
    delta = dst->z - src->z;
    stepZ = delta / steps;
    delta = dst->y - src->y;
    stepY = delta / steps;
    D_8024F4F0.f0 = steps;
    D_8024F4F0.f4 = 0;
    D_8024F4F0.f8 = angleStep;
    D_8024F4F0.fc = stepX;
    D_8024F4F0.p4 = stepZ;
    D_8024F4F0.p0 = stepY;
}

/* Puts the player into anim 1 and starts the camera arc: toward the tagged actor if one is set, otherwise toward a fixed spot. */
void startCameraArcToTarget(void) {
    Vec3i arcTarget;

    playerAnimId = 1;
    playerAnimScript->unk0C = D_8024EB64;
    playerAnimScript->unk14 = -1;
    playerAnimScript->unk16 = -1;
    advanceAnimScript();
    if (D_8024EB90 == 0) {
        if (D_8024D65C != NULL) {
            startArc(&cameraActor->body->pos, &D_8024D65C->body->pos, 0x20);
            D_8024F4F0.p8 = D_8024D65C->body->pos.y;
            D_8024F50C = D_8024D65C->body->pos;
            D_8024F518 = 0;
        }
    } else {
        playerAnchorNode->unk04 = assetBlockBase + 0xD8;
        freeEntryById(0x5D);
        arcTarget.x = 0x81F;
        arcTarget.y = cameraTarget->pos.y - 0x200;
        arcTarget.z = 0x116B7;
        startArc(&cameraActor->body->pos, &arcTarget, 0x20);
        D_8024F4F0.p8 = cameraActor->body->pos.y;
        D_8024EFD4 = 0;
        D_8024F50C = cameraActor->body->pos;
        D_8024F518 = 0;
    }
}

