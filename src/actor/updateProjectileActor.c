#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 cos;
    s16 sin;
} SinCos;

typedef struct Node {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ u16 fxType;
    /* 0x0E */ u8 pad0E[0x06];
    /* 0x14 */ Vec3i pos;
    /* 0x20 */ u8 pad20[0x14];
    /* 0x34 */ struct Node *next;
    /* 0x38 */ u8 pad38[0x04];
    /* 0x3C */ Vec3i m3C;
    /* 0x48 */ u8 pad48[0x2C];
    /* 0x74 */ u8 timer;
    /* 0x75 */ u8 pad75[0x2B];
    /* 0xA0 */ u16 spin;
    /* 0xA2 */ s16 angle;
    /* 0xA4 */ u8 padA4[0x98];
    /* 0x13C */ s32 flags;
} Node;

typedef struct {
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ s32 speed;
    /* 0x14 */ u8 pad14[0x04];
    /* 0x18 */ s32 decel;
    /* 0x1C */ s32 minSpeed;
    /* 0x20 */ s32 vertVel;
    /* 0x24 */ u8 pad24[0x04];
    /* 0x28 */ s32 gravity;
    /* 0x2C */ s32 maxVertVel;
} Phys;

typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 m20;
    /* 0x24 */ s32 m24;
    /* 0x28 */ s32 m28;
    /* 0x2C */ s32 m2C;
    /* 0x30 */ s32 m30;
} FxData;

typedef struct Obj {
    /* 0x00 */ s32 m00;
    /* 0x04 */ u8 pad04[0x34];
    /* 0x38 */ Node *node;
    /* 0x3C */ u8 pad3C[0x0C];
    /* 0x48 */ u16 state;
    /* 0x4A */ u16 flags;
    /* 0x4C */ s32 heading;
    /* 0x50 */ struct Obj *linkedActor;
} Obj;

s32 playSfxAt(s32, s32, Vec3i *);
s32 arcTan2(s32, s32);
void *getNodeWorldPos(Node *, u16, Vec3i *);
Obj *spawnActor(s32, s32, s32, u16, u16);
s32 freeActor(Obj *);
Phys *findComponentByTag(Obj *, s32);
s32 isActorOutOfBounds(Obj *);
s32 snapToFloor(Node *);
void collectItemsNear(Node *);
void spawnHitBurst(Node *, Phys *, s32);
void spawnHitEffect(Node *);
void updateActorGroundProbe(Node *);
Node *findTargetInCone(void);

extern SinCos angleCosTable[];
extern s32 shotTypeIndex;
extern u16 shotCounts[];
extern Node *playerNode;

int abs(int);

/* Per-frame update for a thrown or homing projectile: it flies with gravity,
 * bounces off the floor, turns toward a target in front of the player, spawns
 * its trail or impact effect by fxType, and frees itself when it runs out of
 * life or leaves the play area. */
