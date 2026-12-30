#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
struct Pair {
    s32 a;
    s32 b;
};

struct Node {
    struct Pair p;
    struct Node *next;
    struct Node *prev;
    struct Node *owner;
    struct Node *head;
    s32 count;
};

extern struct Node *allocBucketNode(void *);
extern struct Node *freeNodePool;
extern int bucketLevelFinest;

/* Takes a free node as a bucket owner, allocates a bucket block, and links 32 pool nodes to it. */ struct Node *allocNodeBucket(void) {
    struct Pair proto;
    s32 remaining;
    struct Node *node;
    struct Node *bucket;
    struct Node *block;
    struct Node *prevNode;

    bucket = freeNodePool;
    freeNodePool = bucket->next;
    block = allocBucketNode(&bucketLevelFinest);
    proto = block->p;
    prevNode = NULL;
    remaining = 0x20;
    while (--remaining != -1) {
        node = freeNodePool;
        freeNodePool = node->next;
        node->next = prevNode;
        node->owner = bucket;
        node->p = proto;
        prevNode = node;
        proto.b++;
    }
    bucket->head = node;
    bucket->count = 0x20;
    bucket->owner = block;
    return bucket;
}

