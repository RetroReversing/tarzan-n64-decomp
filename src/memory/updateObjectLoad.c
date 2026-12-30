#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 queueFileLoadForEntry(s32, void *, void *);
s32 queueIdleEntryLoad(void *);
s32 findFreeBlock(s32, s32);
s32 heapFreeBlock(s32, s32 *);
s32 attachFileLoadRequest(s32, void *);
s32 calcObjectLoadSize(void);
s32 initAssetObject(void *, s32);
s32 initSpriteBatch(void *);
extern s32 quadBlockHeapHead;
extern void attachObjectLoadRequest(void);

/* Advances an object's load: if the heap can take the staged size, frees the staging block and marks obj as pending (-1). Otherwise it sets up the load record, starts the load callback, and stores the returned handle in obj+8. */ void updateObjectLoad(s32 block, void *obj) {
    s32 *heapCfg;
    s32 *loadRec;
    s32 pendingId;

    pendingId = -1;
    heapCfg = &quadBlockHeapHead;
    if (findFreeBlock((calcObjectLoadSize() + 3) >> 2, *heapCfg) == 0) {
        heapFreeBlock(block, heapCfg - 1);
        *(s32 *)((u8 *)obj + 8) = pendingId;
        queueIdleEntryLoad(obj);
    } else {
        loadRec = (s32 *)((u8 *)obj + 0x10);
        initAssetObject(loadRec, block);
        initSpriteBatch(loadRec);
        attachFileLoadRequest(block, (u8 *)obj + 0x20);
        *(s32 *)((u8 *)obj + 8) = queueFileLoadForEntry(*(s32 *)obj, &attachObjectLoadRequest, obj);
    }
}

