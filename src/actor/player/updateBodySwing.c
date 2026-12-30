#include "common_code_80240000_109C50.h"

typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct AngleEntry {
    s16 sin;
    s16 cos;
} AngleEntry;

typedef struct SubObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 maxDelta;
    char pad10[0x10];
    s32 right;
} SubObj;

typedef struct ActorBody {
    char pad00[0x14];
    Vec3i pos;
    char pad20[0x84];
    s16 angle;
    char padA6[0x5E];
    void *sfxOwner;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    SubObj *sub;
} ActorBody;

typedef struct Actor {
    char pad00[0x20];
    struct Actor *next;
    char pad24[0x14];
    ActorBody *body;
    char pad3C[0x6];
    u16 flags;
    char pad44[0x2];
    u16 type;
    u16 state;
    char pad4A[0x2];
    s32 timer;
} Actor;

typedef struct AnchorNode {
    char pad00[0x8];
    s32 x;
} AnchorNode;

extern Actor *cameraFollowList;
extern AnchorNode *playerAnchorNode;
extern AngleEntry angleSinTable[];
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C8B8)(void);

void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
Actor *spawnActor(s32 x, s32 y, s32 z, u16 type, u16 flags);
void actorUpdateTransform(void *actor);
s32 isActorOutOfBounds(void *actor);
s32 freeActor(void *actor);

/* Swings a body's sub-object toward the player anchor: a swing controller actor (type 0x100) tracks the anchor and steps the body angle by a limited amount, playing sounds on swing reversal, then writes the resulting left and right offsets back to the sub-object. */
void updateBodySwing(Actor *swingActor) {
    ActorBody *body;
    Actor *swingCtrl;
    SubObj *sub;
    s32 anchorOffset;
    s32 swingAngle;
    s32 maxSwing;
    s32 wasOnOtherSide;
    ActorBody *ctrlBody;

    body = swingActor->body;
    if (body != NULL) {
        swingCtrl = cameraFollowList;
        while (swingCtrl != NULL && swingCtrl->type != 0x100) {
            swingCtrl = swingCtrl->next;
        }
        sub = body->sub;
        anchorOffset = playerAnchorNode->x - body->pos.x;
        swingAngle = body->angle;
        maxSwing = sub->maxDelta;
        if (swingCtrl != NULL) {
            switch (swingCtrl->state) {
                case 1:
                    if (swingActor->flags & 0x80) {
                        if (anchorOffset < 0) {
                            wasOnOtherSide = (swingAngle >= 0);
                            anchorOffset = ~anchorOffset + 1;
                            if (anchorOffset > maxSwing) {
                                anchorOffset = maxSwing;
                            }
                            swingAngle -= anchorOffset >> 3;
                            if (swingAngle < -0x7F) {
                                swingAngle = -0x7F;
                            }
                            if (wasOnOtherSide && swingAngle < 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                            if (swingActor->timer == 0) {
                                if (anchorOffset > 0x12C) {
                                    swingCtrl->state = 8;
                                    swingCtrl->timer = anchorOffset >> 2;
                                    playSfxAt(0x29, NULL, &body->pos);
                                }
                            }
                        } else {
                            wasOnOtherSide = (swingAngle < 0);
                            if (anchorOffset > maxSwing) {
                                anchorOffset = maxSwing;
                            }
                            swingAngle += anchorOffset >> 3;
                            if (swingAngle > 0x7F) {
                                swingAngle = 0x7F;
                            }
                            if (wasOnOtherSide && swingAngle >= 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        }
                        swingActor->timer = 0xA;
                    } else {
                        if (swingActor->timer != 0) {
                            swingActor->timer--;
                        }
                        swingAngle += 0x20;
                        if (swingAngle > 0x7F) {
                            swingAngle = 0x7F;
                        }
                    }
                    break;
                case 8:
                case 9:
                    if (swingActor->flags & 0x80) {
                        if (anchorOffset < 0) {
                            wasOnOtherSide = (swingAngle >= 0);
                            anchorOffset = ~anchorOffset + 1;
                            if (anchorOffset > maxSwing) {
                                anchorOffset = maxSwing;
                            }
                            swingAngle -= anchorOffset >> 3;
                            if (swingAngle < -0x7F) {
                                swingAngle = -0x7F;
                            }
                            if (wasOnOtherSide && swingAngle < 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        } else {
                            wasOnOtherSide = (swingAngle < 0);
                            if (anchorOffset > maxSwing) {
                                anchorOffset = maxSwing;
                            }
                            swingAngle += anchorOffset >> 3;
                            if (swingAngle > 0x7F) {
                                swingAngle = 0x7F;
                            }
                            if (wasOnOtherSide && swingAngle >= 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        }
                        swingActor->timer = 0xA;
                    }
                    break;
                case 2:
                    swingAngle = 0x7F;
                    playSfxAt(0x161, &body->sfxOwner, &body->pos);
                    if (anchorOffset < 0) {
                        anchorOffset = ~anchorOffset + 1;
                        if (anchorOffset > maxSwing) {
                            anchorOffset = maxSwing;
                        }
                        if (swingActor->flags & 0x80) {
                            if (anchorOffset > 0x12C) {
                                prevPlayerMode = playerMode;
                                playerMode = 0x30;
                                D_8023C8B8();
                            }
                        }
                    }
                    swingCtrl->state = 3;
                    swingActor->timer = 0xA;
                    break;
                case 3:
                    swingAngle = 0x7F;
                    if (swingActor->timer != 0) {
                        swingActor->timer--;
                    } else {
                        swingCtrl->state = 1;
                    }
                    break;
            }
        } else {
            swingCtrl = spawnActor(body->pos.x, body->pos.y, body->pos.z, 0x100, 0x11);
            if (swingCtrl != NULL) {
                ctrlBody = swingCtrl->body;
                if (ctrlBody != NULL) {
                    ctrlBody->unk108 = 1;
                    ctrlBody->unk110 = body->unk110;
                    ctrlBody->unk10C = body->unk10C * 2 - 0xFA;
                    actorUpdateTransform(ctrlBody);
                }
            }
        }
        body->angle = swingAngle;
        anchorOffset = (maxSwing * angleSinTable[swingAngle & 0xFFF].sin) >> 12;
        *(s32 *)((u8 *)sub - 0x18) = sub->unk04 - anchorOffset;
        sub->right = sub->unk04 + anchorOffset;
    }
    if (isActorOutOfBounds(swingActor)) {
        freeActor(swingActor);
    }
}
