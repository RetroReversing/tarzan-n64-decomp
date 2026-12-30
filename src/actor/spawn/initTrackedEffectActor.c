#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct G_ G_;
struct G_ { char p[0xC]; u16 mC; u16 mE; s32 m10; G_ *m14; s32 m18; s32 m1C; char p2[0x86]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; };
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { s32 m10, *m14; } X_;
typedef struct { s32 m14; s32 x; s32 y; s32 z; } Dummy_;
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; } D_;
typedef struct { s32 m14; s32 pos; s32 m1C; s32 m20; s32 m24; } E2_;
typedef struct { s32 m10; s32 m12; s32 m14; s32 m18; s32 m1C; s32 m20; char p[0x10]; } Q_;
typedef struct { s32 pad0[4]; u16 m10; u16 m12; s32 m14; s32 m18; s32 m1C; s32 m20; s32 pad[1]; } R_;
typedef struct { s32 p[5]; s32 m14; s32 m18; R_ *m1C; s32 m20[8]; s32 m40[4]; } S_;
typedef struct { s32 v[4]; } V4_;
typedef struct { s32 m0; s32 m4; s32 m8; } V3_;
extern u8 * volatile D_8008A7A8;
extern s32 hudRowFlags[];
typedef struct { s32 x; s32 y; s32 z; s32 pad[6]; } T_;
extern T_ D_8024701C[];
extern s32 assetBlockBase;
extern O_ *cameraTrackedActor;
extern s32 *D_80246FCC;
extern char D_802473A0[];
extern V4_ D_8024743C[];
void func_8000E9FC(O_ *, void *);
void func_8000EC54(O_ *);
void *spawnComponent(O_ *, s32, s32);
void *attachActorDataBlock(O_ *, s32);
void *allocEffectElements(O_ *, s32, s32);
s32 Rand_Range(s32);
void *func_8000B9E8(O_ *, s32);
void findNearestPathSegment(void *, void *);
s32 findPathSegmentForPoint(s32, void *);
typedef struct { char c[28]; } E28_;
/* Sets up a path-following actor: copies its start position and flags from the row table, spawns a state block with a child actor and four effect elements, then links both path segments. */ void initTrackedEffectActor(O_ *actor) {
    s32 a, b;
    s32 *p;
    G_ *c;
    R_ *effects;
    s32 i;
    s32 *pathComp;
    s32 phase;
    volatile D_ *d = (volatile D_ *)D_8008A7A8;
    s32 rowIndex = hudRowFlags[0];
    u8 *dataBase = D_8008A7A8;
    { s32 srcOff1 = d->m8; s32 srcOff2; do { srcOff2 = d->mC; } while (0);
    { s32 z = D_8024701C[rowIndex].z; actor->m38->m1C = z + 0xBB8; }
    a = (s32)(dataBase + (srcOff1 + 8)); b = (s32)(dataBase + (srcOff2 + 0xC)); }
    actor->m38->m14 = (G_ *) D_8024701C[hudRowFlags[0]].x;
    actor->m38->m18 = D_8024701C[hudRowFlags[0]].y;
    actor->m38->mE |= 0x1800;
    actor->m38->mE &= 0x7FFF;
    actor->m38->mA6 = 3;
    actor->m38->m10 = assetBlockBase + 0x1008;
    actor->m38->mB4 = 1;
    actor->m38->mA8 = 0x1800;
    cameraTrackedActor = actor;
    actor->m38->mAC = 0x1800;
    actor->m38->mB0 = 0x1800;
    func_8000E9FC(actor, D_802473A0);
    func_8000EC54(actor);
    p = spawnComponent(actor, 0x148, 0x10000000);
    D_80246FCC = p;
    if (p != NULL) {
        p[6] = 0x25;
        p[5] = 0;
        p[4] = 4;
        c = attachActorDataBlock(actor, 3);
        if (c != NULL) {
            D_80246FCC[5] = (s32) c;
            *(V3_ *) &c->m14 = *(V3_ *) &actor->m38->m14;
            ((G_ *) D_80246FCC[5])->mC = actor->m38->mC;
            ((G_ *) D_80246FCC[5])->mE = 0x8800;
            ((G_ *) D_80246FCC[5])->mA6 = 0;
            ((G_ *) D_80246FCC[5])->m10 = assetBlockBase + 0x2E68;
            ((G_ *) D_80246FCC[5])->mB4 = 1;
            ((G_ *) D_80246FCC[5])->mA8 = 0x1800;
            ((G_ *) D_80246FCC[5])->mAC = 0x1800;
            ((G_ *) D_80246FCC[5])->mB0 = 0x1800;
        }
        effects = allocEffectElements(actor, 0x20000000, 4);
        if (effects != NULL) {
            D_80246FCC[7] = (s32) effects;
            for (i = 0; i < 4; i++) {
                effects[i].m14 = assetBlockBase + 0x2E68;
                effects[i].m10 = Rand_Range(0x10) + 0x2010;
                effects[i].m18 = D_8024743C[i].v[0] << 2;
                effects[i].m1C = D_8024743C[i].v[1];
                effects[i].m20 = D_8024743C[i].v[2];
                effects[i].m12 = 0x9800;
                D_80246FCC[8 + i] = effects[i].m10;
                phase = Rand_Range(0x2000);
                *(s32 *)((s32)D_80246FCC + (i << 2) + 0x40) = phase;
            }
        }
    }
    if (func_8000B9E8(actor, 0x40000000) == NULL) {
        spawnComponent(actor, 0x38, 0x40000000);
    }
    D_80246FCC[0xE4 / 4] = a;
    findNearestPathSegment((char *) D_80246FCC + 0xD8, &actor->m38->m14);
    D_80246FCC[0x74 / 4] = b;
    findNearestPathSegment((char *) D_80246FCC + 0x68, &actor->m38->m14);
    pathComp = func_8000B9E8(actor, 0x40000000);
    if (pathComp != NULL) {
        pathComp[4] = findPathSegmentForPoint(pathComp[3] = (s32) D_8008A7A8 + 0x10 + ((D_ *)D_8008A7A8)->m10, actor->m38);
        pathComp[5] = (s32) (((E28_ *) (pathComp[3] + 0x30)) + pathComp[4]);
        pathComp[6] = pathComp[4];
        pathComp[0xC] = 0;
        pathComp[0xD] = 0;
    }
}

