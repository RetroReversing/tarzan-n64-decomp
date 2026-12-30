#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x3C];
} Elem0;

typedef struct {
    u8 pad[0xC];
} Elem1;

typedef struct {
    u8 pad[0xC];
    void *ptrC;
} Elem2;

typedef struct {
    s32 count;
    Elem2 items[1];
} Sub2;

typedef struct {
    u8 pad[4];
    s32 off4;
} Ptr14;

typedef struct {
    s32 count0;
    s32 count4;
    Elem0 *arr8;
    Elem1 *arrC;
    void *ptr10;
    Ptr14 *ptr14;
    s32 f18;
    void *ptr1C;
} Obj;

void releaseEntryHandle(void *);
void releasePoolNode(void *);
void releaseVertexArrayEntry(void *);
s32 heapFreeBlock(void *, void *);
extern u8 quadBlockHeap[];

/* Frees everything an object owns: the element arrays, the sub-list entries and the buffers at ptr10,
   ptr1C and ptr14, clearing each pointer as it goes. */
/* Frees everything an object owns: the element arrays (arr8, arrC), the sub-list entries under ptr14, and the buffers at ptr1C and ptr10, clearing each pointer as it goes. */ void releaseObjectResources(Obj *obj) {
    s32 i;
    Elem0 *elems0;
    Elem1 *elems1;
    Ptr14 *ptr14;

    elems0 = obj->arr8;
    elems1 = obj->arrC;
    i = obj->count0;
    while (--i != -1) {
        releaseEntryHandle(elems0++);
    }
    i = obj->count4;
    while (--i != -1) {
        releaseVertexArrayEntry(elems1++);
    }
    ptr14 = obj->ptr14;
    if (ptr14 != NULL && ptr14->off4 != 0) {
        Sub2 *sub = (Sub2 *)((u8 *)ptr14 + (ptr14->off4 + 4));
        Elem2 *elem2 = sub->items;
        i = sub->count;
        while (--i != -1) {
            releasePoolNode(elem2->ptrC);
            elem2++;
        }
    }
    if (obj->arr8 != NULL) {
        heapFreeBlock(obj->arr8, quadBlockHeap);
    }
    obj->arr8 = NULL;
    if (obj->arrC != NULL) {
        heapFreeBlock(obj->arrC, quadBlockHeap);
    }
    obj->arrC = NULL;
    if (obj->ptr1C != NULL) {
        heapFreeBlock(obj->ptr1C, quadBlockHeap);
    }
    obj->ptr1C = NULL;
    obj->f18 = 0;
    if (obj->ptr10 != NULL) {
        heapFreeBlock(obj->ptr10, quadBlockHeap);
        obj->ptr10 = NULL;
    }
}

