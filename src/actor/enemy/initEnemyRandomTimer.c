#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern unsigned int Rand_Range(unsigned int);
extern void attachToOwner();
extern void initTaggedComponent();
extern int assetBlockBase;
extern char D_80246DC4[];

/* If the enemy has a component, sets up the component against the asset block and attaches it to its owner. Clears the enemy's state word and sets a random timer of 10 to 59 frames. */ void initEnemyRandomTimer(void *enemy) {
    char *component;
    int assetBase;

    component = *(char **)((char *)enemy + 0x38);
    if (component != 0) {
        assetBase = assetBlockBase;
        *(short *)(component + 0xA6) = 1;
        *(short *)(component + 0x140) = 0;
        *(int *)(component + 0x10) = assetBase + 0x654;
        attachToOwner(component);
        initTaggedComponent(enemy, D_80246DC4);
        *(short *)((char *)enemy + 0x48) = 0;
        *(int *)((char *)enemy + 0x4C) = Rand_Range(0x32) + 0xA;
        *(int *)((char *)enemy + 0x50) = 0;
    }
}


