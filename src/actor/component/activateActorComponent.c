#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char activeActorList[];
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 initAndActivateActorCopy;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
} Rec_activateActorComponent_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_activateActorComponent_temp_a0;

void activateActorComponent(void *arg0) {
    void *temp_a0;

    temp_a0 = (((Rec_activateActorComponent_arg0 *) arg0)->m38);
    if (temp_a0 != NULL) {
        (((Rec_activateActorComponent_temp_a0 *) temp_a0)->mA6) = 1;
        (((Rec_activateActorComponent_temp_a0 *) temp_a0)->m140) = 0x100;
        (((Rec_activateActorComponent_temp_a0 *) temp_a0)->m10) = (s32) (assetBlockBase + 0x1518);
        attachToOwner(temp_a0);
        addToListHead((void **) activeActorList, arg0);
        initTaggedComponent((s32) arg0, (unsigned char *)(&initAndActivateActorCopy) + 0x50);
        (((Rec_activateActorComponent_arg0 *) arg0)->m48) = 0;
        (((Rec_activateActorComponent_arg0 *) arg0)->m4A) = 0;
    }
}

