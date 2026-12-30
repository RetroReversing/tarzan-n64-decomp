#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    char pad00[0x14];
    Vec3 pos;           /* 0x14 */
    char pad20[0x34];
    Vec3 vel;           /* 0x54 */
    char pad60[0x15];
    u8 mode;            /* 0x75 */
    char pad76[0x92];
    s32 state;          /* 0x108 */
    s32 m10C;           /* 0x10C */
    s32 m110;           /* 0x110 */
    char pad114[0x1C];
    s16 m130;           /* 0x130 */
    s16 m132;           /* 0x132 */
    s16 m134;           /* 0x134 */
    char pad136[0x6];
    s32 flags;          /* 0x13C */
} Obj;

typedef struct {
    s32 m0;
    char pad04[0x4];
    s32 m8;
    char pad0C[0x8];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    char pad20[0x4];
    s32 m24;
} Node;

s32 angleDiff(s32, s32);
s32 arcTan2(s32, s32);
s32 moveAlongTrack(void *, void *, s32, s32, void *);
void *findPathNode(s32, s32);
s32 clampMoveAgainstAllActors(Obj *, s32);
void nudgeActorsOutOfContact(Obj *, Vec3 *);
s32 moveWithPathCollision(void *, void *, void *, void *);

extern s16 angleCosTable[];
extern s16 angleSinTable[];

/* Per-frame motion for an object in one of three states: idle (zero velocity), physics step, or steer toward a heading at a speed. */ s32 updateMovingObject(s32 speed, s32 heading, Obj *obj) {
    s32 flags;
    s32 pad[2];
    s32 angle;
    s32 stepX;
    s32 stepZ;
    s32 *state;
    Node *p;
    u8 mode;

    flags = obj->flags;
    state = &obj->state;
    obj->flags = flags & ~6;
    if (*state == 1) goto L1;
    if (*state == 0) goto L0;
    if (*state == 2) goto L2;
    return 0;
L0:
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    return 0;
L1:
    mode = obj->mode;
    if (flags & 1) {
        speed = clampMoveAgainstAllActors(obj, speed);
    }
    moveAlongTrack(state, &obj->pos, mode, speed, &obj->vel);
    if (*state == 2) {
        obj->vel.x = 0;
        obj->vel.y = 0;
        obj->vel.z = 0;
        moveWithPathCollision(state, &obj->pos, &obj->vel, &obj->vel);
    }
    return 0;
L2:
    do { do { angle = heading & 0xFFF; } while (0); } while (0);
    stepX = speed * angleSinTable[angle * 2];
    stepZ = speed * angleCosTable[angle * 2];
    obj->vel.x = obj->pos.x;
    obj->vel.z = obj->pos.z;
    obj->vel.y = obj->pos.y;
    obj->vel.x += (-stepX) >> 12;
    obj->vel.z += (-stepZ) >> 12;
    nudgeActorsOutOfContact(obj, &obj->vel);
    obj->vel.y = 0;
    obj->vel.x -= obj->pos.x;
    obj->vel.z -= obj->pos.z;
    moveWithPathCollision(state, &obj->pos, &obj->vel, &obj->vel);
    if (*state == 1) {
        p = findPathNode(obj->m110, obj->m10C);
        speed = 0;
        if (p->m14 & 0x2000) {
            p = (Node *)((u8 *)p - 0x1C);
        }
        { s32 r = arcTan2(p->m1C - p->m0, p->m24 - p->m8); r += 0x800; r &= 0xFFF; if (angleDiff(angle, r) >= 0x401) {
            obj->mode = 0xFF;
        } else {
            obj->mode = 0;
        } }
        if (obj->mode != 0) {
            moveAlongTrack(state, &obj->pos, 0, -speed, &obj->vel);
        } else {
            moveAlongTrack(state, &obj->pos, 0, speed, &obj->vel);
        }
    } else {
        obj->m130 = 0x400;
        obj->m132 = 0;
        obj->m134 = 0;
    }
    return 0;
}

