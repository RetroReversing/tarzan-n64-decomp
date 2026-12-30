#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 freeActor();
void *spawnComponent();
s32 initTaggedComponent();
extern s32 assetBlockBase;
extern char D_802491F4[];

/* Sets up a tagged actor: fills in its component fields and tuning values, then spawns a child component. Frees the actor if the spawn fails. */
void initSpawnedTaggedActor(void *actor) {
    u8 *spawned;
    u8 *comp;
    u8 *spawnParams;
    s32 dataPtr;

    comp = *(u8 **)((u8 *)actor + 0x38);
    if (comp != NULL) {
        dataPtr = assetBlockBase + 0xAF8;
        *(s16 *)(comp + 0xA6) = 1;
        *(s16 *)(comp + 0x140) = 0;
        *(s32 *)(comp + 0x10) = dataPtr;
        initTaggedComponent(actor, D_802491F4);
        spawned = spawnComponent(actor, 0x20, 0x10000000);
        if (spawned != NULL) {
            *(s32 *)(spawned + 0xC) = 0;
            *(s32 *)(spawned + 0x10) = 0;
            *(s32 *)(spawned + 0x1C) = -1;
            spawnParams = *(u8 **)((u8 *)actor + 0x34);
            *(s16 *)((u8 *)actor + 0x48) = 0xA;
            *(s16 *)((u8 *)actor + 0x4A) = 1;
            if (spawnParams != NULL && (*(u16 *)(*(u8 **)(spawnParams + 0x10) + 2) & 0x100)) {
                *(s16 *)((u8 *)actor + 0x4A) = 0x201;
            }
            return;
        }
    }
    freeActor(actor);
}
