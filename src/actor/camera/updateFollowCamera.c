#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    Vec3i pos;
    Vec3i look;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x2C];
} CamState;

typedef struct {
    u8 pad00[0x14];
    Vec3i pos;
    u8 pad20[0xE8];
    s32 unk108;
    s32 unk10C;
} Obj;

extern void smoothCameraState(void *, CamState *, void *);
extern void setCameraAnchorPoint(void *, Vec3i *, CamState *);
extern void easeVec3Toward(void *, Vec3i *, s32, s32);
extern void clipMoveAgainstWalls(s32, Vec3i *, Vec3i *, s32, Vec3i *);

extern s16 angleSinTable[];
extern s32 camTargetPosX;
extern s32 D_80173DF8;
extern CamState D_80190528;

static inline s32 mul_shift(s16 a, s32 b) {
    return (a * b) >> 12;
}

/* Places the follow camera behind and above the target (offset by the yaw sample), eases it toward that point (or snaps when snap is 0) and runs the camera smoothing. */ void updateFollowCamera(Obj *target, s32 snap) {
    Vec3i aimPoint;
    s32 yawSample;

    yawSample = *(s32 *)((u8 *)angleSinTable + 0xFFE);
    D_80190528.pos = target->pos;
    aimPoint.x = D_80190528.pos.x + mul_shift(yawSample >> 16, 0x500);
    aimPoint.y = D_80190528.pos.y - 0x700;
    aimPoint.z = D_80190528.pos.z + mul_shift((s16)yawSample, 0x500);
    if (target->unk108 == 2) {
        clipMoveAgainstWalls(target->unk10C, &target->pos, &aimPoint, 0x400, &aimPoint);
    }
    easeVec3Toward((u8 *)&D_80190528 + 0x24, &aimPoint, 3, snap);
    setCameraAnchorPoint((u8 *)&D_80190528 + 0x24, &target->pos, &D_80190528);
    D_80190528.unk20 = 0x118;
    smoothCameraState(&camTargetPosX, &D_80190528, snap == 0 ? &D_80173DF8 : NULL);
}

