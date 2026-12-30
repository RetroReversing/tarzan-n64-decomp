#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots;
struct {
    s32 x;
    s32 y;
    s32 pad1[3];
    s32 rx;
    s32 pad2[2];
    s32 ry;
    s32 pad3[2];
    s32 rz;
} extern screenCenterX;
extern s32 viewPosZ;
extern s32 screenPosX;
extern s32 screenPosY;

void projectActorToScreen(void);
f32 sqrtf(f32);

/* Computes the stereo pan and volume of a sound emitter from its position relative to the camera target; returns {volume, pan}, each clamped to 0..127. */ Pair computeSoundPanVolume(Vec3i *emitterPos) {
    Vec3s relPos;
    Pair result;
    s32 pan;
    s32 vol;
    f32 fx, fy, fz;
    f32 dist;

    relPos.x = emitterPos->x - camTargetPosX;
    relPos.y = emitterPos->y - camTargetPosY;
    relPos.z = emitterPos->z - camTargetSlots;
    screenCenterX.x = 0;
    screenCenterX.y = 0;
    screenCenterX.rx = relPos.x;
    screenCenterX.ry = relPos.y;
    screenCenterX.rz = relPos.z;

    projectActorToScreen();

    {
        s32 x = screenPosX;
        pan = (x >= 0) ? x : -x;
        pan -= 0x80;
        if (pan < 0) {
            pan = 0;
        }
        if (x < 0) {
            pan = -pan;
        }
        pan = pan / 4;
        pan += 0x40;
    }
    if (pan >= 0x80) {
        pan = 0x7F;
    } else if (pan < 0) {
        pan = 0;
    }

    fx = (f32) screenPosX;
    fy = (f32) screenPosY;
    fz = (f32) (viewPosZ / 12);
    dist = sqrtf((fx * fx) + (fy * fy) + (fz * fz));

    vol = (s32) (dist - 128.0f);
    if (vol < 0) {
        vol = 0;
    }
    vol = 0x3FF - vol;
    vol /= 8;
    if (vol >= 0x80) {
        vol = 0x7F;
    } else if (vol <= 0) {
        vol = 0;
    }

    result.a = vol;
    result.b = pan;
    return result;
}

