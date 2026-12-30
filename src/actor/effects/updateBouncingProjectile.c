#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x14];
    Vec3i pos;       /* 0x14 */
    u8 pad20[0x34];
    Vec3i vel;       /* 0x54 */
    u8 pad60[0x14];
    u8 m74;          /* 0x74 */
    u8 m75;          /* 0x75 */
    u8 pad76[0x2A];
    u16 mA0;         /* 0xA0 */
} TargetObj;

typedef struct {
    u8 pad00[0x0D];
    u8 m0D;          /* 0x0D */
    u8 pad0E[0x02];
    s32 m10;         /* 0x10 */
    u8 pad14[0x0C];
    s32 m20;         /* 0x20 */
    s32 m24;         /* 0x24 */
    s32 m28;         /* 0x28 */
    s32 m2C;         /* 0x2C */
} BounceComp;

typedef struct {
    u8 pad00[0x38];
    TargetObj *obj;  /* 0x38 */
    u8 pad3C[0x10];
    s32 type;        /* 0x4C */
} ProjActor;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *playSfxAt(s32, void **, Vec3i *);
s32 snapToFloor(TargetObj *);
s32 *spawnActor(s32, s32, s32, u16, u16);
s32 updateMovingObject(s32, s32, TargetObj *);
void recordHitScore(ProjActor *, s32);
s32 isTouchingPlayer(TargetObj *);

/* Bouncing projectile: while it is alive, it moves its bounce height toward zero each frame and, when it lands on the floor, bounces again with less height and a random sound. Once the bounce is small enough it bursts, and it also bursts when it touches the player. */
void updateBouncingProjectile(ProjActor *actor) {
    TargetObj *target;
    BounceComp *bounce;
    s32 sfx;
    s32 speed;
    s32 tmp;

    target = actor->obj;
    if (target != NULL) {
        bounce = findComponentByTag(actor, 0x800);
        if (bounce != NULL) {
            bounce->m20 += bounce->m24 - bounce->m28;
            if (bounce->m20 < 0) {
                bounce->m20 = 0;
            }
            if (bounce->m20 > bounce->m2C) {
                bounce->m20 = bounce->m2C;
            }
            if (bounce->m0D != 0) {
                target->pos.y -= bounce->m20;
            } else {
                target->pos.y += bounce->m20;
            }
            if (bounce->m20 == 0) {
                bounce->m24 = bounce->m28;
                bounce->m28 = 0;
                bounce->m0D = 0;
            }
            if (bounce->m0D == 0 && snapToFloor(target) != 0) {
                if (actor->type == 3) {
                    bounce->m10 = 0;
                }
                if (Rand_Range(6) == 0) {
                    bounce->m10 = 0;
                }
                bounce->m10 >>= 1;
                bounce->m20 >>= 1;
                bounce->m0D = 0xFF;
                tmp = bounce->m24;
                bounce->m24 = 0;
                bounce->m28 = tmp;
                if (bounce->m10 < 8) {
                    switch (actor->type) {
                    case 3:
                        switch (Rand_Range(4)) {
                        case 1:
                            sfx = 0xBE;
                            break;
                        case 2:
                            sfx = 0xBF;
                            break;
                        case 3:
                            sfx = 0xC0;
                            break;
                        default:
                            sfx = 0xBD;
                            break;
                        }
                        break;
                    case 2:
                        do {
                            switch (Rand_Range(4)) {
                            case 1:
                                sfx = 0xC2;
                                break;
                            case 2:
                                sfx = 0xC3;
                                break;
                            case 3:
                                sfx = 0xC4;
                                break;
                            default:
                                sfx = 0xC1;
                                break;
                            }
                        } while (0);
                        break;
                    case 1:
                        switch (Rand_Range(4)) {
                        case 1:
                            sfx = 0xBA;
                            break;
                        case 2:
                            sfx = 0xBB;
                            break;
                        case 3:
                            sfx = 0xBC;
                            break;
                        default:
                            sfx = 0xB9;
                            break;
                        }
                        break;
                    default:
                        goto spawn;
                    }
                    playSfxAt(sfx, NULL, &target->pos);
spawn:
                    spawnActor(target->pos.x, target->pos.y, target->pos.z, 0x14, 0x11);
                    freeActor(actor);
                }
            }
            speed = bounce->m10;
            if (target->m75 != 0) {
                speed = ~speed + 1;
            }
            updateMovingObject(speed, 0, target);
            do {
                do {
                    target->pos.x += target->vel.x;
                    target->pos.z += target->vel.z;
                    if (target->m74 != 0) {
                        target->mA0 += 0xE3;
                    }
                } while (0);
            } while (0);
            if (isTouchingPlayer(target) != 0) {
                recordHitScore(actor, 4);
                spawnActor(target->pos.x, target->pos.y, target->pos.z, 0x14, 0x11);
                freeActor(actor);
            }
        }
    }
}
