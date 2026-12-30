#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void drawActorTree(void *);
void updateObjectTransform(void *);
void noopSceneEndHook(void);
extern s32 cameraStateBlock;
extern void *actorListHead;
extern s32 camTargetPosX;

/* Walks the actor list: refreshes the camera target transforms, then for each actor with its flag set saves
 * each part's current position into its previous-position slots and draws the parts that have the draw flag. */
void drawActorList(void) {
    s8 *actor;
    s8 *part;

    actor = actorListHead;
    updateObjectTransform(&camTargetPosX);
    updateObjectTransform(&cameraStateBlock);
    if (actor != NULL) {
        do {
            part = *(s8 **)(actor + 0x38);
            if ((part != NULL) && (*(s32 *)actor & 1)) {
                do {
                    if (!(*(s32 *)(actor + 0x28) & 0x10000)) {
                        *(s32 *)(part + 0x48) = (s32) *(s32 *)(part + 0x14);
                        *(s32 *)(part + 0x4C) = (s32) *(s32 *)(part + 0x18);
                        *(s32 *)(part + 0x50) = (s32) *(s32 *)(part + 0x1C);
                    }
                    if ((*(u16 *)(part + 0xE) & 0x8000) && (*(s32 *)(part + 0x10) != 0)) {
                        drawActorTree(part);
                    }
                    part = *(s8 **)(part + 0x34);
                } while (part != NULL);
            }
            actor = *(s8 **)(actor + 0x10);
        } while (actor != NULL);
    }
    noopSceneEndHook();
}
