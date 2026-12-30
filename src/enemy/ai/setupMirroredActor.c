#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void attachToOwner();
extern void initTaggedComponent();
extern void freeActor();
extern void updateMirroredComponent();
extern s32 assetBlockBase;
extern char func_80246FE0_code_80240000[];

/* Sets up an actor with a mirrored component: gives the component its state and base address, links it to its owner, advances it once, and attaches its tagged component. Frees the actor if its flag at +0x44 is set. */
void setupMirroredActor(void *self) {
    void *component;

    component = *(void **)((s8 *)self + 0x38);
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = assetBlockBase + 0x17A0;
        *(s16 *)((s8 *)component + 0xA6) = 1;
        attachToOwner(component);
        updateMirroredComponent(self, 0);
        initTaggedComponent(self, func_80246FE0_code_80240000 + 0x248);
    }
    if (*(u16 *)((s8 *)self + 0x44) != 0) {
        freeActor(self);
    }
}

