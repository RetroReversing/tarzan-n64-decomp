#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; s32 flags; } ContactHit;
typedef struct { u8 pad0[0x4]; } PlayerNode;
s32 getSegmentEntries(PlayerNode *, ContactHit **);
extern PlayerNode *playerNode;

/* Returns the first contact hit on the player's node that has the 0x200 flag and type bits 0x80000000, or NULL. */
ContactHit *findPlayerContactHit(void) {
    ContactHit *hit;
    s32 count;
    s32 i;

    count = getSegmentEntries(playerNode, &hit);
    if (count != 0) {
        for (i = 0; i < count; i++, hit++) {
            if (hit->flags & 0x200) {
                if ((hit->flags & 0xC0000000) == 0x80000000) {
                    return hit;
                }
            }
        }
    }
    return NULL;
}

