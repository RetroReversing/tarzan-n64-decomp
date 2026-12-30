#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 buildTransformStack();
s32 runTransformScript();
s32 isBoundingBoxVisible();
extern s32 boneTransformState;
extern s16 actorBlendAmount;
extern s32 *transformScriptCursor;

/* Sets the current transform from the node and draws the actor when it is forced by drawFlags or its bounding box is visible. Uses the transform script or the built stack, depending on actorBlendAmount. */ void drawTransformedActor(s32 actor, s32 node, s32 drawFlags) {
    s32 *stackEntry;
    s32 transform;
    s32 forceDraw;
    s32 **stackTop;

    stackTop = &transformScriptCursor;
    stackEntry = (s32 *)((u8 *)stackTop + 4);
    *stackTop = stackEntry;
    transform = node + 0x14;
    forceDraw = drawFlags & 0x800;
    *(s32 *)((u8 *)transformScriptCursor + 0x20) = 0;
    boneTransformState = transform;
    *stackTop = stackEntry;
    if ((forceDraw != 0) || (isBoundingBoxVisible(actor + 8, transform) != 0)) {
        if (actorBlendAmount != 0) {
            buildTransformStack();
            return;
        }
        runTransformScript();
    }
}

