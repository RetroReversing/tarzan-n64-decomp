#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 freeListHead;
extern u32 heapStart;
extern u32 heapEnd;

typedef struct Block {
    struct Block *prev;
    struct Block *next;
    struct Block *free_prev;
    struct Block *free_next;
    s32 size;
    s32 *owner;
} Block;

typedef struct Node {
    s32 type;
    struct Node *prev;
    struct Node *next;
} Node;

/* Frees a heap block: clears its owner flag, unlinks it from its node list, merges it with free
 * neighbours and puts the result back on the free list. */
void freeHeapBlock(Node *node) {
    Block *block;
    Block *prevFree;
    s32 *owner;
    s32 nextSize;
    s32 prevSize;
    s32 mergedSize;
    Block *nextBlock;
    Node *nextNode;
    Node *prevNode;
    Block *merged;
    s32 newSize;

    if (((u32) heapStart < (u32) node) && ((u32) node < (u32) heapEnd)) {
        block = (Block *) node - 1;
        owner = block->owner;
        mergedSize = block->size;
        if (owner != NULL) {
            *owner = (node->type & ~0xFF) ? 0 : (*owner & 1);
        }
        prevNode = node->prev;
        if (prevNode != NULL) {
            nextNode = node->next;
            prevNode->next = nextNode;
            if (nextNode != NULL) {
                node->next->prev = prevNode;
            }
        }
        merged = block;
        nextBlock = merged->next;
        prevFree = (Block *) &freeListHead;
        if (nextBlock != NULL) {
            nextSize = nextBlock->size;
            if (nextSize & 1) {
                mergedSize += (nextSize & ~3) + 0x18;
                {
                    Block *fp = nextBlock->free_prev;
                    Block *fn = nextBlock->free_next;
                    fp->free_next = fn;
                    if (fn != NULL) {
                        nextBlock->free_next->free_prev = nextBlock->free_prev;
                    }
                }
                prevFree = nextBlock->free_prev;
                nextBlock = nextBlock->next;
            }
        }
        block = merged->prev;
        if (block != NULL) {
            prevSize = block->size;
            if (prevSize & 1) {
                merged = block;
                mergedSize += (prevSize & ~3) + 0x18;
                {
                    Block *fp = merged->free_prev;
                    Block *fn = merged->free_next;
                    fp->free_next = fn;
                    if (fn != NULL) {
                        merged->free_next->free_prev = merged->free_prev;
                    }
                }
                prevFree = merged->free_prev;
            }
            newSize = mergedSize | 1;
        } else {
            newSize = mergedSize | 1;
        }
        merged->size = newSize;
        block = prevFree->free_next;
        if (block != NULL) {
            for (;;) {
                if ((u32) mergedSize >= (u32) block->size) {
                    prevFree = block;
                    block = prevFree->free_next;
                    if (block != NULL) {
                        continue;
                    }
                }
                break;
            }
        }
        merged->next = nextBlock;
        if (nextBlock != NULL) {
            nextBlock->prev = merged;
        }
        {
            Block *fn = prevFree->free_next;
            merged->free_next = fn;
            if (fn != NULL) {
                fn->free_prev = merged;
            }
        }
        prevFree->free_next = merged;
        merged->free_prev = prevFree;
    }
}
