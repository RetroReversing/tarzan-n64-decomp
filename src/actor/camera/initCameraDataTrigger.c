#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void *findComponentByTag(void *, s32);
extern void createCameraDataBlock(void *);
extern void resolveCmdOperand(s32, s32);
extern s16 D_8024A276;

/* Sets up the actor's camera data block from its tag-0x200 component, copies the linked record's flag word and, if the masked flags are set, sends command 0x200A and sets the actor's trigger flag. */ void initCameraDataTrigger(u8 *actor) {
    u8 *component;
    u8 *linked;
    s32 flagWord;
    s32 flagBits;

    component = findComponentByTag(actor, 0x200);
    if (component != NULL) {
        createCameraDataBlock(component);
        linked = *(u8 **)(actor + 0x34);
        *(s16 *)(actor + 0x48) = 0;
        if (linked != NULL) {
            flagWord = *(s32 *)(*(u8 **)(linked + 0x10) + 4);
            flagBits = D_8024A276 & flagWord;
            *(s32 *)(actor + 0x4C) = flagWord;
            if (flagBits) {
                resolveCmdOperand(*(s32 *)(component + 0x18), 0x200A);
                *(s16 *)(actor + 0x48) = 1;
            }
        }
    }
}

