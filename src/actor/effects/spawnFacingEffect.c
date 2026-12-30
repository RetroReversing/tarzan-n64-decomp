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

/* Spawns a root effect actor and its six child particles, arranged around the root along the camera's facing direction. */ /* Spawns a root effect actor and its six child particles, arranged around the root along the camera's facing direction. */ void spawnFacingEffect(H_ *spawnInfo) {
    int pad[8];
    O_ *effectActor;
    G_ *effectRoot;
    G_ *childParticle;
    SC *camDir;
    SC *camDirOffset;
    s32 particleIdx;
    s32 camAngle;
    s32 baseX;
    s32 baseZ;
    s32 particleX;
    s32 particleZ;
    s32 offsetX;
    s32 dx_b1;
    s32 offsetZ;

    effectActor = func_8000A7A0(spawnInfo->mC, spawnInfo->m10, spawnInfo->m14, 0x99, 0x11);
    if (effectActor != NULL) {
        effectRoot = effectActor->m38;
        if (effectRoot != NULL) {
            effectRoot->mA6 = 0;
            effectRoot->mE = 0x421;
            effectRoot->m10 = assetBlockBase + 0x57C;
            camAngle = D_801921C8->m132;
            camDir = &D_8005BB50[camAngle & 0xFFF];
            for (particleIdx = 0; particleIdx < 6; particleIdx++) {
                childParticle = attachActorDataBlock(effectActor, particleIdx + 0xA);
                if (childParticle != NULL) {
                    childParticle->m18 = effectRoot->m18 + ((((D_80248190[particleIdx].m4 << 16) >> 16) << 16) >> 16);
                    childParticle->m14 = effectRoot->m14 - ((((((D_80248190[particleIdx].m2 << 16) >> 16) << 16) >> 16) * ((camDir->b << 16) >> 16)) >> 12);
                    childParticle->m1C = effectRoot->m1C - ((((((D_80248190[particleIdx].m2 << 16) >> 16) << 16) >> 16) * ((camDir->a << 16) >> 16)) >> 12);
                    childParticle->m74 = D_80248190[particleIdx].m0;
                    childParticle->mC = 0x2044;
                    childParticle->mE = 0x1021;
                    childParticle->m10 = assetBlockBase + 0x57C;
                }
            }
            baseX = effectRoot->m14 + ((((D_8005BB50 + ((camAngle + 0x400) & 0xFFF))->b << 16) >> 16) >> 3);
            baseZ = effectRoot->m1C + (((D_8005BB50[(camAngle + 0x400) & 0xFFF].a << 16) >> 16) >> 3);
            camDirOffset = &D_8005BB50[camAngle & 0xFFF];
            offsetX = ((camDirOffset->b << 16) >> 16) >> 4;
            offsetZ = ((camDirOffset->a << 16) >> 16) >> 4;
            spawnTrailEffect(baseX + offsetX, effectRoot->m18 + 0x64, baseZ + offsetZ, 0x8000, 0x200C, 3, 9, 0x400);
            offsetZ = (camDirOffset->b * 3); offsetX = offsetZ >> 4;
            offsetZ = (camDirOffset->a * 3) >> 4;
            particleX = baseX + offsetX;
            particleZ = baseZ + offsetZ;
            spawnFollowActor(particleX, effectRoot->m18 + 0x154, particleZ, 0x8000, 0x200B, 0x400);
            spawnTrailEffect(particleX, effectRoot->m18 + 0xC8, particleZ, 0x8000, 0x200B, 6, 6, 0x400);
            offsetX = (camDirOffset->b * 5) >> 4;
            offsetZ = (camDirOffset->a * 5) >> 4;
            particleX = baseX + offsetX;
            particleZ = baseZ + offsetZ;
            spawnTrailEffect(particleX, effectRoot->m18 + 0xC8, particleZ, 0x8000, 0x200B, 6, 6, 0x400);
        }
        if (effectActor->m44 != 0) {
            func_8000AD60(effectActor);
        }
    }
}

