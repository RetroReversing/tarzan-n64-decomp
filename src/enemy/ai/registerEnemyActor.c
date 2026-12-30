#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to initEnemyWithOwner (matched), with its names changed by decompdecomp */
extern char D_80246EE0[];
extern void attachToOwner();
extern void initTaggedComponent();
extern void addToListHead();
extern int assetBlockBase;
extern char D_80246EE0[];
extern char enemyList[];

/* Sets up an enemy actor's owner link: when the owner at +0x38 exists it sets its state and data pointer, attaches it to the owner and tags it, then adds the actor to the enemy list. */ void registerEnemyActor(void *arg0) {
    char *ownerActor;
    int blockBase;

    ownerActor = *(char **)((char *)arg0 + 0x38);
    if (ownerActor != 0) {
        blockBase = assetBlockBase;
        *(short *)(ownerActor + 0xA6) = 2;
        *(short *)(ownerActor + 0x140) = 0;
        *(int *)(ownerActor + 0x10) = blockBase + 0xBD0;
        attachToOwner(ownerActor);
        initTaggedComponent(arg0, D_80246EE0);
        *(unsigned short *)((char *)arg0 + 0x4A) |= 1;
    }
    addToListHead(enemyList, arg0);
}


