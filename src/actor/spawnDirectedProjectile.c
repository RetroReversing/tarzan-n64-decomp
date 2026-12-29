#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { s32 x; s32 y; s32 z; } V3;
typedef struct { char p[0x10]; s32 m10; V3 pos; char p2[0x86]; s16 mA6; } G_;
typedef struct { s32 pad; s32 m4; } A_;
typedef struct { char p[0x10]; A_ *m10; } I_;
typedef struct { char p[0x34]; I_ *m34; G_ *m38; } O_;
typedef struct { char p[0x14]; void *m14; s32 m18; V3 pos; s32 m28; s32 m2C; s32 m30; } P_;
typedef struct { s16 a; s16 b; } SC;
extern SC D_8005BB50[];
extern s32 assetBlockBase;
extern char D_802466D0[];
P_ *func_8000B464(void *, s32, s32);
void *func_8000E9FC(void *, void *);
void func_8000EBA4(void *, s32);
/* Spawns a projectile at the parent's position, aimed in one of three directions picked by the parent's shot type. */
void spawnDirectedProjectile(O_ *parent) {
    int unused[6];
    P_ *shot = func_8000B464(parent, 0x34, 0x10000000);
    if (shot != NULL) {
        shot->m28 = 0;
        if (parent->m34 != NULL) {
            shot->m28 = parent->m34->m10->m4;
        }
        parent->m38->m10 = assetBlockBase + 0x1440;
        parent->m38->mA6 = 1;
        shot->m14 = func_8000E9FC(parent, D_802466D0);
        if (shot->m14 != NULL) {
            func_8000EBA4(shot->m14, 0);
        }
        shot->pos = parent->m38->pos;
        shot->m30 = 0;
        if (shot->m28 == 0) {
            shot->m18 = 0x400;
            shot->m2C = 0x300;
            parent->m38->pos.x = shot->pos.x + ((D_8005BB50[shot->m18 & 0xFFF].b * shot->m2C) >> 12);
            parent->m38->pos.z = shot->pos.z + ((shot->m2C * D_8005BB50[shot->m18 & 0xFFF].a) >> 12);
        }
        if (shot->m28 == 1) {
            shot->m18 = 0x928;
            shot->m2C = 0x400;
            parent->m38->pos.x = shot->pos.x + ((D_8005BB50[shot->m18 & 0xFFF].b * shot->m2C) >> 12);
            parent->m38->pos.z = shot->pos.z + ((shot->m2C * D_8005BB50[shot->m18 & 0xFFF].a) >> 12);
        }
        if (shot->m28 == 2) {
            shot->m18 = 0x158;
            shot->m2C = 0x300;
            parent->m38->pos.x = shot->pos.x + ((D_8005BB50[shot->m18 & 0xFFF].b * shot->m2C) >> 12);
            parent->m38->pos.z = shot->pos.z + ((shot->m2C * D_8005BB50[shot->m18 & 0xFFF].a) >> 12);
        }
    }
}

