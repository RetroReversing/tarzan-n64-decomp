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

/* Links an enemy actor to its owner when it has one (initialising the owner's state and data pointer, attaching and tagging the actor), then adds the actor to the enemy list. */ /* Sets up an enemy actor's owner link: when the owner at +0x38 exists it sets its state and data pointer, attaches it to the owner and tags it, then adds the actor to the enemy list. */ void registerEnemyActor(void *actor) {
    char *owner;
    int assetBase;

    owner = *(char **)((char *)actor + 0x38);
    if (owner != 0) {
        assetBase = assetBlockBase;
        *(short *)(owner + 0xA6) = 2;
        *(short *)(owner + 0x140) = 0;
        *(int *)(owner + 0x10) = assetBase + 0xBD0;
        attachToOwner(owner);
        initTaggedComponent(actor, D_80246EE0);
        *(unsigned short *)((char *)actor + 0x4A) |= 1;
    }
    addToListHead(enemyList, actor);
}


