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

/* Lobbing enemy AI (overlay copy of updateEnemyLobAi): while the player is within range it tracks them with its aim angle and height, and when its cooldown (m50) runs out it lobs a projectile at the player's position, with the flight steps derived from the height difference. */
void updateEnemyLobAiCopy(Arg0 *arg0, Arg1 *arg1) {
    ResB9E8 *res;
    s32 dist;
    s32 target_y;
    s32 target_ang;
    Vec3i v1;
    Vec3i v2;
    s32 steps;
    ResB464 *p;

    res = findComponentByTag(arg0, 0x10000000);
    target_y = 0;
    if (res != NULL) {
        v1.x = arg1->pos.x - playerAnchorNode->pos.x;
        v1.y = 0;
        v1.z = arg1->pos.z - playerAnchorNode->pos.z;
        target_ang = 0;
        dist = intSqrt(v1.x * v1.x + v1.z * v1.z) >> 6;
        if (dist < 0x200 && (arg0->m4A & 0x100)) {
            target_y = angleCosTable[(dist * 2) & 0xFFF] >> 20;
            if (arg0->m50 > 0) {
                target_ang = ~(dist * 2) & 0xFFF;
            } else {
                target_ang = dist * 2;
            }
        }
        arg1->mA0 += ((target_ang - arg1->mA0) << 20) >> 23;
        arg1->vel.y += (target_y - arg1->vel.y) >> 3;
        if (arg0->m4A & 0x100) {
            res->m28->m38->pos = arg1->pos;
            res->m28->m38->pos.y += arg1->vel.y + 0x28;
        } else if (arg0->m4A & 0x80) {
            arg0->m4A &= ~0x80;
            res->m28 = spawnActor(arg1->pos.x, arg1->pos.y, arg1->pos.z, 0x1B, 0x11);
            if (res->m28 != NULL) {
                arg0->m4A |= 0x100;
            }
        }
        if (dist < 0x64 && arg0->m50 <= 0 && (arg0->m4A & 0x100)) {
            if (res->m20 == 0x10) {
                playSfxAt(0x8E, &arg1->m104, &arg1->pos);
            }
            arg0->m50 = Rand_Range(30) + 50;
            v1.x = arg1->pos.x + arg1->vel.x;
            v1.y = arg1->pos.y + arg1->vel.y;
            v1.z = arg1->pos.z + arg1->vel.z;
            v2.x = playerAnchorNode->pos.x + playerNode->pos.x;
            v2.y = playerAnchorNode->pos.y + playerNode->pos.y;
            v2.z = playerAnchorNode->pos.z + playerNode->pos.z;
            steps = (intSqrt((v2.y - v1.y) / 3) >> 6) + 1;
            if (steps >= 6) {
                p = spawnComponent(res->m28, 0x9C, 0x10000000);
                if (p != NULL) {
                    p->m1C = 6;
                    p->m20 = 0;
                    p->m10 = 0;
                    p->m18 = steps;
                    p->m0C = (v1.x - v2.x) / (u16)steps;
                    p->m14 = (v1.z - v2.z) / p->m18;
                } else {
                    freeActor(res->m28);
                    res->m28 = NULL;
                }
                arg0->m4A &= ~0x180;
            }
        } else {
            arg0->m50--;
        }
    }
}
