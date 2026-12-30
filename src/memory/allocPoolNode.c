#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct PoolNode {
    struct PoolNode *next;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s16 kind;
    s16 f56;
} PoolNode;

extern PoolNode *freeNodeList;
extern PoolNode *activeNodeList;

/* Takes the head of the free node list, clears its fields, stores the kind, pushes it onto the active list, and returns it. Returns NULL when the free list is empty. */
PoolNode *allocPoolNode(PoolNode **outNode, s16 kind) {
    PoolNode *node;
    PoolNode *activeHead;
    PoolNode *next;

    node = freeNodeList;
    if (node == NULL) {
        return NULL;
    }
    *outNode = node;
    next = node->next;
    activeHead = activeNodeList;
    activeNodeList = node;
    node->f18 = 0;
    node->f1C = 0;
    node->f20 = 0;
    node->f24 = 0;
    node->f28 = 0;
    node->f40 = 0;
    node->f44 = 0;
    node->f48 = 0;
    node->f4C = 0;
    node->f50 = 0;
    node->f04 = 0;
    node->f08 = 0;
    node->f0C = 0;
    node->f10 = 0;
    node->f14 = 0;
    node->f2C = 0;
    node->f30 = 0;
    node->f34 = 0;
    node->f38 = 0;
    node->f3C = 0;
    node->kind = kind;
    node->f56 = 0;
    freeNodeList = next;
    node->next = activeHead;
    return node;
}

