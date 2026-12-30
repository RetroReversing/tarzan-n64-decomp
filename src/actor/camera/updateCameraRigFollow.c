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
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x84];
    u16 unkA0;
    s16 unkA2;
} Unk24D64C;

s32 angleDelta(s32, s32);
void func_80009884(Unk24D64C *, s32, void *);
Unk20 *func_80009AE4(Unk24D64C *, s32);
void func_80017BFC(Vec3s *, void *, Unk24D64C *);
void advanceAnimScript(void);
void func_8024AD90(s32, Unk24D64C *);

extern s32 actorViewX[3];
extern s32 frameCounter;
extern Unk1921C8 *playerNode;
extern Unk24D64C *cameraTarget;
extern s32 cameraYawTarget;

/* Each frame, moves the camera rig's track position on and steers its yaw toward the camera yaw target. It clears the rig's offset vector, copies the yaw back to the rig, and stamps the current frame into the player's last-seen field. */
void updateCameraRigFollow(void) {
    Vec3s camOffset;
    Unk20 *rigSlot;

    if (cameraTarget != NULL) {
        cameraTarget->unk18 += 0x28;
        cameraTarget->unkA0 += 0x20;
        func_8024AD90(0x11, cameraTarget);
        func_80009884(cameraTarget, 1, playerNode->unk14);
        playerNode->unkA2 = playerNode->unkA2 + (angleDelta(playerNode->unkA2, cameraYawTarget) >> 3);
        cameraTarget->unkA2 = playerNode->unkA2;
        camOffset.x = 0;
        camOffset.y = playerNode->unkA2;
        camOffset.z = 0;
        actorViewX[0] = 0;
        actorViewX[1] = 0;
        actorViewX[2] = 0;
        func_80017BFC(&camOffset, actorViewX - 5, cameraTarget);
        rigSlot = func_80009AE4(cameraTarget, 7);
        rigSlot->words[5] = 0;
        rigSlot->words[6] = 0;
        rigSlot->words[7] = 0;
        playerNode->unkB8 = *rigSlot;
        playerNode->unkF8 = frameCounter;
    }
    advanceAnimScript();
}
