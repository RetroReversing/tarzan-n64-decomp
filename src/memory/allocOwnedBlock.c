#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct Block {
    struct Block *prev;
    struct Block *next;
    struct Block *free_prev;
    struct Block *free_next;
    s32 size;
    void *owner;
} Block;

typedef struct Node {
    s32 type;
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct Owner {
    u8 pad0[0x8];
    Node *next;
    u8 padC[0x38];
    u16 flags;
} Owner;

extern Block *ownedHeapFreeStart;

/* Allocates a block from the free list for an owner, splitting off the unused tail when it is big enough, and links a new node at the end of the owner's list; sets the owner's out-of-memory flag and returns NULL when nothing fits. */ void *allocOwnedBlock(Owner *ownerList, s32 requestSize, s32 nodeType, Node *reuseNode) {
    Block *freeCursor;
    Block *block;
    Block *neighbor;
    s32 alignedSize;
    s32 totalSize;
    s32 blockSize;
    s32 mask;
    Node *lastNode;
    Node *newNode;

    freeCursor = ownedHeapFreeStart;
    alignedSize = (requestSize + 3) & ~3;
    totalSize = (requestSize + 0x1B) & ~3;
    mask = ~3;

    if (freeCursor != NULL) {
    loop:
        blockSize = freeCursor->size & mask;
        if (blockSize >= alignedSize) {
            Block *retBlock = freeCursor;
            block = freeCursor;
            if (blockSize > totalSize + 8) {
                freeCursor = (Block *)((u8 *)freeCursor + totalSize);
                neighbor = block->next;
                if (neighbor != NULL) {
                    neighbor->prev = freeCursor;
                }
                freeCursor->next = neighbor;
                freeCursor->prev = block;
                block->next = freeCursor;
                block->size = alignedSize;
                blockSize -= totalSize;
                freeCursor->size = blockSize | 1;
                neighbor = block->free_prev;
                freeCursor->free_prev = neighbor;
                if (neighbor != NULL) {
                    neighbor->free_next = freeCursor;
                }
                neighbor = block->free_next;
                freeCursor->free_next = neighbor;
                if (neighbor != NULL) {
                    neighbor->free_prev = freeCursor;
                }
                block->free_prev = NULL;
                block->free_next = NULL;
            } else {
                freeCursor->size = blockSize;
                {
                    Block *fp = freeCursor->free_prev;
                    Block *fn = freeCursor->free_next;
                    fp->free_next = fn;
                    if (fn != NULL) {
                        freeCursor->free_next->free_prev = freeCursor->free_prev;
                    }
                }
                freeCursor->free_prev = NULL;
                freeCursor->free_next = NULL;
            }
            retBlock->owner = ownerList;
            lastNode = (Node *)ownerList;
            while (lastNode->next != NULL) {
                lastNode = lastNode->next;
            }
            newNode = (Node *)(block + 1);
            if (reuseNode != NULL) {
                reuseNode->type = nodeType;
                reuseNode->prev = lastNode;
            } else {
                newNode->type = nodeType;
                newNode->prev = lastNode;
                newNode->next = NULL;
            }
            lastNode->next = newNode;
            return newNode;
        }
        freeCursor = freeCursor->free_next;
        if (freeCursor != NULL) {
            goto loop;
        }
    }

    ownerList->flags |= 1;
    return NULL;
}

