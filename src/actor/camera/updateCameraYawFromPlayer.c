#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
void D_8024ACA4();
/* fitted from the matched look-alike updateTrackCamera (87% similar) by autopilot */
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
    u8 unk14[0x60];
    u8 unk74;
    u8 pad75[0x2D];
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

s32 func_80001530(s32, s32, void *);
s32 func_80002630(s32, s32);
s32 func_80009884(Unk24D64C *, s32, void *);
Unk20 *func_80009AE4(Unk24D64C *, s32);
UnkB9E8 *func_8000B9E8(s32, s32);
void moveActorTowardTarget(Unk24D64C *);
void func_80017BFC(Vec3s *, void *, Unk24D64C *);
void func_8024ACA4(Unk24D64C *);
s32 func_8024AD00(void);
void func_8024AD90(s32);

extern s32 actorViewX[3];
extern s32 D_8005FE70;
extern s32 D_80086450[];
extern UnkB9E8 *D_80192188;
extern u16 D_801921BC;
extern Unk1921C8 *D_80086458;
extern s32 cameraActor;
extern u16 D_801922C0;
extern Unk24D64C *cameraTarget;
extern void (*D_8024EB48)(void);
extern s32 cameraYawTarget;

extern Unk1921C8 *D_801921C8;
extern int D_8024EB7C;
/* Per-frame camera update: aims the camera yaw behind the camera actor, nudged by the C-button keys, and eases the camera toward it. */ void updateCameraYawFromPlayer(void) {
    Vec3s cameraAngles;
    UnkB9E8 *cameraNode;
    Unk20 *trackPose;

D_8024EB7C = 0x7D0;
    func_8024AD00();

D_8024ACA4();
func_8016DF24();

    if (D_80086458->unk74 == 0) {


    }
    if (D_80086458->unk74 == 0xE) {

    }
    cameraNode = func_8000B9E8(cameraActor, 0x40000000);
    if (cameraNode != NULL) {
        cameraYawTarget = (-cameraNode->unk1C + 0x800) & 0xFFF;
        if (D_80086450[0] & 0x100) {
            cameraYawTarget = ((-cameraNode->unk1C + 0x800) & 0xFFF) + 0x1C2;
            D_80192188->unk1C = 0x64;
        }
        if (D_80086450[0] & 0x200) {
            cameraYawTarget = ((-cameraNode->unk1C + 0x800) & 0xFFF) - 0x1C2;
            D_80192188->unk1C = 0x64;
        }
    }
    if (cameraTarget != NULL) {
        func_8024AD90(0x11);
        func_80009884(cameraTarget, 1, D_801921C8->unk14);
        D_801921C8->unkA2 = D_801921C8->unkA2 + (func_80002630(D_801921C8->unkA2, cameraYawTarget) >> 3);
        cameraTarget->unkA2 = D_801921C8->unkA2;
        cameraAngles.x = 0;
        cameraAngles.y = D_801921C8->unkA2;
        cameraAngles.z = 0;
        actorViewX[0] = 0;
        actorViewX[1] = 0;
        actorViewX[2] = 0;
        func_80017BFC(&cameraAngles, actorViewX - 5, cameraTarget);
        trackPose = func_80009AE4(cameraTarget, 7);
        trackPose->words[5] = 0;
        trackPose->words[6] = 0;
        trackPose->words[7] = 0;
        D_801921C8->unkB8 = *trackPose;
        D_801921C8->unkF8 = D_8005FE70;
    }

if (((*(int *) ((char *) &D_80086458 + 0x0)) & 0x400) != 0) {

        D_801922C0 = D_801921BC;
        D_801921BC = 5;
        D_8024EB48();
}
    
}


