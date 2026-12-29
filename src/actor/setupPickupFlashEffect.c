#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xC]; s16 mC; u16 mE; s32 m10, m14, m18, m1C; char p2[0x10]; s32 m30; char p3[0x72]; s16 mA6; s32 mA8, mAC, mB0, mB4; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s32 mC, m10; } P_;
typedef struct { char p[0x48]; s16 m48; } Q_;
extern s32 assetBlockBase;
void *spawnComponent(void *, s32, s32);
void *spawnActor(s32, s32, s32, s32, s32);

/* Sets up a pickup's target state for the flash effect: spawns a component on the actor and an effect actor at the target's position, flagging the effect as a one-shot. */
void setupPickupFlashEffect(O_ *actor) {
    P_ *component = spawnComponent(actor, 0x18, 0x10000000);
    Q_ *effect;
    if (component != NULL) {
        actor->m38->mA6 = 0;
        actor->m38->mE |= 0xC00;
        actor->m38->m30 = 0x1000;
        actor->m38->m10 = assetBlockBase + 0x14AC;
        actor->m38->mC = 0x200E;
        actor->m38->mB4 = 1;
        actor->m38->mA8 = 0xFFF;
        actor->m38->mAC = 0;
        actor->m38->mB0 = 0xFFF;
        component->mC = 0;
        component->m10 = 0;
        spawnActor(actor->m38->m14, actor->m38->m18, actor->m38->m1C, 0x84, 0x11);
        effect = spawnActor(actor->m38->m14, actor->m38->m18, actor->m38->m1C, 0x84, 0x11);
        if (effect != NULL) {
            effect->m48 = 1;
        }
    }
}

