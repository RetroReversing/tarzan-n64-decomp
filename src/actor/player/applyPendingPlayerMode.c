#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    void (*fn)(void);
    s32 unk4;
} Entry_8023C738;

extern u16 playerStatusFlags;
extern u16 playerMode;
extern s16 playerAnimId;
extern u16 pendingPlayerMode;
extern u16 prevPlayerMode;
extern Entry_8023C738 playerModeCallbacks[];

/* Applies the pending player mode when no blocking status flag is set: sets the anim to 4, switches to the pending mode, runs its enter callback and clears the pending mode. Returns 1 when applied. */ s32 applyPendingPlayerMode(void) {
    u16 prevMode;
    s32 pendingMode;

    if ((playerStatusFlags & 0xF000) || !(pendingMode = pendingPlayerMode)) {
        return 0;
    }
    prevMode = playerMode;
    playerAnimId = 4;
    playerMode = pendingMode;
    prevPlayerMode = prevMode;
    playerModeCallbacks[pendingMode].fn();
    pendingPlayerMode = 0;
    return 1;
}

