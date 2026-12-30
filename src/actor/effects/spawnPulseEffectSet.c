#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3i_3888;
typedef struct { s8 pad0[0xC]; s16 unkC; } Sub3888;
typedef struct { s8 pad0[0x38]; Sub3888 *unk38; } Actor3888;
typedef struct { s8 pad0[0xC]; Actor3888 *unkC; } Comp3888;
Actor3888 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
void *findComponentByTag(void *owner, s32 flagsAndTag);

/* Spawns the pulse effect set at a position: two fixed effect actors, then count linked effect actors whose tagged child is also flagged. */
void spawnPulseEffectSet(Vec3i_3888 pos, s32 count) {
    s32 i = 0;
    Actor3888 *a1 = spawnActor(pos.x, pos.y, pos.z, 0x192, 0x11);
    Actor3888 *a2;
    if (a1 != NULL) {
        a1->unk38->unkC = 0x2000;
    }
    a2 = spawnActor(pos.x, pos.y, pos.z, 0x194, 0x11);
    if (a2 != NULL) {
        a2->unk38->unkC = 0x2000;
    }
    for (; i < count; i++) {
        Actor3888 *a3 = spawnActor(pos.x, pos.y, pos.z, 0x193, 0x11);
        if (a3 != NULL) {
            Comp3888 *c;
            a3->unk38->unkC = 0x2001;
            c = findComponentByTag(a3, 0x10000000);
            if (c != NULL && c->unkC != NULL) {
                c->unkC->unk38->unkC = 0x2000;
            }
        }
    }
}
