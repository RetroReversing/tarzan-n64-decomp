#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char enemyTagTemplate[];
extern void attachToOwner();
extern void initTaggedComponent();
extern void addToListHead();
extern int assetBlockBase;
extern char D_80246EE0[];
extern char enemyList[];

/* Sets up an enemy's owner link: if the owner at +0x38 exists, it sets the owner's state and data pointer, attaches the enemy to it, tags the enemy with enemyTagTemplate, then adds the enemy to the enemy list. */ /* Sets up an enemy actor's owner link: when the owner at +0x38 exists it sets its state and data pointer, attaches it to the owner and tags it, then adds the actor to the enemy list. */ void initEnemyWithOwner(void *enemy) {
    char *owner;
    int blockBase;

    owner = *(char **)((char *)enemy + 0x38);
    if (owner != 0) {
        blockBase = assetBlockBase;
        *(short *)(owner + 0xA6) = 2;
        *(short *)(owner + 0x140) = 0;
        *(int *)(owner + 0x10) = blockBase + 0xBD0;
        attachToOwner(owner);
        initTaggedComponent(enemy, enemyTagTemplate);
        *(unsigned short *)((char *)enemy + 0x4A) |= 1;
    }
    addToListHead(enemyList, enemy);
}


