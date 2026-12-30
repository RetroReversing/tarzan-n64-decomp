#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findComponentByTag();
extern s32 boundsMinX;
extern s32 boundsMinZ;
extern s32 boundsMaxX;
extern s32 boundsMaxZ;

/* Returns 1 if the owner's tag-0x200 component lies outside the bounds box on X or Z, else 0. */ s32 isComponentOutsideBounds(s32 owner) {
    s32 *component;
    s32 result;

    result = 0;
    component = findComponentByTag(owner, 0x200);
    if (component != 0) {
        if (component[3] < boundsMinX) {
            return 1;
        }
        if (boundsMaxX < component[3]) {
            return 1;
        }
        if (component[5] < boundsMinZ) {
            return 1;
        }
        if (boundsMaxZ < component[5]) {
            return 1;
        }
    }
    return 0;
}

