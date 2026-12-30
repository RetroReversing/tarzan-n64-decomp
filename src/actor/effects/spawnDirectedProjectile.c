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
P_ *spawnComponent(void *, s32, s32);
void *func_8000E9FC(void *, void *);
void func_8000EBA4(void *, s32);
/* Spawns a projectile at the parent's position, aimed in one of three directions picked by the parent's shot type. */
/* Spawns a projectile at the shooter's position, aimed in one of three directions picked by the shot type. */ void spawnDirectedProjectile(O_ *shooter) {
    int unused[6];
    P_ *projectile = spawnComponent(shooter, 0x34, 0x10000000);
    if (projectile != NULL) {
        projectile->m28 = 0;
        if (shooter->m34 != NULL) {
            projectile->m28 = shooter->m34->m10->m4;
        }
        shooter->m38->m10 = assetBlockBase + 0x1440;
        shooter->m38->mA6 = 1;
        projectile->m14 = func_8000E9FC(shooter, D_802466D0);
        if (projectile->m14 != NULL) {
            func_8000EBA4(projectile->m14, 0);
        }
        projectile->pos = shooter->m38->pos;
        projectile->m30 = 0;
        if (projectile->m28 == 0) {
            projectile->m18 = 0x400;
            projectile->m2C = 0x300;
            shooter->m38->pos.x = projectile->pos.x + ((D_8005BB50[projectile->m18 & 0xFFF].b * projectile->m2C) >> 12);
            shooter->m38->pos.z = projectile->pos.z + ((projectile->m2C * D_8005BB50[projectile->m18 & 0xFFF].a) >> 12);
        }
        if (projectile->m28 == 1) {
            projectile->m18 = 0x928;
            projectile->m2C = 0x400;
            shooter->m38->pos.x = projectile->pos.x + ((D_8005BB50[projectile->m18 & 0xFFF].b * projectile->m2C) >> 12);
            shooter->m38->pos.z = projectile->pos.z + ((projectile->m2C * D_8005BB50[projectile->m18 & 0xFFF].a) >> 12);
        }
        if (projectile->m28 == 2) {
            projectile->m18 = 0x158;
            projectile->m2C = 0x300;
            shooter->m38->pos.x = projectile->pos.x + ((D_8005BB50[projectile->m18 & 0xFFF].b * projectile->m2C) >> 12);
            shooter->m38->pos.z = projectile->pos.z + ((projectile->m2C * D_8005BB50[projectile->m18 & 0xFFF].a) >> 12);
        }
    }
}

