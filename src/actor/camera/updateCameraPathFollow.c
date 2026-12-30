#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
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
    Vec3 pos;
} AnchorNode;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
} SubObj;

typedef struct {
    u8 pad0[0x38];
    SubObj *sub;
} MainObj;

typedef struct {
    Vec3 pos;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
} CamTarget;

typedef struct {
    u8 pad0[0x30];
    s16 pitch;
    s16 yaw;
} CamAngles;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

s32 func_80168858_code_8015C000(void *, void *);
void func_802428CC_code_80240000_13E820(void);
s32 intSqrt(s32);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);

extern s32 D_80243E0C;
extern s32 D_80244624;
extern PathSeg *D_8024462C;
extern PathSeg *D_80244630;
extern PathSeg *D_80244634;
extern s32 D_80244638;
extern s32 D_8024463C;
extern s32 D_80244640;
extern Vec3s D_802446D0;
extern Vec3 D_802446E0;
extern CamTarget D_80086650;
extern CamAngles D_80086670;
extern MainObj *D_8009ECF8;
extern void *D_801921C8;
extern AnchorNode *D_801921E0;
extern s32 *D_8008A7A8;

/* Per-frame camera follow along the path: finds the path segment nearest the player's anchor, moves the camera target toward it, and eases the camera yaw and pitch toward the target angles. */ void updateCameraPathFollow(void) {
    Vec3 delta;
    Vec3 hit;
    Vec3 target;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 sx;
    s32 sy;
    s32 dist;
    s32 yaw;
    s32 lo;
    s32 hi;
    s32 pitch;
    CamTarget *cam = &D_80086650;

    if (D_80244624 == 0) {
        PathData *path = (PathData *)((s8 *)&D_8008A7A8[D_80243E0C + 1] + (*(volatile s32 **)&D_8008A7A8)[D_80243E0C + 1]);
        s32 idx = func_80168858_code_8015C000(path, D_801921C8);
        D_80244638 = path->count - 1;
        D_8024462C = &path->segs[idx];
        D_80244634 = D_8024462C;
        D_802446E0 = D_801921E0->pos;
        D_80244624 = 1;
        D_80244630 = (PathSeg *)((D_80244638 * sizeof(PathSeg) + (s32)path) - 8);
    }

    target = D_8009ECF8->sub->pos;
    target.z -= 0x440;
    if (target.z < D_80244634->z) {
        target.z = D_80244634->z;
    }

    if (target.z > D_80244630->z) {
        D_80244624 = 0;
        func_802428CC_code_80240000_13E820();
        return;
    }

    {
        PathSeg *cur = D_8024462C;
        dx = cur->x - cur[1].x;
        dy = cur->y - cur[1].y;
        dz = cur->z - cur[1].z;
        intSqrt(dx * dx + dy * dy + dz * dz);
        D_802446D0.x = arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6) & 0xFFF;
        D_802446D0.y = arcTan2(dx, dz) & 0xFFF;
        D_802446D0.z = 0;

        delta.x = D_801921E0->pos.x - cur->x;
        delta.y = D_801921E0->pos.y - cur->y;
        delta.z = target.z - cur->z;

        if (target.z > cur[1].z) {
            D_8024462C++;
        }
        if (target.z < cur->z) {
            D_8024462C--;
        }
        if (D_8024462C < D_80244634) {
            D_8024462C = D_80244634;
        }

        sx = (dx << 8) / dz;
        sy = (dy << 8) / dz;
        hit.x = cur->x + ((sx * delta.z) >> 8);
        hit.y = cur->y + ((sy * delta.z) >> 8);
        hit.z = target.z;
    }

    dx = (D_802446E0.x - hit.x) >> D_8024463C;
    dy = (D_802446E0.y - hit.y) >> D_8024463C;
    dz = (D_802446E0.z - hit.z) >> D_8024463C;
    D_802446E0.x -= dx;
    D_802446E0.y -= dy;
    D_802446E0.z -= dz;

    dx = D_802446E0.x - D_801921E0->pos.x;
    dz = D_802446E0.z - D_801921E0->pos.z;
    dy = D_802446E0.y - D_801921E0->pos.y;
    dist = intSqrt(dx * dx + dz * dz) >> 6;
    yaw = (arcTan2(dx, dz) + 0x800) & 0xFFF;
    lo = (D_802446D0.y - 0x89E) & 0xFFF;
    hi = (D_802446D0.y - 0x762) & 0xFFF;

    if (yaw <= lo && yaw > 0x800) {
        D_80244640 = -lo;
    } else if (yaw >= hi && yaw < 0x800) {
        D_80244640 = -hi;
    } else {
        D_80244640 = -yaw;
    }

    pitch = -(arcTan2(dy, dist) & 0xFFF);
    D_80086670.yaw += angleDelta(D_80086670.yaw, D_80244640) >> 5;
    D_80086670.pitch += angleDelta(D_80086670.pitch, pitch) >> 3;
    cam->unk10 = 0x100;
    do {
        cam->pos = D_802446E0;
        cam->unk14 = 0;
    } while (0);
}

