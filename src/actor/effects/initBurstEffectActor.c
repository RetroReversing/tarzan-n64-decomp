#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xC]; s16 mC; u16 mE; s32 m10; char p2[0x1C]; s32 m30; char p3[0x72]; s16 mA6; char p4[0xC]; s32 mB4; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s32 mC, m10; } P_;
typedef struct { char p[0xC]; s32 mC, m10, m14; char p2[0x10]; s32 m28, m2C, m30, m34; } Q_;
extern s32 assetBlockBase;
void *func_8000B464(void *, s32, s32);
s32 Rand_Range(s32);
/* Sets up a burst effect on an actor: initialises its host component when one spawns, then spawns a
   burst component with a short life and a random X/Y velocity. */
void initBurstEffectActor(O_ *arg0) {
    P_ *hostComp = func_8000B464(arg0, 0x4C, 0x10000000);
    Q_ *burstComp;
    s32 randX, randY;
    if (hostComp != NULL) {
        hostComp->mC = 0;
        hostComp->m10 = 0;
        arg0->m38->m10 = assetBlockBase + 0x14AC;
        arg0->m38->mC = 0x2003;
        arg0->m38->mE |= 0xC21;
        arg0->m38->mA6 = 3;
        arg0->m38->mB4 = 0;
        arg0->m38->m30 = 0xFFF;
    }
    burstComp = func_8000B464(arg0, 0x60, 0x20000000);
    if (burstComp != NULL) {
        burstComp->mC = 4;
        burstComp->m14 = 0x40;
        burstComp->m10 = 0;
        burstComp->m28 = 0;
        burstComp->m2C = 1;
        randX = Rand_Range(0x1000);
        burstComp->m30 = Rand_Range(0x1000) - randX;
        randY = Rand_Range(0x1000);
        burstComp->m34 = Rand_Range(0x1000) - randY;
    }
}
