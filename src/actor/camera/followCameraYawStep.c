#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xA2]; s16 mA2; } E_;
typedef struct { char p[0x1C]; s32 m1C; } F_;
typedef struct { char p[0xC]; s32 mC; } V_;
extern void *cameraActor;
extern E_ *D_801921C8;
extern V_ *D_801921E0;
extern s32 D_80247434;
extern u16 D_801921BC;
extern s16 D_801922C0;
extern void (*D_802473B4)(void);
s32 func_80002630(s32, s32);
F_ *func_8000B9E8(void *, s32);
void func_80241B24(void *);
void func_80241BAC(void);
void func_80169EA8(void *);
s32 tryAnchorStep(void);
s32 func_8016DF24(void);

/* While the camera component is present, turns the player node toward the camera's yaw by a fraction of
 * the difference and advances the anchor. Once func_8016DF24 reports a result, switches the player
 * to mode 1 and calls the callback. */
/* While the camera component is present, turns the player node toward the camera's yaw by a fraction of the difference and advances the anchor; once the mode check reports a result, switches the player to mode 1 and calls the callback. */ void followCameraYawStep(void) {
    F_ *cam = func_8000B9E8(cameraActor, 0x40000000);
    if (cam != NULL) {
        s32 yaw = (-cam->m1C + 0x800) & 0xFFF;
        s32 yawStep;
        E_ *player;
        D_80247434 = yaw;
        yawStep = func_80002630(D_801921C8->mA2, yaw);
        player = D_801921C8;
        player->mA2 = (u16) player->mA2 + (yawStep >> 4);
        func_80241B24(player);
        func_80241BAC();
        func_80169EA8(D_801921C8);
        if (tryAnchorStep() == 0) {
            D_801921E0->mC += 0x20;
        }
    }
    if (func_8016DF24() != 0) {
        u16 prevPlayerMode = D_801921BC;
        D_801921BC = 1;
        D_801922C0 = prevPlayerMode;
        D_802473B4();
    }
}
