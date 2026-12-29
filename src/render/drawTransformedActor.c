#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 buildTransformStack();
s32 runTransformScript();
s32 isBoundingBoxVisible();
extern s32 transformState;
extern s16 D_8005B4E2;
extern s32 *D_8005B504;

/* Sets the current transform from the node and draws the actor when it is forced by drawFlags or its bounding box is visible. Uses the transform script or the built stack, depending on D_8005B4E2. */ void drawTransformedActor(s32 actor, s32 node, s32 drawFlags) {
    s32 *stackEntry;
    s32 transform;
    s32 forceDraw;
    s32 **stackTop;

    stackTop = &D_8005B504;
    stackEntry = (s32 *)((u8 *)stackTop + 4);
    *stackTop = stackEntry;
    transform = node + 0x14;
    forceDraw = drawFlags & 0x800;
    *(s32 *)((u8 *)D_8005B504 + 0x20) = 0;
    transformState = transform;
    *stackTop = stackEntry;
    if ((forceDraw != 0) || (isBoundingBoxVisible(actor + 8, transform) != 0)) {
        if (D_8005B4E2 != 0) {
            buildTransformStack();
            return;
        }
        runTransformScript();
    }
}

