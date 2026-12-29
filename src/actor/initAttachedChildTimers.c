#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct AttachChild {
    char pad0[0xE];
    u16 flags;
    s32 unk10;
} AttachChild;

typedef struct AttachParams {
    char pad0[0xC];
    s32 timerA;
    s32 timerB;
} AttachParams;

typedef struct AttachActor {
    char pad0[0x10];
    AttachParams *params;
    char pad14[0x20];
    struct AttachActor *parent;
    AttachChild *child;
    char pad3C[0xE];
    u16 timerA;
    s32 unk4C;
    s32 timerB;
} AttachActor;

void attachToOwner(void *);
extern s32 assetBlockBase;

/* Sets up this actor's attached child: points it into the asset block, attaches it, clears its 0x8000 flag, copies the parent's two timers, and defaults each timer to 60 when zero. */
void initAttachedChildTimers(AttachActor *self) {
    AttachChild *child = self->child;
    if (child != NULL) {
        AttachActor *parent;
        AttachParams *params;
        child->unk10 = assetBlockBase + 0x654;
        attachToOwner(child);
        child->flags &= 0x7FFF;
        parent = self->parent;
        self->unk4C = 0;
        if (parent != NULL) {
            params = parent->params;
            self->timerA = params->timerA;
            self->timerB = params->timerB;
        }
        if (self->timerA == 0) {
            self->timerA = 0x3C;
        }
        if (self->timerB == 0) {
            self->timerB = 0x3C;
        }
    }
}

