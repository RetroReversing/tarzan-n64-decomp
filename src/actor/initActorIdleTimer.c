#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern unsigned int Rand_Range(unsigned int);
extern void func_8000BEA4();
extern void func_8000E9FC();
extern int D_800E18A4;
extern char D_802489E8[];

/* Sets up an actor's child object for idle use: marks it active, clears its flags, points it at the asset block, and gives the actor a random idle timer of 10 to 59 frames. */ void initActorIdleTimer(void *arg0) {
    char *child;
    int blockBase;

    child = *(char **)((char *)arg0 + 0x38);
    if (child != 0) {
        blockBase = D_800E18A4;
        *(short *)(child + 0xA6) = 1;
        *(short *)(child + 0x140) = 0;
        *(int *)(child + 0x10) = blockBase + 0x654;
        func_8000BEA4(child);
        func_8000E9FC(arg0, D_802489E8);
        *(short *)((char *)arg0 + 0x48) = 0;
        *(int *)((char *)arg0 + 0x4C) = Rand_Range(0x32) + 0xA;
        *(int *)((char *)arg0 + 0x50) = 0;
    }
}

