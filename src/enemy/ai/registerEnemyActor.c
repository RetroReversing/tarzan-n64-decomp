#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void attachToOwner();
extern void initTaggedComponent();
extern void addToListHead();
extern int assetBlockBase;
extern char D_80246EE0[];
extern char enemyList[];

/* Sets up an enemy actor: if it has a component (+0x38), gives the component its state and base address and links it to its owner, then flags the actor and adds it to the enemy list. */
void registerEnemyActor(void *self) {
    char *component;
    int base;

    component = *(char **)((char *)self + 0x38);
    if (component != 0) {
        base = assetBlockBase;
        *(short *)(component + 0xA6) = 2;
        *(short *)(component + 0x140) = 0;
        *(int *)(component + 0x10) = base + 0xBD0;
        attachToOwner(component);
        initTaggedComponent(self, D_80246EE0);
        *(unsigned short *)((char *)self + 0x4A) |= 1;
    }
    addToListHead(enemyList, self);
}

