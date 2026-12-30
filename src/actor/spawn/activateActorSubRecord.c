#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;

extern s32 cameraState;
extern s32 activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *actor);

typedef struct {
    char pad0[0x44];
    u16 freeOnActivate;
    char pad46[0x4];
    s16 active;
} ActorRecord;

typedef struct {
    char pad0[0xC];
    s16 unkC;
    u16 unkE;
    char pad10[0x92];
    s16 unkA2;
    char padA4[0x2];
    s16 unkA6;
} SubRecord;

/* Activates an actor that has a sub-record child: marks it active, links it into the active list and sets up the child's fields. Frees the actor right away if its free flag is set. */
void activateActorSubRecord(Obj *actor) {
    Obj *child;

    child = actor->childList;
    if (child != NULL) {
        (((ActorRecord *) actor)->active) = 1;
        (((SubRecord *) child)->unkC) = 0x2011;
        addToListHead((void **) &activeActorList, actor);
        (((SubRecord *) child)->unkA6) = 1;
        (((SubRecord *) child)->unkA2) = 0x400;
        child->prev = cameraState;
        (((SubRecord *) child)->unkE) |= 0x800;
    }
    if ((((ActorRecord *) actor)->freeOnActivate) != 0) {
        freeActor(actor);
    }
}
