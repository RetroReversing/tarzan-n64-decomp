#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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
extern struct Obj *D_80060584;
extern struct Obj *D_80060588;

/**
 * Pops a node from the pool bucket list.
 */
void *popPoolNode(void) {
    struct Obj *bucket;
    struct Obj *node;
    struct Obj *nextNode;
    struct Obj *head;
    s32 freeCount;

    bucket = D_80060584;
    if (bucket == NULL) {
        bucket = allocNodeBucket();
        bucket->fC = NULL;
        bucket->f8 = NULL;
        D_80060584 = bucket;
    }
    node = bucket->f14;
    nextNode = node->f8;
    freeCount = bucket->f18 - 1;
    bucket->f18 = freeCount;
    bucket->f14 = nextNode;
    if (freeCount == 0) {
        head = bucket->f8;
        D_80060584 = head;
        if (head != NULL) {
            head->fC = NULL;
        }
        bucket->f8 = D_80060588;
        if (D_80060588 != NULL) {
            D_80060588->fC = bucket;
        }
        bucket->fC = NULL;
        D_80060588 = bucket;
    }
    return node;
}

