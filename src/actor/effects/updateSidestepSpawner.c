#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void appendActorChild(void *, void *);
s32 freeActor(void *);
s32 func_80240C20_code_80240000_122360(void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
extern s16 sidestepVariantTable[];
extern s32 sidestepRow;
extern s32 sidestepCooldown;
extern s32 sidestepLastResult;
extern void *playerAnchorNode;
extern void *playerNode;

/* Per-frame sidestep spawner for an owner actor. While the player is in mode 1 it frees the owner's children of type 0x14F. Otherwise, when the player is above the threshold and the check passes, it counts down a cooldown, then spawns a 0x14F child at a position chosen by the player's height and advances sidestepRow. */
void updateSidestepSpawner(void *owner) {
    void *child;
    void *next;
    s32 result;
    s32 x;
    s32 z;
    s32 y;

    if (*(s32 *) ((char *) playerNode + 0x108) == 1) {
        child = *(void **) ((char *) owner + 0x18);
        while (child != NULL) {
            next = child;
            child = *(void **) ((char *) child + 0x18);
            if (*(u16 *) ((char *) next + 0x46) == 0x14F) {
                freeActor(next);
            }
        }
    } else if (*(s32 *) ((char *) playerAnchorNode + 0xC) >= -0x500) {
        result = func_80240C20_code_80240000_122360(owner);
        sidestepLastResult = result;
        if (result == 0) {
            if (sidestepVariantTable[sidestepRow * 8] < 0) {
                sidestepRow = 6;
                return;
            }
            if (sidestepCooldown != 0) {
                sidestepCooldown--;
            } else {
                if (*(s32 *) ((char *) playerAnchorNode + 0x10) >= 0x1001) {
                    x = -0x3E9;
                    y = 0;
                    z = 0x5E0;
                } else {
                    x = -0x3B7;
                    y = 0;
                    z = 0x1F50;
                }
                child = spawnActor(x, y, z, 0x14F, 0x11);
                if (child != NULL) {
                    appendActorChild(owner, child);
                    sidestepRow++;
                    sidestepCooldown = Rand_Range(0x3C) + 0x3C;
                }
            }
        }
    }
}
