#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void updateItemPool(void);
extern s32 actorPool;
extern struct { u8 pad[4]; struct { s32 count; } *tbl; } pakDetectAndObjTbl;
extern u16 actorPoolEnd;
extern void *itemCallbacks;
extern u16 actorPoolStart;
extern struct { u8 pad[4]; s32 state; } objectUpdateCtx;
extern struct { u8 pad[4]; struct { s32 count; } *tbl; } vineList;

/* Runs once per frame over the object pool. Resets the pak and vine lists, runs the per-frame item hook, then updates each live object with its update callback and queues flagged objects into the pak and vine lists. */
void updateObjectPool(void) {
    void (*fn)(void);
    s32 i;
    s32 flags;
    u8 *obj;

    objectUpdateCtx.state = 1;
    pakDetectAndObjTbl.tbl->count = 0;
    vineList.tbl->count = 0;
    updateItemPool();
    fn = *(void (**)(void))((u8 *)itemCallbacks + 0x14);
    if (fn != NULL) {
        fn();
    }
    for (i = actorPoolStart; i < actorPoolEnd; i++) {
        obj = (u8 *)(actorPool + i * 0x54);
        if (*(s32 *)obj & 1) {
            flags = *(s32 *)(obj + 0x28);
            if (flags & 1) {
                (*(void (**)(void *))(obj + 0x30))(obj);
            }
            if (flags & 2) {
                ((void **)pakDetectAndObjTbl.tbl)[++pakDetectAndObjTbl.tbl->count] = obj;
            }
            if (flags & 0x1000) {
                ((void **)vineList.tbl)[++vineList.tbl->count] = obj;
            }
        }
    }
    objectUpdateCtx.state = 0;
}

