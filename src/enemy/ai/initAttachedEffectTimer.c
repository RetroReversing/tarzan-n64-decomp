#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern unsigned int Rand_Range(unsigned int);
extern void attachToOwner();
extern void func_8000E9FC();
extern int assetBlockBase;
extern char func_80246FE0_code_80240000[];

/* Sets up the attached object and gives the actor a random 10-59 frame countdown. */
void initAttachedEffectTimer(void *self) {
    char *attached;
    int stamp;

    attached = *(char **)((char *)self + 0x38);
    if (attached != 0) {
        stamp = assetBlockBase;
        *(short *)(attached + 0xA6) = 1;
        *(short *)(attached + 0x140) = 0;
        *(int *)(attached + 0x10) = stamp + 0x654;
        attachToOwner(attached);
        func_8000E9FC(self, func_80246FE0_code_80240000 + 0x1D4);
        *(short *)((char *)self + 0x48) = 0;
        *(int *)((char *)self + 0x4C) = Rand_Range(0x32) + 0xA;
        *(int *)((char *)self + 0x50) = 0;
    }
}
