#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x38];
    void *unk38;
} Actor;

void func_8024062C_code_80240008(void *arg0, void *obj);
void updatePatrolTrackActor(void *arg0, void *obj);
void func_80241020_code_80240008(void *arg0, void *obj);
extern u8 initEffectEmitter[];

/* Makes the actor the current track actor (stored at initEffectEmitter+0x58), then runs the update for the emitter's current mode (+0x80). */
void updateTrackActorByMode(Actor *actor) {
    void *obj = actor->unk38;
    *(Actor **)(initEffectEmitter + 0x58) = actor;
    switch (*(s32 *)(initEffectEmitter + 0x80)) {
        case 0:
            func_8024062C_code_80240008(actor, obj);
            break;
        case 6:
            func_80241020_code_80240008(actor, obj);
            break;
        case 2:
        case 8:
            updatePatrolTrackActor(actor, obj);
            break;
    }
}

