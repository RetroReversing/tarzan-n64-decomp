#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 *spawnActor(s32, s32, s32, u16, u16);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
extern void *playerNode;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0xEC];
    s32 unk10C;
    s32 unk110;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
    u8 pad3C[0x10];
    s32 timer;
} Obj;

/* Spawns a child actor every 120 frames while its target is within 2000 units of the player, retrying every 30 frames when out of range. Frees the spawner once it is out of bounds. */
void updateProximitySpawner(Obj *spawner) {
    Sub *target = spawner->sub;
    if (target != NULL) {
        Sub *playerActor = playerNode;
        if (target->unk110 == playerActor->unk110) {
            s32 targetCoord = target->unk10C;
            s32 playerCoord = playerActor->unk10C;

            if ((targetCoord - playerCoord >= 0 ? targetCoord - playerCoord : playerCoord - targetCoord) < 0x7D0) {

                if (spawner->timer != 0) {
                    spawner->timer--;
                } else if (spawnActor(target->x, target->y, target->z, 0x118U, 0x11U) != NULL) {
                    spawner->timer = 0x78;
                }
            } else {
                spawner->timer = 0x1E;
            }
        }
    }
    if (isActorOutOfBounds(spawner) != 0) {
        freeActor(spawner);
    }
}
