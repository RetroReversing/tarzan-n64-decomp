#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;
extern s32 playerNode[];

typedef struct { s32 w[3]; } Vec3;
typedef struct { u8 pad[0x14]; s32 x; s32 y; s32 z; } SrcObj;

/* Spawns a type 0x84 child component for owner and places it at the player's position, offset
 * slightly, then sets up the owner's component block at +0x38 (texture base, flags and velocity). */
void spawnPlayerAttachedComponent(void *owner) {
    void *child;
    s32 *playerObj;

    child = spawnComponent(owner, 0x84, 0x10000000);
    if (child != NULL) {
        playerObj = (s32 *)playerNode[0];
        *(s16 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0xA6) = 0;
        *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x10) = assetBlockBase + 0x57C;
        *(s16 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0xC) = 0x200F;
        *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x6C) = -0x20;
        *(s32 *)((s8 *)child + 0xC) = playerObj[5];
        *(s32 *)((s8 *)child + 0x10) = playerObj[6] - 0x180;
        *(s32 *)((s8 *)child + 0x14) = ((s32 *)playerNode[0])[7];
        *(Vec3 *)((s8 *)child + 0x18) = *(Vec3 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x14);
        *(s32 *)((s8 *)child + 0x30) = 3;
        *(s32 *)((s8 *)child + 0x74) = 0x38;
        *(s32 *)((s8 *)child + 0x34) = 0;
        *(s32 *)((s8 *)child + 0x48) = *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x18) + 0x400;
    }
}

