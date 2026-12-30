#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void *cameraSpeedOverride;
extern s32 cameraSpeedOverrideFrames;
s32 angleDelta(s16, s16);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} __attribute__((packed)) Rot;

typedef struct {
    Vec3i pos;      /* 0x00 */
    Vec3i look;     /* 0x0C */
    s32 unk18;      /* 0x18 */
    s32 unk1C;      /* 0x1C */
    s32 unk20;      /* 0x20 */
    u8 pad24[0x2C]; /* 0x24 */
    Rot rot;        /* 0x50 */
} CamState;

typedef struct {
    s32 pos_div[3];  /* 0x00 */
    s32 rot_div[3];  /* 0x0C */
    s32 look_div[3]; /* 0x18 */
} CamSpeed;

/* Eases the camera position, look and rotation toward the target state, dividing each step by the per-axis speed. With no speed, it snaps to the target. */ /* Eases the camera position, look, rotation and fov toward the target state, dividing each step by the per-axis speed. With no speed, it snaps to the target. */ void smoothCameraState(CamState *cam, CamState *target, CamSpeed *speed) {
    if (speed != NULL) {
        if (cameraSpeedOverrideFrames != 0) {
            speed = cameraSpeedOverride;
            cameraSpeedOverrideFrames--;
        }
        cam->unk20 += ((target->unk20 - cam->unk20) + 4) >> 2;
        cam->pos.x += ((target->pos.x - cam->pos.x) + (speed->pos_div[0] >> 1)) / speed->pos_div[0];
        cam->pos.y += ((target->pos.y - cam->pos.y) + (speed->pos_div[1] >> 1)) / speed->pos_div[1];
        cam->pos.z += ((target->pos.z - cam->pos.z) + (speed->pos_div[2] >> 1)) / speed->pos_div[2];
        cam->look.x += (target->look.x - cam->look.x) / speed->look_div[0];
        cam->look.y += (target->look.y - cam->look.y) / speed->look_div[1];
        cam->look.z += (target->look.z - cam->look.z) / speed->look_div[2];
        cam->rot.x += angleDelta(cam->rot.x, target->rot.x) / speed->rot_div[0];
        cam->rot.y += angleDelta(cam->rot.y, target->rot.y) / speed->rot_div[1];
        cam->rot.z += angleDelta(cam->rot.z, target->rot.z) / speed->rot_div[2];
    } else {
        cam->unk20 = target->unk20;
        cam->pos = target->pos;
        cam->rot = target->rot;
        cam->look = target->look;
        cameraSpeedOverrideFrames = 0;
    }
}

