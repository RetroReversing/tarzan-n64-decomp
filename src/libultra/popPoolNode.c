#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
struct Obj {
    s32 pad0[2];
    struct Obj *f8;
    struct Obj *fC;
    s32 pad10;
    struct Obj *f14;
    s32 f18;
};

struct Obj *allocNodeBucket(void);
extern struct Obj *sActivePoolBucket;
extern struct Obj *poolExhaustedBucketList;

/**
 * Pops a node from the pool bucket list.
 */
void *popPoolNode(void) {
    struct Obj *bucket;
    struct Obj *node;
    struct Obj *nextNode;
    struct Obj *head;
    s32 freeCount;

    bucket = sActivePoolBucket;
    if (bucket == NULL) {
        bucket = allocNodeBucket();
        bucket->fC = NULL;
        bucket->f8 = NULL;
        sActivePoolBucket = bucket;
    }
    node = bucket->f14;
    nextNode = node->f8;
    freeCount = bucket->f18 - 1;
    bucket->f18 = freeCount;
    bucket->f14 = nextNode;
    if (freeCount == 0) {
        head = bucket->f8;
        sActivePoolBucket = head;
        if (head != NULL) {
            head->fC = NULL;
        }
        bucket->f8 = poolExhaustedBucketList;
        if (poolExhaustedBucketList != NULL) {
            poolExhaustedBucketList->fC = bucket;
        }
        bucket->fC = NULL;
        poolExhaustedBucketList = bucket;
    }
    return node;
}

