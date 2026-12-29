#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* Decay component layout used by initDecayingActor. */
typedef struct { char pad0[0xC]; s16 unkC; u16 unkE; s32 unk10; char pad14[0x1C]; s32 unk30; char pad34[0x72]; s16 unkA6; char padA8[0xC]; s32 unkB4; } DecayComponent;
typedef struct { char pad0[0x38]; DecayComponent *component; } DecayActor;
typedef struct { char pad0[0xC]; s16 unkC, unkE, unk10, unk12; } DecayRecord;
extern s32 assetBlockBase;
void *spawnComponent(void *, s32, s32);
/* Spawns the decay record for an actor, fills in its defaults, then sets the actor's component fields. */
void initDecayingActor(DecayActor *actor) {
    DecayRecord *record = spawnComponent(actor, 0x14, 0x10000000);
    s32 assetBase;

    if (record != NULL) {
        record->unkE = 0x480;
        record->unk10 = 0x4000;
        record->unk12 = 0xF0;
        assetBase = assetBlockBase;
        record->unkC = 0;
        actor->component->unk10 = assetBase + 0x14AC;
        actor->component->unkC = 0x2002;
        actor->component->unkE |= 0xC21;
        actor->component->unkA6 = 3;
        actor->component->unkB4 = 1;
        actor->component->unk30 = 0xFFF;
    }
}

