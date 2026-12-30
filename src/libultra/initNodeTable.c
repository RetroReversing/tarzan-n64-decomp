#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct KeyVal {
    s32 key;
    s32 val;
} KeyVal;

typedef struct Node {
    KeyVal kv;
    struct Node *m8;
    struct Node *mC;
    s32 m10;
    s32 m14;
    struct Node **m18;
} Node;

typedef struct Entry {
    Node **p;
    KeyVal kv;
} Entry;

typedef struct Arg {
    Entry *m0;
    Node *m4;
    s32 m8;
    s32 mC;
} Arg;

void *allocQuadBlock(s32, void *);
void noopNodePoolInit(void);
extern Node *freeNodePool;
extern s32 tmemLoadTable;
extern s32 sActivePoolBucket;
extern s32 poolExhaustedBucketList;
extern Node *poolFreeListHead;
extern Node *nodeTableInitArgs;
extern u8 quadBlockHeap[];
extern Node *nodePoolBase;

/* Sets up the node pool and the hash buckets from initArgs: links the free nodes, clears the bucket heads, then inserts each entry of the init list into its bucket. */ void initNodeTable(Arg *initArgs) {
    Entry *entry;
    Node *oldHead;
    Node *nextFree;
    Node *node;
    Node *t;
    Node *poolWalk;
    s32 poolCount;
    s32 clearOffset;
    s32 nodeCount;

    nodeTableInitArgs = (Node *) initArgs;
    entry = initArgs->m0;
    nodePoolBase = allocQuadBlock(initArgs->mC * 0x1C, quadBlockHeap);
    poolWalk = initArgs->m4;
    poolCount = initArgs->m8 - 2;
    poolFreeListHead = poolWalk;
    if (poolCount != -1) {
        do {
            poolWalk->m8 = (Node *) ((u8 *) poolWalk + 0x1C);
            poolWalk->m10 = 0;
            poolWalk = poolWalk->m8;
            poolCount -= 1;
        } while (poolCount != -1);
    }
    node = nodePoolBase;
    poolWalk->m8 = NULL;
    sActivePoolBucket = 0;
    poolExhaustedBucketList = 0;
    nodeCount = initArgs->mC - 2;
    freeNodePool = node;
    if (nodeCount != -1) {
        do {
            node->m8 = (Node *) ((u8 *) node + 0x1C);
            nodeCount -= 1;
            node = node->m8;
        } while (nodeCount != -1);
    }
    node->m8 = NULL;
    clearOffset = 0x84;
    do {
        *(s32 *) ((u8 *) &tmemLoadTable + clearOffset) = 0;
        clearOffset -= 0xC;
    } while (clearOffset >= 0);
    if (entry->kv.key != -1) {
        do {
            node = freeNodePool;
            node->m10 = 0;
            node->m14 = 0;
            node->m18 = entry->p;
            nextFree = node->m8;
            oldHead = *entry->p;
            freeNodePool = nextFree;
            node->m8 = oldHead;
            if (oldHead != NULL) {
                oldHead->mC = node;
            }
            node->mC = NULL;
            *entry->p = node;
            node->kv = entry->kv;
            entry += 1;
        } while (entry->kv.key != -1);
    }
    noopNodePoolInit();
}

