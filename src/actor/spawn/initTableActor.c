#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { u16 typeId; s16 ownerFlags; s16 recordA, recordB, recordC, recordD; } ActorInitEntry;
typedef struct { char pad0[0xC]; s16 typeId; char pad1[2]; s32 assetRef; char pad2[4]; s32 unk18, unk1C; char pad3[0x14]; s32 unk34, unk38; } ActorTemplateRecord;
typedef struct { char pad0[0xC]; s16 typeId; char pad1[2]; s32 assetRef; char pad2[0x8E]; s16 facing; char pad3[2]; s16 pathStep; char pad4[0x60]; s32 active; char pad5[0x26]; u16 heading; } ActorComponent;
typedef struct { char pad0[0x14]; u16 entryIndex; } ActorTemplateRef;
typedef struct { char pad0[0x34]; ActorTemplateRef *templateRef; ActorComponent *component; char pad1[8]; u16 flags44; char pad2[6]; s32 ownerFlags; } ActorOwner;
extern ActorInitEntry actorInitTable[];
extern s32 cameraState[];
extern char activeActorList[];
void func_80005EB0(s32, s32, void *);
ActorTemplateRecord *allocActorFromTemplate(void *);
ActorComponent *attachActorDataBlock(void *, s32);
void func_8000B3E8(void *, void *);
void func_8000AD60(void *);

/* Sets up a table-driven actor from its init table entry: copies the entry onto the component and the
 * template record, sets the owner flags, then adds the owner to the active actor list. */
void initTableActor(ActorOwner *owner) {
    s32 entryIndex = 0;
    ActorComponent *component;
    ActorComponent *childComponent;
    ActorTemplateRecord *record;

    if (owner->templateRef != NULL) {
        entryIndex = owner->templateRef->entryIndex;
    }
    component = owner->component;
    if (component != NULL) {
        component->assetRef = cameraState[0];
        component->pathStep = 1;
        component->typeId = actorInitTable[entryIndex].typeId;
        if (component->active == 1) {
            func_80005EB0(0, 0, component);
            component->facing = component->heading ^ 0x800;
        }
        record = allocActorFromTemplate(owner);
        if (record != NULL) {
            record->unk1C = actorInitTable[entryIndex].recordA;
            record->unk18 = actorInitTable[entryIndex].recordB;
            record->unk34 = actorInitTable[entryIndex].recordC;
            record->unk38 = actorInitTable[entryIndex].recordD;
        }
        owner->ownerFlags = actorInitTable[entryIndex].ownerFlags;
        if (owner->ownerFlags & 1) {
            childComponent = attachActorDataBlock(owner, 2);
            if (childComponent != NULL) {
                childComponent->assetRef = cameraState[0];
                childComponent->pathStep = 1;
                childComponent->typeId = 0x2015;
                childComponent->facing = component->facing;
            }
        }
        func_8000B3E8(activeActorList, owner);
    }
    if (owner->flags44 != 0) {
        func_8000AD60(owner);
    }
}

