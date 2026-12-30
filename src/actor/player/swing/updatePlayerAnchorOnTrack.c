#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 c;
    s16 s;
} SinCos;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad[4];
} PathSeg;

typedef struct {
    u16 unk0;
    u16 count;
    u8 pad4[0x2C];
    PathSeg segs[1];
} PathData;

typedef struct {
    u8 pad0[0x8];
    s32 x;
    s32 y;
    s32 z;
} AnchorNode;

typedef struct {
    u8 pad0[0xA2];
    s16 yaw;
} PlayerNode;

s32 findPathSegmentForPoint(void *, void *);
s32 intSqrt(s32);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);

extern s32 D_80243E00;
extern s32 D_80243E04;
extern s32 D_80244658;
extern s32 D_8024465C;
extern s32 D_80244660;
extern s32 D_80244664;
extern s32 D_80244668;
extern PathData *D_8024466C;
extern PathData *D_80244670;
extern s32 D_80244674;
extern s32 D_80244678;
extern PathSeg *D_8024467C;
extern PathSeg *D_80244680;
extern PathSeg *D_80244684;
extern PathSeg *D_80244688;
extern PathSeg *D_8024468C;
extern PathSeg *D_80244690;
extern PathSeg *D_80244694;
extern PathSeg *D_80244698;
extern SinCos angleCosTable[];
extern s32 buttonsHeld;
extern AnchorNode *playerAnchorNode;
extern PlayerNode *playerNode;
extern s32 * volatile trackPathTable;

/* Keeps the player's anchor on the two nearest track segments: on first call it finds the segments for both path tracks, then each frame it advances along the segments by Z, nudges the anchor sideways toward each one, and records left/right presses. */ void updatePlayerAnchorOnTrack(void) {
    s32 dx;
    s32 dy;
    s32 dz;
        Vec3 angle1;
    Vec3 delta1;
    Vec3 angle2;
    Vec3 delta2;
    Vec3 hit2;
    Vec3 hit1;

    if (D_80244668 == 0) {
        {
            s32 i0;
            void *p;
            s32 *t1;
            s32 *t2;
            i0 = D_80243E00;
            p = playerNode;
            t1 = trackPathTable;
            t2 = trackPathTable;
            D_8024466C = (PathData *)((s8 *)&t2[i0 + 1] + t1[i0 + 1]);
            D_80244670 = (PathData *)((s8 *)&t2[D_80243E04 + 1] + t1[D_80243E04 + 1]);
            D_80244674 = D_8024466C->count - 1;
            D_80244678 = D_80244670->count - 1;
            D_8024467C = &D_8024466C->segs[findPathSegmentForPoint(D_8024466C, p)];
        }
        D_8024468C = &D_80244670->segs[findPathSegmentForPoint(D_80244670, playerNode)];
        D_80244684 = D_8024467C;
        D_80244688 = &D_8024466C->segs[D_80244674];
        D_80244694 = D_8024468C;
        D_80244698 = &D_80244670->segs[D_80244678];
        D_80244680 = D_8024467C + 1;
        D_80244690 = D_8024468C + 1;
        D_80244668 = 1;
    }

    D_80244658 = 0;
    D_80244660 = 0;

    if (playerAnchorNode->z > D_80244680->z) {
        D_8024467C++;
    }
    if (playerAnchorNode->z < D_8024467C->z) {
        D_8024467C--;
    }
    if (D_8024467C > D_80244688) {
        D_8024467C = D_80244684;
    }

    dx = D_8024467C->x - D_8024467C[1].x;
    dy = D_8024467C->y - D_8024467C[1].y;
    dz = D_8024467C->z - D_8024467C[1].z;
    D_80244680 = D_8024467C + 1;
    intSqrt(dx * dx + dy * dy + dz * dz);
    angle1.x = arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6) & 0xFFF;
    angle1.y = arcTan2(dx, dz) & 0xFFF;
    angle1.z = 0;
    delta1.x = playerAnchorNode->x - D_8024467C->x;
    delta1.y = playerAnchorNode->y - D_8024467C->y;
    delta1.z = playerAnchorNode->z - D_8024467C->z;
    D_8024465C = angle1.y;

    if (dz != 0) {
        s32 sx = (dx << 16) / dz;
        s32 sy = (dy << 16) / dz;
        hit1.x = ((D_8024467C->x << 16) + sx * delta1.z) >> 16;
        hit1.y = ((D_8024467C->y << 16) + sy * delta1.z) >> 16;
        hit1.z = 0;
        if (playerAnchorNode->x <= hit1.x) {
            if (buttonsHeld & CONT_LEFT) {
                D_80244658 = 1;
            }
            dx = hit1.x - playerAnchorNode->x;
            playerAnchorNode->x += (dx * angleCosTable[angleDelta(playerNode->yaw, angle1.y) & 0xFFF].c) >> 12;
        }

        if (playerAnchorNode->z > D_80244690->z) {
            D_8024468C++;
        }
        if (playerAnchorNode->z < D_8024468C->z) {
            D_8024468C--;
        }
        if (D_8024468C > D_80244698) {
            D_8024468C = D_80244694;
        }

        dx = D_8024468C->x - D_8024468C[1].x;
        dy = D_8024468C->y - D_8024468C[1].y;
        dz = D_8024468C->z - D_8024468C[1].z;
        D_80244690 = D_8024468C + 1;
        intSqrt(dx * dx + dy * dy + dz * dz);
        angle2.x = arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6) & 0xFFF;
        angle2.y = arcTan2(dx, dz) & 0xFFF;
        angle2.z = 0;
        delta2.x = playerAnchorNode->x - D_8024468C->x;
        delta2.y = playerAnchorNode->y - D_8024468C->y;
        delta2.z = playerAnchorNode->z - D_8024468C->z;
        D_80244664 = angle2.y;

        if (dz != 0) {
            s32 sx = (dx << 16) / dz;
            s32 sy = (dy << 16) / dz;
            hit2.x = ((D_8024468C->x << 16) + sx * delta2.z) >> 16;
            hit2.y = ((D_8024468C->y << 16) + sy * delta2.z) >> 16;
            hit2.z = 0;
            if (hit2.x <= playerAnchorNode->x) {
                dx = hit2.x - playerAnchorNode->x;
                if (buttonsHeld & CONT_RIGHT) {
                    D_80244660 = 1;
                }
                playerAnchorNode->x += (dx * angleCosTable[angleDelta(playerNode->yaw, angle2.y) & 0xFFF].c) >> 12;
            }
        }
    }
}

