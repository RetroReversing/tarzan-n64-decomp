#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0x14];
    Vec3 pos;
} RetStruct;

M2C_UNK func_80015314(void *, M2C_UNK);             /* extern */
M2C_UNK buildActorModelDisplayList(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 isBoundingBoxVisible(void *);    /* extern */
RetStruct *transformActorToView(void *, void *);     /* extern */
extern s16 depthBias;
extern s16 actorDrawGate;
extern M2C_UNK objScaleMatrix_m00;
extern s32 actorViewPosX;
extern s32 visibilityViewOffsetY;
extern s32 actorCamRelZ;
extern volatile s32 actorCamOffsetX;
extern s32 actorCamOffsetY;
extern s32 renderActorCamRelZ;
extern s16 actorCamOffsetXS16;
extern s16 actorCamOffsetYS16;
extern s16 renderActorCamRelZS16;
extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots;
extern Vec3 lastActorPos;
extern void *lastViewMatrix;

/* Draws an actor's render entry if its bounding box is on screen: first computes the actor's offset from the camera target,
 * rotates it into view space with the camera matrix, then calls the draw routine that matches the entry's type. */
void renderActorIfVisible(void *actor, void *entry, void *cam) {
    RetStruct *viewRec;
    s32 visible;

    if (M2C_FIELD(entry, u16 *, 0xA) & 1) {
        s32 dx;
        actorCamOffsetXS16 = M2C_FIELD(actor, s32 *, 0x20) - camTargetPosX;
        actorCamOffsetYS16 = M2C_FIELD(actor, s32 *, 0x24) - camTargetPosY;
        renderActorCamRelZS16 = M2C_FIELD(actor, s32 *, 0x28) - camTargetSlots;
        actorCamOffsetX = M2C_FIELD(actor, s32 *, 0x20) - camTargetPosX;
        dx = actorCamOffsetX;
        actorCamOffsetY = M2C_FIELD(actor, s32 *, 0x24) - camTargetPosY;
        renderActorCamRelZ = M2C_FIELD(actor, s32 *, 0x28) - camTargetSlots;
        lastViewMatrix = (s8 *)cam + 0x68;
        actorViewPosX = ((M2C_FIELD(cam, s16 *, 0x68) * dx) + (M2C_FIELD(cam, s16 *, 0x6A) * actorCamOffsetY) + (M2C_FIELD(cam, s16 *, 0x6C) * renderActorCamRelZ)) >> 0xC;
        visibilityViewOffsetY = ((M2C_FIELD(cam, s16 *, 0x6E) * dx) + (M2C_FIELD(cam, s16 *, 0x70) * actorCamOffsetY) + (M2C_FIELD(cam, s16 *, 0x72) * renderActorCamRelZ)) >> 0xC;
        actorCamRelZ = ((M2C_FIELD(cam, s16 *, 0x74) * dx) + (M2C_FIELD(cam, s16 *, 0x76) * actorCamOffsetY) + (M2C_FIELD(cam, s16 *, 0x78) * renderActorCamRelZ)) >> 0xC;
        actorViewPosX += M2C_FIELD(cam, s32 *, 0x7C);
        visibilityViewOffsetY += M2C_FIELD(cam, s32 *, 0x80);
        actorCamRelZ += M2C_FIELD(cam, s32 *, 0x84);
        viewRec = (RetStruct *)&objScaleMatrix_m00;
    } else {
        viewRec = transformActorToView(actor, cam);
    }
    lastViewMatrix = viewRec;
    lastActorPos = viewRec->pos;
    depthBias = 0;
    visible = isBoundingBoxVisible((s8 *)entry + (M2C_FIELD(entry, s32 *, 0xC) + 0xC));
    if ((visible != 0) && (actorDrawGate < 0)) {
        if (visible & 6) {
            if (M2C_FIELD(entry, u16 *, 8) == 2) {
                func_80015314(entry, 0x800);
            } else {
                buildActorModelDisplayList(entry, 0, 0x70000000, 0x800);
            }
        } else {
            if (M2C_FIELD(entry, u16 *, 8) == 2) {
                func_80015314(entry, 0x800);
            } else {
                buildActorModelDisplayList(entry, 0, 0x70000000, 0x800);
            }
        }
    }
}

