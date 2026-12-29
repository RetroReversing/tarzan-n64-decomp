#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000B3E8(void *, void *);
void func_8000AD60(void *);
extern s32 cameraState;
extern char activeActorList[];

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    char pad14[0x8E];
    s16 mA2;
    char padA4[2];
    s16 mA6;
} ActorSubRecord;

typedef struct {
    char pad0[0x38];
    ActorSubRecord *m38;
    char pad3C[8];
    u16 m44;
    char pad46[4];
    s16 m4A;
} ActorState;

/* Activates an actor with a sub-record: sets its state, adds it to the active list, copies the camera state, and sets the sub-record's fields. Frees the actor if its m44 is set. */
void activateActorSubRecord(ActorState *self) {
    ActorSubRecord *s = self->m38;

    if (s != 0) {
        self->m4A = 1;
        s->mC = 0x2011;
        func_8000B3E8(activeActorList, self);
        s->m10 = cameraState;
        s->mA6 = 1;
        s->mA2 = 0x400;
        s->mE |= 0x800;
    }
    if (self->m44 != 0) {
        func_8000AD60(self);
    }
}

