#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern unsigned int Rand_Range(unsigned int);
extern void attachToOwner();
extern void initTaggedComponent();
extern int assetBlockBase;
extern char func_802165E0[];

/* Sets up the attached child of an actor: attaches it to its owner, points it at its asset data and randomises the actor's wait timer. */ void initAttachedChildActor(void *actor) {
    char *child;
    int blockBase;

    child = *(char **)((char *)actor + 0x38);
    if (child != 0) {
        blockBase = assetBlockBase;
        *(short *)(child + 0xA6) = 1;
        *(short *)(child + 0x140) = 0;
        *(int *)(child + 0x10) = blockBase + 0x654;
        attachToOwner(child);
        initTaggedComponent(actor, func_802165E0 + 0x18C);
        *(short *)((char *)actor + 0x48) = 0;
        *(int *)((char *)actor + 0x4C) = Rand_Range(0x32) + 0xA;
        *(int *)((char *)actor + 0x50) = 0;
    }
}

