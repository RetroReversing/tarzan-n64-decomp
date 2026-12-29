#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char pad[0xC]; s16 mC; u16 mE; s32 m10; char pad2[0x1C]; s32 m30; char pad3[0x72]; s16 mA6; char pad4[0xC]; s32 mB4; } ActorBody;
typedef struct { char pad[0x38]; ActorBody *body; } ActorRec;
typedef struct { char pad[0xC]; s16 mC, mE, m10, m12; } SpawnedComp;
extern s32 assetBlockBase;
void *spawnComponent(void *, s32, s32);

/* Spawns a component on the actor and sets its fields, then configures the actor's body
 * (sprite-style defaults and an asset-relative pointer). */
void setupActorWithComponent(ActorRec *actor) {
    SpawnedComp *comp = spawnComponent(actor, 0x14, 0x10000000);
    s32 assetBase;
    if (comp != NULL) {
        comp->mE = 0x240;
        comp->m10 = 0x4000;
        comp->m12 = 0x78;
        assetBase = assetBlockBase;
        comp->mC = 0;
        actor->body->m10 = assetBase + 0x14AC;
        actor->body->mC = 0x2002;
        actor->body->mE |= 0xC21;
        actor->body->mA6 = 3;
        actor->body->mB4 = 1;
        actor->body->m30 = 0xFFF;
    }
}

