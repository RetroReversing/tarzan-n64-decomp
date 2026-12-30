#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 words[8];
} Unk20;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    u8 pad0[0x14];
    u8 unk14[0x8E];
    s16 unkA2;
    u8 padA4[0x14];
    Unk20 unkB8;
    u8 padD8[0x20];
    s32 unkF8;
} Unk1921C8;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
} UnkB9E8;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x84];
    u16 unkA0;
    s16 unkA2;
} Unk24D64C;

s32 func_80002630(s32, s32);
s32 func_80009884(Unk24D64C *, s32, void *);
Unk20 *func_80009AE4(Unk24D64C *, s32);
UnkB9E8 *func_8000B9E8(s32, s32);
void func_80017BFC(Vec3s *, void *, Unk24D64C *);
s32 func_8016DF24(void);
void func_8024AD00(void);
void func_8024ACA4(void);
void func_8024AD90(s32);

extern s32 actorViewX[3];
extern s32 D_8005FE70;
extern s32 D_80086450;
extern u16 D_801921BC;
extern Unk1921C8 *D_801921C8;
extern s32 D_80192214;
extern u16 D_801922C0;
extern Unk24D64C *cameraTarget;
extern void (*D_8024EB28)(void);
extern s32 D_8024EFD0;

/* Track camera update used while the player is idle: turns the camera yaw toward the track node's
 * angle (nudged by the left/right buttons), runs the camera helpers, and switches to mode 1 when the helper returns 1. */
void updateTrackCameraIdle(void) {
    Vec3s sp10;
    UnkB9E8 *temp_v0;
    Unk20 *temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = func_8000B9E8(D_80192214, 0x40000000);
    if (temp_v0 != NULL) {
        D_8024EFD0 = (-temp_v0->unk1C + 0x800) & 0xFFF;
        if (D_80086450 & 0x100) {
            D_8024EFD0 = ((-temp_v0->unk1C + 0x800) & 0xFFF) + 0x1C2;
        }
        if (D_80086450 & 0x200) {
            D_8024EFD0 = ((-temp_v0->unk1C + 0x800) & 0xFFF) - 0x1C2;
        }
    }
    if (cameraTarget != NULL) {
        func_8024AD90(0x11);
        func_80009884(cameraTarget, 1, D_801921C8->unk14);
        D_801921C8->unkA2 = D_801921C8->unkA2 + (func_80002630(D_801921C8->unkA2, D_8024EFD0) >> 3);
        cameraTarget->unkA2 = D_801921C8->unkA2;
        sp10.x = 0;
        sp10.y = D_801921C8->unkA2;
        sp10.z = 0;
        actorViewX[0] = 0;
        actorViewX[1] = 0;
        actorViewX[2] = 0;
        func_80017BFC(&sp10, actorViewX - 5, cameraTarget);
        temp_v0_2 = func_80009AE4(cameraTarget, 7);
        temp_v0_2->words[5] = 0;
        temp_v0_2->words[6] = 0;
        temp_v0_2->words[7] = 0;
        D_801921C8->unkB8 = *temp_v0_2;
        D_801921C8->unkF8 = D_8005FE70;
    }
    func_8024AD00();
    func_8024ACA4();
    temp_v0_3 = func_8016DF24();
    if (temp_v0_3 == 1) {
        D_801922C0 = D_801921BC;
        D_801921BC = temp_v0_3;
        D_8024EB28();
    }
}

