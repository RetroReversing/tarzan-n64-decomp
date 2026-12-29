#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;
extern void *playerNode;

typedef struct {
    s32 w[3];
} Vec3;

/* Spawns an 0x84-byte follow component on the actor and seeds it with the player node's position, the actor's own position and its timers, for spawnFollowActor. */ void setupFollowComponent(void *actor) {
    void *component;
    Vec3 *playerPos;

    component = spawnComponent(actor, 0x84, 0x10000000);
    if (component != NULL) {
        playerPos = (Vec3 *)playerNode;
        *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xA6) = 0;
        *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x10) = assetBlockBase + 0x57C;
        *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x200F;
        *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x6C) = -0x20;
        *(Vec3 *) ((s8 *)component + 0xC) = *(Vec3 *) ((s8 *)playerPos + 0x14);
        *(Vec3 *) ((s8 *)component + 0x18) = *(Vec3 *) ((s8 *)*(void **)((s8 *)actor + 0x38) + 0x14);
        *(s32 *)((s8 *)component + 0x30) = 1;
        *(s32 *)((s8 *)component + 0x74) = 0x4C;
        *(s32 *)((s8 *)component + 0x34) = 0;
        *(s32 *)((s8 *)component + 0x48) = *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x18) + 0x200;
    }
}

