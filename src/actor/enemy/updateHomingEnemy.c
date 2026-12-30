#include "common_code_80240000_112060.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
    u8 pad20[0x20];
    u32 unk40;
    u8 pad44[0x5C];
    s16 rotX;
    s16 rotY;
    u8 padA4[0x60];
    void *sfxOwner;
} ActorObj;

typedef struct {
    u8 pad0[0xC];
    Vec3 pos;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 yaw;
    s32 pitch;
    s32 speed;
} HomeComp;

typedef struct {
    u8 pad0[0x2];
    u16 flags;
} SubData;

typedef struct {
    u8 pad0[0x10];
    SubData *sub;
} Unk34;

typedef struct {
    u8 pad0[0x34];
    Unk34 *unk34;
    ActorObj *obj;
    u8 pad3C[0xC];
    u16 state;
    u16 flags4A;
    s32 timer;
} Actor;

u32 Rand_Range(u32);
s32 arcTan2(s32, s32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void explodeActor(void *, s32);
void recordHitScore(void *, s32);
s32 intSqrt(s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
s32 getVectorDistance(Vec3, Vec3);

typedef struct {
    u8 pad0[0x8];
    Vec3 pos;
} AnchorNode;

extern AnchorNode *playerAnchorNode;
extern s16 angleCosTable[];
extern s16 angleSinTable[];

/* Runs the homing enemy state machine: waits at home, lunges at the player when close, then returns to its home position. */ void updateHomingEnemy(Actor *actor) {
    Vec3 delta;
    Vec3 step;
    s32 dist3D;
    s32 distXZ;
    s32 div;
    s32 hitPlayer;
    s32 speed;
    s32 unusedFramePad[2]; /* sizes frame from 0x78 to 0x80 (unreferenced 0x38..0x3F in target) */
    ActorObj *obj;
    void *comp400;
    HomeComp *home;

    obj = actor->obj;
    if (obj != NULL) {
        if (isTouchingPlayer(obj)) {
            hitPlayer = 1;
            recordHitScore(actor, 0x2003);
        } else {
            hitPlayer = 0;
        }
        if (checkActorHitBoxes(actor)) {
            actor->state = 7;
        }
        comp400 = findComponentByTag(actor, 0x400);
        if (comp400 != NULL) {
            home = findComponentByTag(actor, 0x10000000);
            if (home != NULL) {
                if (stepActorTrack(actor) == 0x10F) {
                    switch (Rand_Range(4)) {
                        case 0:
                            playSfxAt(0x32, &obj->sfxOwner, &obj->pos);
                            break;
                        case 1:
                            playSfxAt(0x33, &obj->sfxOwner, &obj->pos);
                            break;
                        case 2:
                            playSfxAt(0x34, &obj->sfxOwner, &obj->pos);
                            break;
                        case 3:
                            playSfxAt(0x35, &obj->sfxOwner, &obj->pos);
                            break;
                    }
                }
                if (actor->state < 6 && actor->state != 4) {
                    delta.x = obj->pos.x - playerAnchorNode->pos.x;
                    delta.y = obj->pos.y - playerAnchorNode->pos.y;
                    delta.z = obj->pos.z - playerAnchorNode->pos.z;
                } else {
                    delta.x = obj->pos.x - home->pos.x;
                    delta.y = obj->pos.y - home->pos.y;
                    delta.z = obj->pos.z - home->pos.z;
                }
                dist3D = intSqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) >> 6;
                distXZ = intSqrt(delta.x * delta.x + delta.z * delta.z) >> 6;
                switch (actor->state) {
                    case 1:
                    case 2:
                    case 3:
                    case 6:
                    case 7:
                        obj->unk40 = Rand_Range(0x14);
                        break;
                    default:
                        obj->unk40 = 0;
                        break;
                }
                switch (actor->state) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        obj->rotY += (((s32)(arcTan2(delta.x, delta.z) - obj->rotY) << 20) >> 20) / 4;
                        break;
                }
                switch (actor->state) {
                    case 0:
                        if (actor->timer != 0) {
                            actor->timer--;
                        }
                        if (dist3D < home->unk18 && actor->timer == 0) {
                            actor->state = 1;
                            setSequenceIndex(comp400, 1);
                            actor->timer = home->unk1C;
                            if (actor->unk34 != NULL && (actor->unk34->sub->flags & 0x200)) {
                                actor->timer = 0xA;
                            }
                        }
                        break;
                    case 1:
                        if (home->unk20 < getVectorDistance(obj->pos, home->pos)) {
                            actor->state = 6;
                        } else {
                            div = dist3D / 110;
                            delta.y = obj->pos.y - (playerAnchorNode->pos.y - 0x12C);
                            if (div == 0) {
                                div = 1;
                            }
                            step.x = delta.x / div;
                            step.y = delta.y / div;
                            step.z = delta.z / div;
                            obj->pos.x -= step.x;
                            obj->pos.y -= step.y;
                            obj->pos.z -= step.z;
                            if (distXZ < 0xC8) {
                                actor->state = 2;
                            }
                        }
                        break;
                    case 2:
                        if (distXZ >= 0xC8) {
                            actor->state = 1;
                        } else {
                            actor->state = 3;
                            if (!(actor->flags4A & 0x200)) {
                                actor->timer--;
                            }
                        }
                        break;
                    case 3:
                        if (home->unk20 < getVectorDistance(obj->pos, home->pos)) {
                            actor->state = 6;
                        } else {
                            obj->rotX += (((s32)(0x200 - obj->rotX) << 20) >> 21);
                            delta.y = obj->pos.y - (playerAnchorNode->pos.y - 0x80);
                            div = dist3D / 64;
                            if (div == 0) {
                                div = 1;
                            }
                            step.x = delta.x / div;
                            step.y = delta.y / div;
                            step.z = delta.z / div;
                            obj->pos.x -= step.x;
                            obj->pos.y -= step.y;
                            obj->pos.z -= step.z;
                            if (hitPlayer || obj->pos.y >= playerAnchorNode->pos.y - 0x80) {
                                actor->state = 4;
                            }
                        }
                        break;
                    case 4:
                        if ((actor->flags4A & 0x200) && home->unk1C < dist3D) {
                            actor->state = 6;
                        } else {
                            home->yaw = Rand_Range(0x1000);
                            home->pitch = Rand_Range(0x1E5);
                            home->speed = Rand_Range(0x1E) + 0x50;
                            actor->state = 5;
                            setSequenceIndex(comp400, 2);
                        }
                        break;
                    case 5:
                        obj->rotX += (((s32)(-obj->rotX) << 20) >> 22);
                        if (home->speed < 8) {
                            setSequenceIndex(comp400, 1);
                            if (actor->timer > 0) {
                                actor->state = 2;
                            } else {
                                actor->state = 6;
                            }
                        } else {
                            obj->pos.x -= (home->speed * angleSinTable[(home->yaw & 0xFFF) * 2]) >> 12;
                            obj->pos.z -= (home->speed * angleCosTable[(home->yaw & 0xFFF) * 2]) >> 12;
                            speed = home->speed;
                            obj->pos.y -= (speed * angleCosTable[(home->pitch & 0xFFF) * 2]) >> 12;
                            home->speed -= (u32)home->speed / (Rand_Range(2) + 3);
                        }
                        break;
                    case 6:
                        div = dist3D / 110;
                        if (div == 0) {
                            div = 1;
                        }
                        step.x = delta.x / div;
                        step.y = delta.y / div;
                        step.z = delta.z / div;
                        obj->pos.x -= step.x;
                        obj->pos.y -= step.y;
                        obj->pos.z -= step.z;
                        if (dist3D < 0x32 || div == 1) {
                            actor->state = 0;
                            actor->timer = 0x3C;
                            setSequenceIndex(comp400, 0);
                            obj->pos = home->pos;
                            obj->rotY = 0;
                            obj->rotX = 0;
                        }
                        break;
                    case 7:
                        if (actor->flags4A & 0x100) {
                            explodeActor(actor, 1);
                        } else {
                            actor->state = 6;
                        }
                        break;
                }
            }
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
