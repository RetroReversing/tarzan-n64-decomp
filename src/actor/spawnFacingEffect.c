#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xC]; s16 mC; u16 mE; s32 m10; s32 m14; s32 m18; s32 m1C; char p2[0x54]; u8 m74; char p3[0x31]; s16 mA6; } G_;
typedef struct { char p[0xC]; s32 mC; s32 m10; s32 m14; } H_;
typedef struct { char p[0x38]; G_ *m38; char p2[8]; u16 m44; } O_;
typedef struct { u16 m0; s16 m2; s16 m4; s16 m6; } T_;
typedef struct { s16 a; s16 b; } SC;
typedef struct { char p[0x132]; s16 m132; } Cam_;

extern T_ D_80248190[];
extern SC D_8005BB50[];
extern s32 assetBlockBase;
extern Cam_ *D_801921C8;

O_ *func_8000A7A0(s32, s32, s32, s32, s32);
G_ *attachActorDataBlock(O_ *, s32);
void spawnFollowActor(s32, s32, s32, s32, s32, s32);
void spawnTrailEffect(s32, s32, s32, s32, s32, s32, s32, s32);
void func_8000AD60(O_ *);

/* Spawns a root effect actor and its six child particles, arranged around the root along the camera's facing direction. */ void spawnFacingEffect(H_ *arg0) {
    int pad[8];
    O_ *fxActor;
    G_ *fxRoot;
    G_ *particle;
    SC *dirVec;
    SC *dirVec2;
    s32 i;
    s32 camAngle;
    s32 x;
    s32 z;
    s32 x2;
    s32 z2;
    s32 dx;
    s32 dx_b1;
    s32 dz;

    fxActor = func_8000A7A0(arg0->mC, arg0->m10, arg0->m14, 0x99, 0x11);
    if (fxActor != NULL) {
        fxRoot = fxActor->m38;
        if (fxRoot != NULL) {
            fxRoot->mA6 = 0;
            fxRoot->mE = 0x421;
            fxRoot->m10 = assetBlockBase + 0x57C;
            camAngle = D_801921C8->m132;
            dirVec = &D_8005BB50[camAngle & 0xFFF];
            for (i = 0; i < 6; i++) {
                particle = attachActorDataBlock(fxActor, i + 0xA);
                if (particle != NULL) {
                    particle->m18 = fxRoot->m18 + ((((D_80248190[i].m4 << 16) >> 16) << 16) >> 16);
                    particle->m14 = fxRoot->m14 - ((((((D_80248190[i].m2 << 16) >> 16) << 16) >> 16) * ((dirVec->b << 16) >> 16)) >> 12);
                    particle->m1C = fxRoot->m1C - ((((((D_80248190[i].m2 << 16) >> 16) << 16) >> 16) * ((dirVec->a << 16) >> 16)) >> 12);
                    particle->m74 = D_80248190[i].m0;
                    particle->mC = 0x2044;
                    particle->mE = 0x1021;
                    particle->m10 = assetBlockBase + 0x57C;
                }
            }
            x = fxRoot->m14 + ((((D_8005BB50 + ((camAngle + 0x400) & 0xFFF))->b << 16) >> 16) >> 3);
            z = fxRoot->m1C + (((D_8005BB50[(camAngle + 0x400) & 0xFFF].a << 16) >> 16) >> 3);
            dirVec2 = &D_8005BB50[camAngle & 0xFFF];
            dx = ((dirVec2->b << 16) >> 16) >> 4;
            dz = ((dirVec2->a << 16) >> 16) >> 4;
            spawnTrailEffect(x + dx, fxRoot->m18 + 0x64, z + dz, 0x8000, 0x200C, 3, 9, 0x400);
            dz = (dirVec2->b * 3); dx = dz >> 4;
            dz = (dirVec2->a * 3) >> 4;
            x2 = x + dx;
            z2 = z + dz;
            spawnFollowActor(x2, fxRoot->m18 + 0x154, z2, 0x8000, 0x200B, 0x400);
            spawnTrailEffect(x2, fxRoot->m18 + 0xC8, z2, 0x8000, 0x200B, 6, 6, 0x400);
            dx = (dirVec2->b * 5) >> 4;
            dz = (dirVec2->a * 5) >> 4;
            x2 = x + dx;
            z2 = z + dz;
            spawnTrailEffect(x2, fxRoot->m18 + 0xC8, z2, 0x8000, 0x200B, 6, 6, 0x400);
        }
        if (fxActor->m44 != 0) {
            func_8000AD60(fxActor);
        }
    }
}

