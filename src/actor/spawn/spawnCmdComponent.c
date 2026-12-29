#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void resolveCmdOperand(s32, s32);
s32 encodeObjectRef(s32);

/* Spawns a command component on the actor and, if a tagged component already holds the matching object reference, resolves its command operand. */ void spawnCmdComponent(void *actor) {
    void *spawned;
    void *tagged;

    spawned = spawnComponent(actor, 0x20, 0x10000000);
    if (spawned != 0) {
        *(s32 *)((s8 *)spawned + 0xC) = 0;
        *(s32 *)((s8 *)spawned + 0x10) = 0;
        tagged = findComponentByTag(actor, 0x200);
        if (tagged != 0 && encodeObjectRef(*(s32 *)((s8 *)tagged + 0x18)) == 0x2006) {
            resolveCmdOperand(*(s32 *)((s8 *)tagged + 0x18), 0x5021);
        }
    }
}

