#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
struct ActorNode {
    u8 pad[0x20];
    struct ActorNode *next;
};

extern struct ActorNode *activeActorList;

/* Counts the actors in the active actor list. */
s32 countActiveActors(void) {
    s32 count = 0;
    struct ActorNode *node = activeActorList;

    while (node != NULL) {
        node = node->next;
        count++;
    }
    return count;
}
