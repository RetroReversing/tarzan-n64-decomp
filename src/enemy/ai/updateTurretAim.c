#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x1C];
    Vec3i vel;
    u8 pad48[0x58];
    s16 mA0;
    u8 padA2[0x62];
    void *m104;
} Arg1;

typedef struct {
    u8 pad0[0x4A];
    u16 m4A;
    u8 pad4C[0x4];
    s32 m50;
} Arg0;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
} Inner38;

typedef struct {
    u8 pad0[0x38];
    Inner38 *m38;
} Sub28;

typedef struct {
    u8 pad0[0x20];
    u16 m20;
    u8 pad22[0x6];
    Sub28 *m28;
} ResB9E8;

typedef struct {
    u8 pad0[0x0C];
    s32 m0C;
    s32 m10;
    s32 m14;
    u16 m18;
    u8 pad1A[0x2];
    s32 m1C;
    s8 m20;
} ResB464;

typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} Glob1E0;

typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;

u32 Rand_Range(u32);
s32 freeActor(void *);
ResB464 *spawnComponent(void *, s32, s32);
ResB9E8 *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, Vec3i *);
Sub28 *spawnActor(s32, s32, s32, s32, s32);
extern s32 angleCosTable[];
extern Glob1C8 *playerNode;
extern Glob1E0 *playerAnchorNode;

/* Turret aim and fire: sways the mount toward the reference point, and fires a shot when the target is close and the cooldown has expired. */
void updateTurretAim(Arg0 *def, Arg1 *obj) {
    ResB9E8 *mount;
    s32 dist;
    s32 targetBob;
    s32 targetAngle;
    Vec3i from;
    Vec3i to;
    s32 steps;
    ResB464 *shot;

    mount = findComponentByTag(def, 0x10000000);
    targetBob = 0;
    if (mount != NULL) {
        from.x = obj->pos.x - playerAnchorNode->pos.x;
        from.y = 0;
        from.z = obj->pos.z - playerAnchorNode->pos.z;
        targetAngle = 0;
        dist = intSqrt(from.x * from.x + from.z * from.z) >> 6;
        if (dist < 0x200 && (def->m4A & 0x100)) {
            targetBob = angleCosTable[(dist * 2) & 0xFFF] >> 20;
            if (def->m50 > 0) {
                targetAngle = ~(dist * 2) & 0xFFF;
            } else {
                targetAngle = dist * 2;
            }
        }
        obj->mA0 += ((targetAngle - obj->mA0) << 20) >> 23;
        obj->vel.y += (targetBob - obj->vel.y) >> 3;
        if (def->m4A & 0x100) {
            mount->m28->m38->pos = obj->pos;
            mount->m28->m38->pos.y += obj->vel.y + 0x28;
        } else if (def->m4A & 0x80) {
            def->m4A &= ~0x80;
            mount->m28 = spawnActor(obj->pos.x, obj->pos.y, obj->pos.z, 0x1B, 0x11);
            if (mount->m28 != NULL) {
                def->m4A |= 0x100;
            }
        }
        if (dist < 0x64 && def->m50 <= 0 && (def->m4A & 0x100)) {
            if (mount->m20 == 0x10) {
                playSfxAt(0x8E, &obj->m104, &obj->pos);
            }
            def->m50 = Rand_Range(30) + 50;
            from.x = obj->pos.x + obj->vel.x;
            from.y = obj->pos.y + obj->vel.y;
            from.z = obj->pos.z + obj->vel.z;
            to.x = playerAnchorNode->pos.x + playerNode->pos.x;
            to.y = playerAnchorNode->pos.y + playerNode->pos.y;
            to.z = playerAnchorNode->pos.z + playerNode->pos.z;
            steps = (intSqrt((to.y - from.y) / 3) >> 6) + 1;
            if (steps >= 6) {
                shot = spawnComponent(mount->m28, 0x9C, 0x10000000);
                if (shot != NULL) {
                    shot->m1C = 6;
                    shot->m20 = 0;
                    shot->m10 = 0;
                    shot->m18 = steps;
                    shot->m0C = (from.x - to.x) / (u16)steps;
                    shot->m14 = (from.z - to.z) / shot->m18;
                } else {
                    freeActor(mount->m28);
                    mount->m28 = NULL;
                }
                def->m4A &= ~0x180;
            }
        } else {
            def->m50--;
        }
    }
}
