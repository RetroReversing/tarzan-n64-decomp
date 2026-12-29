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

void func_80241120_code_80240000_109C50(Actor *arg0) {
    ActorBody *body;
    Actor *other;
    SubObj *sub;
    s32 diff;
    s32 angle;
    s32 maxDelta;
    s32 prevSign;
    ActorBody *otherBody;

    body = arg0->body;
    if (body != NULL) {
        other = cameraFollowList;
        while (other != NULL && other->type != 0x100) {
            other = other->next;
        }
        sub = body->sub;
        diff = playerAnchorNode->x - body->pos.x;
        angle = body->angle;
        maxDelta = sub->maxDelta;
        if (other != NULL) {
            switch (other->state) {
                case 1:
                    if (arg0->flags & 0x80) {
                        if (diff < 0) {
                            prevSign = (angle >= 0);
                            diff = ~diff + 1;
                            if (diff > maxDelta) {
                                diff = maxDelta;
                            }
                            angle -= diff >> 3;
                            if (angle < -0x7F) {
                                angle = -0x7F;
                            }
                            if (prevSign && angle < 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                            if (arg0->timer == 0) {
                                if (diff > 0x12C) {
                                    other->state = 8;
                                    other->timer = diff >> 2;
                                    playSfxAt(0x29, NULL, &body->pos);
                                }
                            }
                        } else {
                            prevSign = (angle < 0);
                            if (diff > maxDelta) {
                                diff = maxDelta;
                            }
                            angle += diff >> 3;
                            if (angle > 0x7F) {
                                angle = 0x7F;
                            }
                            if (prevSign && angle >= 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        }
                        arg0->timer = 0xA;
                    } else {
                        if (arg0->timer != 0) {
                            arg0->timer--;
                        }
                        angle += 0x20;
                        if (angle > 0x7F) {
                            angle = 0x7F;
                        }
                    }
                    break;
                case 8:
                case 9:
                    if (arg0->flags & 0x80) {
                        if (diff < 0) {
                            prevSign = (angle >= 0);
                            diff = ~diff + 1;
                            if (diff > maxDelta) {
                                diff = maxDelta;
                            }
                            angle -= diff >> 3;
                            if (angle < -0x7F) {
                                angle = -0x7F;
                            }
                            if (prevSign && angle < 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        } else {
                            prevSign = (angle < 0);
                            if (diff > maxDelta) {
                                diff = maxDelta;
                            }
                            angle += diff >> 3;
                            if (angle > 0x7F) {
                                angle = 0x7F;
                            }
                            if (prevSign && angle >= 0) {
                                playSfxAt(0x156, &body->sfxOwner, &body->pos);
                            }
                        }
                        arg0->timer = 0xA;
                    }
                    break;
                case 2:
                    angle = 0x7F;
                    playSfxAt(0x161, &body->sfxOwner, &body->pos);
                    if (diff < 0) {
                        diff = ~diff + 1;
                        if (diff > maxDelta) {
                            diff = maxDelta;
                        }
                        if (arg0->flags & 0x80) {
                            if (diff > 0x12C) {
                                prevPlayerMode = playerMode;
                                playerMode = 0x30;
                                D_8023C8B8();
                            }
                        }
                    }
                    other->state = 3;
                    arg0->timer = 0xA;
                    break;
                case 3:
                    angle = 0x7F;
                    if (arg0->timer != 0) {
                        arg0->timer--;
                    } else {
                        other->state = 1;
                    }
                    break;
            }
        } else {
            other = spawnActor(body->pos.x, body->pos.y, body->pos.z, 0x100, 0x11);
            if (other != NULL) {
                otherBody = other->body;
                if (otherBody != NULL) {
                    otherBody->unk108 = 1;
                    otherBody->unk110 = body->unk110;
                    otherBody->unk10C = body->unk10C * 2 - 0xFA;
                    actorUpdateTransform(otherBody);
                }
            }
        }
        body->angle = angle;
        diff = (maxDelta * angleSinTable[angle & 0xFFF].sin) >> 12;
        *(s32 *)((u8 *)sub - 0x18) = sub->unk04 - diff;
        sub->right = sub->unk04 + diff;
    }
    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}
