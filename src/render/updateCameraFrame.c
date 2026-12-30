#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

M2C_UNK updateObjectTransform(M2C_UNK *);
M2C_UNK setScreenDepth(s32);
M2C_UNK setScreenPos(s32, s32);
M2C_UNK renderEntryListOncePerFrame(s32, M2C_UNK *);
s32 checkCollisionCellVisible(void *);
M2C_UNK updateViewItems(s32);

extern s32 gCurrentModelHolder;
extern void *blendSourcePtr;
extern s32 blendWeight;
extern u16 viewportX;
extern u16 viewportY;
extern u16 viewportW;
extern u16 viewportH;
extern s8 actorBlendModeValue;
extern s16 depthBias;
extern s16 depthMax;
extern s16 actorDrawGate;
extern void *activeViewDesc;
extern s8 camTargetPosX[];
extern s32 cameraScreenX;
extern s32 cameraScreenPosY;
extern s32 cameraAngles;
extern Vec3i cameraLastActorPos;
extern s32 cameraFadeBlendLevel;
extern void *cameraViewportPtr;
extern s8 cameraState[];
extern s32 cameraFlags;
extern s32 cameraEntryCount;
typedef struct { Vec3i v; void *p; } E20Struct;
extern E20Struct lastActorPos;

/* Per-frame camera update: when the camera is reset it reloads the viewport and screen settings and refreshes its entries, then runs the camera follow step and clears the target's flags. */ void updateCameraFrame(void) {
    s32 stateWord0;
    s32 entryLoop;
    s32 minusOne;
    s8 *entryPtr;
    s8 *camState;
    s8 *camData;

    camState = cameraState;
    camData = camTargetPosX;
    stateWord0 = *(s32 *)(camState + 0);
    if (cameraFlags & 2) {
        actorDrawGate = -1;
        depthBias = 0;
        depthMax = *(s32 *)((s8 *)cameraViewportPtr + 0xC) - 1;
        viewportX = *(u16 *)((s8 *)cameraViewportPtr + 0);
        viewportY = *(u16 *)((s8 *)cameraViewportPtr + 2);
        viewportW = *(u16 *)((s8 *)cameraViewportPtr + 4);
        viewportH = *(u16 *)((s8 *)cameraViewportPtr + 6);
        gCurrentModelHolder = stateWord0;
        actorBlendModeValue = 0;
        setScreenPos(cameraScreenX, cameraScreenPosY);
        setScreenDepth(cameraAngles);
        blendSourcePtr = camData + 0xB4;
        blendWeight = 0x1000 - cameraFadeBlendLevel;
        updateObjectTransform((M2C_UNK *)camData);
        lastActorPos.p = camData + 0x68;
        lastActorPos.v = cameraLastActorPos;
        entryLoop = cameraEntryCount;
        if (--entryLoop != -1) {
            minusOne = -1;
            entryPtr = camState + 0x48;
            do {
                *(s32 *)(entryPtr + 0xC) = checkCollisionCellVisible(entryPtr);
                entryPtr += 0x14;
            } while (--entryLoop != minusOne);
        }
        entryPtr = camState + 0x44;
        for (entryLoop = *(s32 *)(camState + 0x40); --entryLoop != -1; entryPtr += 0x14) {
            if (*(s32 *)(entryPtr + 0x10) != 0) {
                renderEntryListOncePerFrame(*(s32 *)(entryPtr + 0), (M2C_UNK *)camData);
            }
        }
    }
    if (*(s32 *)(camState + 0x14) & 1) {
        updateViewItems(stateWord0 + 0x10);
        return;
    }
    if ((activeViewDesc != NULL) && (*(u32 *)((s8 *)activeViewDesc + 0x18) >= 3U)) {
        *(s8 *)(*(s8 **)((s8 *)activeViewDesc + 0x1C) + 0x58) = 0;
        *(s8 *)(*(s8 **)((s8 *)activeViewDesc + 0x1C) + 0x59) = 0;
        *(s8 *)(*(s8 **)((s8 *)activeViewDesc + 0x1C) + 0x5A) = 0;
    }
}

