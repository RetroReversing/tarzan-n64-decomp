#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void *poolFreeListHead;

/* Pops the first node off freeListHead and returns it, or NULL when the list is empty. The next pointer is at offset 8. */ void *popFreeListNode(void) {
    void *node;
    node = poolFreeListHead;
    if (poolFreeListHead != NULL) {
        node = poolFreeListHead;
        poolFreeListHead = *(void **)((u8 *)poolFreeListHead + 8);
    }
    return node;
}

