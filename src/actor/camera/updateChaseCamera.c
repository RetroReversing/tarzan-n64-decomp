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
    u8 pad0[0x8];
    Vec3 pos;
} AnchorNode;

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

void func_8016612C_code_8015C000(void);
void updateTrackPathSegment(void);
s32 intSqrt(s32);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);

extern CamTarget D_80086650;
extern CamAngles D_80086670;
extern SinCos D_8005BB50[];
extern AnchorNode *D_801921E0;
extern s32 trackSegmentActive;
extern s32 D_80246944;
extern s32 D_80246948;
extern s32 D_80246950;
extern s32 D_80246954;
extern s32 D_8024696C;
extern s32 D_80246978;
extern s32 D_80246980;
extern s32 D_80246984;
extern s32 D_802469AC;
extern Vec3 D_80246E60;
extern s16 D_80246E76;

/* Per-frame chase camera: eases the camera toward a point behind the player, steered by the player's yaw. */
void updateChaseCamera(void) {
    Vec3 pos;
    s32 angle;
    s32 distOffset;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    s32 yaw;
    s32 pitch;
    CamTarget *cam = &D_80086650;

    func_8016612C_code_8015C000();

    if (D_80246950 == 0) {
        {
        SinCos *tbl = D_8005BB50;
        pos.x = D_801921E0->pos.x + ((D_8024696C * tbl[(D_80246E76 + 0x800) & 0xFFF].s) >> 12);
        pos.z = D_801921E0->pos.z + ((D_8024696C * tbl[(D_80246E76 + 0x800) & 0xFFF].c) >> 12);
        pos.y = D_801921E0->pos.y - 0x200;
        D_80246E60 = pos;
        cam->pos = pos;

        dx = D_80246E60.x - D_801921E0->pos.x;
        dz = D_80246E60.z - D_801921E0->pos.z;
        dy = D_80246E60.y - D_801921E0->pos.y;
        dist = intSqrt(dx * dx + dz * dz) >> 6;
        intSqrt(dx * dx + dy * dy + dz * dz);
        { s16 y = (arcTan2(-dx, dz) + 0x800) & 0xFFF; D_80086670.yaw = y; }
        D_80086670.pitch = -(arcTan2(dy, dist) & 0xFFF);

        trackSegmentActive = 0;
        D_802469AC = 0x200;
        updateTrackPathSegment();

        D_80086670.pitch = -0xE26;
        D_80246950 = 1;
        D_80246980 = D_8024696C;
        cam->unk14 = D_8024696C;
        D_80246984 = D_80246978;
        cam->unk10 = D_80246978;
        }
    }

    if (D_80246944 != 0) {
        distOffset = D_8024696C + 0x100;
    } else {
        distOffset = D_8024696C;
    }

    if (D_80246954 != 0) {
        return;
    }

    if (D_80246944 == 0) {
        {
        SinCos *tbl = D_8005BB50;
        pos.x = D_801921E0->pos.x + ((distOffset * tbl[(-D_80246E76 + 0x800) & 0xFFF].s) >> 12);
        pos.z = D_801921E0->pos.z + ((distOffset * tbl[(-D_80246E76 + 0x800) & 0xFFF].c) >> 12);
        pos.y = D_801921E0->pos.y - D_802469AC;

        dx = (D_80246E60.x - pos.x) >> 5;
        dy = (D_80246E60.y - pos.y) >> 5;
        dz = (D_80246E60.z - pos.z) >> 5;
        D_80246E60.x -= dx;
        D_80246E60.z -= dz;
        D_80246E60.y -= dy;

        cam->unk10 = 0x100;

        dx = D_80246E60.x - D_801921E0->pos.x;
        dz = D_80246E60.z - D_801921E0->pos.z;
        dy = D_80246E60.y - D_801921E0->pos.y - 0x400;
        dist = intSqrt(dx * dx + dz * dz) >> 6;
        intSqrt(dx * dx + dy * dy + dz * dz);
        yaw = (arcTan2(-dx, dz) + 0x800) & 0xFFF;
        if (D_80246948 == 0) {
            pitch = -0xE26;
            D_802469AC = 0x200;
        } else {
            pitch = -(arcTan2(dy, dist) & 0xFFF) + 0x100;
            D_802469AC = 0x180;
        }
        D_80086670.pitch += angleDelta(D_80086670.pitch, pitch) >> 4;
        D_80086670.yaw += angleDelta(D_80086670.yaw, yaw) >> 2;
        cam->pos = D_801921E0->pos;
        }
    }

    cam->unk14 -= (cam->unk14 - D_80246980) >> 4;
    cam->unk10 -= (cam->unk10 - D_80246984) >> 5;
}
