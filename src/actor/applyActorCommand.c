#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4A];
    u16 flags;
} StructA;

typedef struct {
    u8 pad0[0x75];
    u8 unk75;
} StructB;

void updateMirroredAndMoveActor(void);

/* Applies a command code to an actor's flags. Returns 1 for commands 2 and 3 (clears flag 8), else 0. */ s32 applyActorCommand(StructA *actor, StructB *state, s32 cmd) {
    s32 handled = 0;

    switch (cmd) {
    case 0x105:
        actor->flags |= 1;
        break;
    case 0x106:
        actor->flags |= 2;
        break;
    case 4:
        actor->flags &= ~3;
        break;
    case 0x111:
        actor->flags |= 8;
        break;
    case 0x107:
        state->unk75 = ~state->unk75;
        actor->flags &= ~0x28;
        updateMirroredAndMoveActor();
        break;
    case 0x108:
        actor->flags |= 0x20;
        break;
    case 0x109:
        actor->flags &= ~0x20;
        break;
    case 2:
    case 3:
        actor->flags &= ~8;
        handled = 1;
        break;
    }
    return handled;
}

