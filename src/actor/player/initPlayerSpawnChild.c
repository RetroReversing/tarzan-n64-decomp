#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
void *initTaggedComponent(void *, void *);
void setSequenceIndex(void *, s32);
extern s32 assetBlockBase;
extern char D_80247640[];
typedef struct { char pad0[0xC]; s16 mC; s16 mE; s32 m10; char pad14[0x92]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; } Obj;
typedef struct { char pad0[0xC]; s32 mC; void *m10; } Ret;
extern Sub *playerNode;

/* Spawns a child component on the actor and sets up its sequence and tuning values. Also marks the player node so it knows the child is active. */
void initPlayerSpawnChild(Obj *arg0) {
    Ret *v;
    void *m;

    v = spawnComponent(arg0, 0x14, 0x10000000);
    if (v != 0) {
        arg0->m38->m10 = assetBlockBase + 0x2FAC;
        arg0->m38->mC = 2;
        m = initTaggedComponent(arg0, D_80247640);
        v->m10 = m;
        setSequenceIndex(m, 1);
        v->mC = 0;
        arg0->m38->mA6 = 0;
        playerNode->mB4 = 1;
        arg0->m38->mA8 = 0x1800;
        arg0->m38->mAC = 0x1800;
        arg0->m38->mB0 = 0x1800;
    }
}
