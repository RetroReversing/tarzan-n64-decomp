#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Node Node;
typedef struct Bucket Bucket;
typedef struct {
    s32 x;
    s32 y;
} Vec2;

struct Node {
    Vec2 pos;    /* 0x00 */
    Node *next;  /* 0x08 */
    Node *prev;  /* 0x0C */
    Node *f10;   /* 0x10 */
    Node *f14;   /* 0x14 */
    Bucket *f18; /* 0x18 */
};

struct Bucket {
    Node *head;  /* 0x00 */
    s32 x;       /* 0x04 */
    s32 y;       /* 0x08 */
};

extern Node *freeNodePool;
extern Bucket rootBucket;

/* Takes a node from bucket's free list. If the list is empty, it recursively takes a node from the next coarser bucket, splits it into two child nodes, and returns one; returns NULL when no level has a node. */ Node *allocBucketNode(Bucket *level) {
    Node *node;
    Node *newNode;
    Node *parentNode;

    if (level->head != NULL) {
        node = level->head;
        level->head = node->next;
        if (node->next != NULL) {
            node->next->prev = NULL;
        }
        if (node->f10 != NULL) {
            node->f14 = node->f10->f14;
        }
        return node;
    }
    if (level < &rootBucket) {
        parentNode = allocBucketNode(level + 1);
        newNode = freeNodePool;
        freeNodePool = newNode->next;
        node = freeNodePool;
        freeNodePool = node->next;
        newNode->next = level->head;
        level->head = newNode;
        newNode->prev = NULL;
        if (newNode->next != NULL) {
            newNode->next->prev = newNode;
        }
        newNode->f14 = NULL;
        newNode->f10 = node;
        newNode->f18 = level;
        newNode->pos.x = parentNode->pos.x + level->x;
        newNode->pos.y = parentNode->pos.y + level->y;
        node->f14 = parentNode;
        node->f10 = newNode;
        node->pos = parentNode->pos;
        node->f18 = level;
        return node;
    }
    return NULL;
}

