#include "common_code_801C0380_0F00F8.h"

void * findComponentByTag(void *, s32); /* matched callee */
void * createCameraDataBlock(void *); /* matched callee */
/* Finds the owner's component tagged 0x200 and, if there is one, attaches a camera data block to it. */ void attachCameraBlockToTagged(void *owner) {
    void *component;

    component = findComponentByTag(owner, 0x200);
    if (component != NULL) {
        createCameraDataBlock(component);
    }
}
