#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 kind;
    s32 mode;
} EffectParams;

typedef struct {
    char pad0[0x10];
    EffectParams *params;
} EffectRecord;

typedef struct {
    char pad0[0xC];
    s16 flags0C;
    char padE[0x2];
    s32 field10;
    char pad14[0xA0];
    s32 fieldB4;
} EffectComponent;

typedef struct {
    char pad0[0x34];
    EffectRecord *record;
    EffectComponent *component;
    char pad3C[0x8];
    u16 freeFlag;
    char pad46[0x4];
    s16 timer4A;
    char pad4C[0x4];
    s32 mode50;
} EffectActor;

extern s32 cameraState;
extern void *activeActorList;

void addToListHead(void **, void *);
s32 freeActor(void *);

/* Sets up an effect actor from its record and component, adds it to the active list, and frees it if its free flag is set. */
void setupEffectActor(void *arg0) {
    EffectActor *actor = arg0;
    EffectComponent *component;
    EffectRecord *record;

    record = actor->record;
    if (record != NULL) {
        actor->mode50 = record->params->mode;
    }
    component = actor->component;
    if (component != NULL) {
        component->flags0C = 0x200e;
        component->fieldB4 = 1;
        component->field10 = (s32) cameraState;
    }
    actor->timer4A = 0;
    addToListHead(&activeActorList, arg0);
    if (actor->freeFlag != 0) {
        freeActor(arg0);
    }
}
