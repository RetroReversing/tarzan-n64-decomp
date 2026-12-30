#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 w[15]; } M_;
typedef struct { char p[0xC]; s16 mC; u16 mE; s32 m10; s32 m14; s32 m18; s32 m1C; char p2[0x54]; u8 m74; char p3[0x31]; s16 mA6; char p4[0x60]; M_ t; } G_;
typedef struct { char p[0x14]; s32 m14; s32 m18; s32 m1C; char p2[0x82]; s16 mA2; char p3[0x64]; M_ t; } H_;
typedef struct { char p[0x38]; G_ *m38; char p2[8]; u16 m44; } O_;
typedef struct { u16 m0; s16 m2; s16 m4; s16 m6; } T_;
typedef struct { s16 a; s16 b; } SC;
extern T_ D_802481CC[];
extern SC D_8005BB50[];
extern s32 D_800E18A4;
O_ *func_8000A7A0(s32, s32, s32, s32, s32);
G_ *attachActorDataBlock(O_ *, s32);
void spawnFollowActor(s32, s32, s32, s32, s32, s32);
void spawnTrailEffect(s32, s32, s32, s32, s32, s32, s32, s32);
void func_8000AD60(O_ *);
/* Spawns a root effect actor that copies the source's motion, six particles along the facing direction, and two fixed-offset effects. */ /* Variant of spawnFacingEffect: copies the source's motion into a root effect actor, spawns six particles along the facing direction, then adds two fixed-offset effects. */ void spawnFacingEffectAlt(H_ *source) {
    O_ *fxActor;
    G_ *fxRoot;
    G_ *particle;
    SC *facingDir;
    s32 i;
    s32 facingAngle;
    fxActor = func_8000A7A0(source->m14, source->m18, source->m1C, 0x99, 0x11);
    if (fxActor != NULL) {
        fxRoot = fxActor->m38;
        if (fxRoot != NULL) {
            fxRoot->mA6 = 0;
            fxRoot->mE = 0x421;
            fxRoot->m10 = D_800E18A4 + 0x57C;
            fxRoot->t = source->t;
            facingAngle = source->mA2;
            facingDir = &D_8005BB50[facingAngle & 0xFFF];
            for (i = 0; i < 6; i++) {
                particle = attachActorDataBlock(fxActor, i + 0xA);
                if (particle != NULL) {
                    particle->m18 = fxRoot->m18 + ((((D_802481CC[i].m4 << 16) >> 16) << 16) >> 16);
                    particle->m14 = fxRoot->m14 - ((((((D_802481CC[i].m2 << 16) >> 16) << 16) >> 16) * ((facingDir->b << 16) >> 16)) >> 12);
                    particle->m1C = fxRoot->m1C - ((((((D_802481CC[i].m2 << 16) >> 16) << 16) >> 16) * ((facingDir->a << 16) >> 16)) >> 12);
                    particle->m74 = D_802481CC[i].m0;
                    particle->mC = 0x2044;
                    particle->mE = 0x1021;
                    particle->m10 = D_800E18A4 + 0x57C;
                }
            }
            spawnFollowActor(fxRoot->m14 + 0x19, fxRoot->m18 - 0x154, fxRoot->m1C, 0x8000, 0x2010, 0x400);
            spawnTrailEffect(fxRoot->m14 + 0x1E, fxRoot->m18 - 0x32, fxRoot->m1C, 0x8000, 0x2011, 4, 8, 0x400);
        }
        if (fxActor->m44 != 0) {
            func_8000AD60(fxActor);
        }
    }
}

