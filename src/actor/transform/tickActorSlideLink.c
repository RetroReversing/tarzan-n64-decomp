#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void freeActorWithLinkedFlag(void *);
extern s32 actorPool;
extern u16 playerMode;
extern s32 playerMeterState;
extern s32 slideFramesX;
extern s32 slideFramesY;
extern s32 slideFramesZ;
extern s32 slideStepX;
extern s32 slideStepY;
extern s32 slideStepZ;
extern s32 slideTargetActor;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_ECF4;
extern Rec_ECF4 cameraFollowList;

typedef struct {
    char pad0[0x38];
    void *slide;
} SlideActor;

typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} SlidePos;

/* Steps the actor's linked position record toward its target, one unit per frame on each
 * axis that still has frames left. Once all three axes settle in playerMode 0x39, it hands
 * the target to cameraFollowList and frees the actor. Otherwise it frees the actor when playerMeterState is 0. */
void tickActorSlideLink(void *actor) {
    s32 target;
    void *slide;

    slide = ((SlideActor *) actor)->slide;
    if (slide != NULL) {
        if (slideFramesX != 0) {
            slideFramesX -= 1;
            ((SlidePos *) slide)->x += slideStepX;
        }
        if (slideFramesY != 0) {
            slideFramesY -= 1;
            ((SlidePos *) slide)->y += slideStepY;
        }
        if (slideFramesZ != 0) {
            slideFramesZ -= 1;
            ((SlidePos *) slide)->z += slideStepZ;
        }
        if (playerMode == 0x39 && slideFramesX == 0 && slideFramesY == 0 && slideFramesZ == 0) {
            target = slideTargetActor;
            if (target == 0) {
                target = actorPool;
            }
            cameraFollowList.m4 = target;
            freeActorWithLinkedFlag(actor);
            return;
        }
    }
    if (playerMeterState == 0) {
        freeActorWithLinkedFlag(actor);
        cameraFollowList.m4 = actorPool;
    }
}
