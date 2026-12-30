#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 initPoolNodeData();
extern s32 *freePoolHead;

/* Takes the head node from the free pool, links it into the given list (tracking the tail when the list was empty), runs initPoolNodeData on it, and returns the node's data pointer; NULL if the pool is empty. */ s32 *takePoolNodeInto(s32 arg0, void *list, s32 arg2, s32 initArg) {
    s32 *node;

    node = freePoolHead;
    if (node == NULL) {
        return NULL;
    }
    freePoolHead = (s32 *)*node;
    if (((s32 *)list)[1] == 0) {
        ((s32 *)list)[2] = (s32)node;
    }
    *node = ((s32 *)list)[1];
    ((s32 *)list)[1] = (s32)node;
    node = (s32 *) ((s8 *) node + 4);
    initPoolNodeData(initArg, node);
    return node;
}