void updateProjectileActor(Obj *self) {
    int pad[2];
    Node *node;
    Phys *phys;
    Obj *target;
    Node *next;

    node = self->node;
    if (node != NULL && (phys = findComponentByTag(self, 0x800)) != NULL) {
        switch (self->state) {
        case 5:
            node->spin -= 0xE3;
            if (getNodeWorldPos(playerNode, 0x100, &node->pos) != NULL) {
                next = node->next;
                if (next != NULL) {
                    next->pos = node->pos;
                    next->m3C = node->m3C;
                }
            } else {
                freeActor(self);
            }
            break;

        case 7:
            self->state = 2;
            {
                u16 *count = &shotCounts[shotTypeIndex];
                (*count)--;
            }
            {
                Node *nearest = findTargetInCone();
                if (nearest != NULL) {
                    s32 dx = nearest->pos.x - node->pos.x;
                    s32 dz = nearest->pos.z - node->pos.z;
                    s16 playerAngle = playerNode->angle;
                    s32 coneMax = (playerAngle + 0x180) & 0xFFF;
                    s32 coneMin = (playerAngle - 0x180) & 0xFFF;
                    s32 aim = (arcTan2(dx, dz) + 0x800) & 0xFFF;
                    if (aim > coneMin && aim < coneMax) {
                        self->heading = aim;
                    } else {
                        self->heading = playerNode->angle;
                    }
                } else {
                    self->heading = playerNode->angle;
                }
            }
            /* fallthrough */

        case 2:
        case 3:
            if (phys->speed != phys->minSpeed) {
                phys->speed -= phys->decel;
                if (phys->speed < phys->minSpeed) {
                    phys->speed = phys->minSpeed;
                }
            }
            phys->vertVel += phys->gravity;
            if (phys->vertVel > phys->maxVertVel) {
                phys->vertVel = phys->maxVertVel;
            }
            if (phys->vertVel < -phys->maxVertVel) {
                phys->vertVel = -phys->maxVertVel;
            }
            node->pos.y += phys->vertVel;
            if (node->m3C.y >= -0x3F) {
                node->m3C.y -= 4;
            }
            if (self->flags & 1) {
                target = self->linkedActor;
                if (target != NULL) {
                    if (target->m00 & 1) {
                        if (target->node != NULL) {
                            if (node->pos.y < target->node->pos.y) {
                                node->pos.y += 6;
                            }
                            if (node->pos.y > target->node->pos.y) {
                                node->pos.y -= 6;
                            }
                        }
                    } else {
                        self->linkedActor = NULL;
                    }
                }
            }
            if (node->timer != 0) {
                node->timer--;
            } else {
                self->state = 6;
            }
            updateActorGroundProbe(node);
            if (snapToFloor(node) != 0) {
                if (self->flags & 8) {
                    self->state = 6;
                } else {
                    phys->vertVel = -(phys->vertVel >> 1);
                    phys->speed >>= 1;
                    if (phys->speed < 2) {
                        self->state = 6;
                    } else {
                        self->state = 3;
                    }
                }
            }
            {
                s32 absSpeed = phys->speed;
                s32 sinVal = angleCosTable[self->heading & 0xFFF].sin;
                absSpeed = abs(absSpeed);
                node->pos.x -= (absSpeed * sinVal) >> 12;
                node->pos.z -= (absSpeed * angleCosTable[self->heading & 0xFFF].cos) >> 12;
            }
            if (self->flags & 2) {
                next = node->next;
                if (next != NULL) {
                    next->pos = node->pos;
                    next->m3C = node->m3C;
                }
                spawnActor(node->pos.x, node->pos.y, node->pos.z, 0x19, 0x11);
            }
            if (self->state == 3) {
                node->spin += 0x200;
            }
            if (node->flags & 2) {
            case 6:
                if ((self->flags & 8) && (node->timer != 0)) {
                    collectItemsNear(node);
                    spawnHitEffect(node);
                    freeActor(self);
                    return;
                }
                if ((self->flags & 4) && (node->timer == 0)) {
                    spawnHitBurst(node, phys, 1);
                    freeActor(self);
                    return;
                }
            default:
                playSfxAt(0x170, 0, &node->pos);
                {
                    target = spawnActor(node->pos.x, node->pos.y, node->pos.z, 0x14, 0x11);
                    if (target != NULL) {
                        next = target->node;
                        if (next != NULL) {
                            switch (node->fxType) {
                            case 0x2026:
                                ((FxData *)next)->m20 = 0x1000;
                                ((FxData *)next)->m24 = 0x600;
                                ((FxData *)next)->m28 = 0x1000;
                                ((FxData *)next)->m30 = 0;
                                break;
                            case 0x202C:
                                ((FxData *)next)->m20 = 0x1000;
                                ((FxData *)next)->m24 = 0x800;
                                ((FxData *)next)->m28 = 0x800;
                                ((FxData *)next)->m30 = 0;
                                break;
                            case 0x202B:
                                ((FxData *)next)->m20 = 0x600;
                                ((FxData *)next)->m24 = 0x600;
                                ((FxData *)next)->m28 = 0x1000;
                                ((FxData *)next)->m30 = 0;
                                break;
                            case 0x202E:
                                ((FxData *)next)->m20 = 0x1000;
                                ((FxData *)next)->m24 = 0x1000;
                                ((FxData *)next)->m28 = 0x600;
                                ((FxData *)next)->m30 = 0;
                                break;
                            }
                        }
                    }
                }
                freeActor(self);
            }
            break;
        }
    }
    if (isActorOutOfBounds(self) != 0) {
        freeActor(self);
    }
}

