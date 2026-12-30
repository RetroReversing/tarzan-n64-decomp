#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetBlockBase;
u32 Rand_Range(u32 range);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 updatePatrolEnemyAlt3;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    s16 m48;
    char pad4A[0x2];
    s32 m4C;
    s32 m50;
} Rec_initAttachedChildActor_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_initAttachedChildActor_temp_a0;

void initAttachedChildActor(void *arg0) {
    void *temp_a0;

    temp_a0 = (((Rec_initAttachedChildActor_arg0 *) arg0)->m38);
    if (temp_a0 != NULL) {
        (((Rec_initAttachedChildActor_temp_a0 *) temp_a0)->mA6) = 1;
        (((Rec_initAttachedChildActor_temp_a0 *) temp_a0)->m140) = 0;
        (((Rec_initAttachedChildActor_temp_a0 *) temp_a0)->m10) = (s32) (assetBlockBase + 0x654);
        attachToOwner(temp_a0);
        initTaggedComponent((s32) arg0, (unsigned char *)(&updatePatrolEnemyAlt3) + 0x128);
        (((Rec_initAttachedChildActor_arg0 *) arg0)->m48) = 0;
        (((Rec_initAttachedChildActor_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0x32U) + 0xA);
        (((Rec_initAttachedChildActor_arg0 *) arg0)->m50) = 0;
    }
}

