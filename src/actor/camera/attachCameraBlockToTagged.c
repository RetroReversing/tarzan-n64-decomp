#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void * findComponentByTag(void *, s32); /* matched callee */
void * createCameraDataBlock(void *); /* matched callee */
/* Finds the owner's component tagged 0x200 and, if there is one, attaches a camera data block to it. */ void attachCameraBlockToTagged(void *owner) {
    void *component;

    component = findComponentByTag(owner, 0x200);
    if (component != NULL) {
        createCameraDataBlock(component);
    }
}
