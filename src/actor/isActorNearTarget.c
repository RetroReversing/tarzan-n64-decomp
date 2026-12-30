#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x20];
    s32 yOffset;
    u8 pad44[0xC4];
    s32 active;
    s32 level;
    s32 group;
} ActorRef;

extern ActorRef *playerNode;
extern s32 targetActorFlags;
extern s32 targetPos;
extern s32 targetPosY;
extern s32 targetPosZ;
extern u16 targetMode;

s32 isPointInActorBox(void *, Vec3i *, s32);

/* Tests whether an actor is within range of the target point (targetPos, raised 0x70 in Y).
 * range is the horizontal reach, height the vertical reach (axis 1/2/3 tests just that axis).
 * Actors in the same active group as the player compare level; targetMode 5 uses the player's box test. */
s32 isActorNearTarget(ActorRef *actor, s32 range, s32 height, s32 axis) {
    Vec3i box;
    s32 offX, offY, offZ;
    s32 distX, distY, distZ;
    s32 aimY;
    s32 cmp, hit;

    offX = targetPos - actor->pos.x;
    distX = (offX >= 0) ? offX : -offX;
    aimY = targetPosY + 0x70;
    offY = aimY - (actor->pos.y + actor->yOffset);
    distY = (offY >= 0) ? offY : -offY;
    offZ = targetPosZ - actor->pos.z;
    distZ = (offZ >= 0) ? offZ : -offZ;

    if (height != 0) {
        height += 0xE0;
    }
    if (!(targetActorFlags & 0x800)) {
        height /= 2;
    }

    if (axis != 0) {
        switch (axis) {
            case 1:
                if (range < distX) goto block_ret0;
                goto block_ret1;
            case 2:
                if (range < distY) goto block_ret0;
                goto block_ret1;
            case 3:
                if (range < distZ) goto block_ret0;
                goto block_ret1;
            default:
                return 0;
        }
    }

    if (actor->active == 1 && playerNode->active == 1 && playerNode->group == actor->group) {
        s32 levelDiff = playerNode->level - actor->level;
        levelDiff = (levelDiff >= 0) ? levelDiff : -levelDiff;
        if (range >= levelDiff) {
            if (height == 0) {
                return 1;
            }
            if (height >= distY) {
                return 1;
            }
        }
    }

    if (targetMode == 5) {
        box = actor->pos;
        box.y -= 0x50;
        hit = isPointInActorBox(playerNode, &box, height);
        goto block_res;
    }

    if (((distX * distX) + (distZ * distZ)) < (range * range)) {
        if (height != 0) {
            cmp = height < distY;
block_cmp:
            if (cmp != 0) {
block_ret0:
                return 0;
            }
block_ret1:
            return 1;
        }
        hit = distY <= 0x800;
block_res:
        if (hit) {
            goto block_ret1;
        }
    }

    return 0;
}

