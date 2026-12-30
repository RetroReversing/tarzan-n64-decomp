#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 file;
    s32 offset;
    s32 size;
    s32 flags;
    void (*cb)(void *, void *);
    void **dst;
} CacheEntry;

typedef struct {
    s32 delay;
    void *buf;
    s32 head;
    s32 count;
    s32 pending;
    CacheEntry entries[16];
} CacheQueue;

void heapCompactAll(void *);
s32 findFreeBlock(s32, s32);
void *heapAllocOrCompact(s32, void *);
void *allocQuadBlock(s32, void *);
void heapFreeBlock(void *, void *);
void attachFileLoadRequest(void *, void **);
void tickQuadBlockFrame(void);
s32 getPendingFileLoads(void);
s32 loadCompressedBlocks(s32, s32, void *, s32);
void setQueuedSfxVolume(s32);

typedef struct {
    s32 unk0;
    s32 unk4;
} Pool;

extern Pool quadBlockHeap;
extern CacheQueue fileLoadQueue;

/* Pumps the file load queue: waits out the delay, finishes the current read,
   then starts the next queued load. Returns the number of pending loads. */
s32 updateFileLoadQueue(void) {
    CacheQueue *q = &fileLoadQueue;
    CacheEntry *entry;
    s32 status;
    s32 bufSize;

    if (q->delay != 0) {
        q->delay--;
        if (q->delay == 0 && q->count == 0 && q->buf == 0 && q->pending != 0) {
            q->delay = 0;
            q->pending = 0;
        }
        return q->count + 1;
    }
    if (q->buf != 0) {
        status = getPendingFileLoads();
        if (status > 0) {
            return q->count + 1;
        }
        if (status < 0) {
            heapFreeBlock(q->buf, &quadBlockHeap);
        } else {
            entry = &q->entries[q->head];
            if (entry->file == 0) {
                heapFreeBlock(q->buf, &quadBlockHeap);
            } else if (entry->cb != 0) {
                entry->cb(q->buf, entry->dst);
            } else {
                *entry->dst = q->buf;
                if (entry->flags == 1) {
                    attachFileLoadRequest(q->buf, entry->dst);
                } else {
                    *entry->dst = q->buf;
                }
            }
            q->buf = 0;
            q->delay = 0;
            q->head = (q->head + 1) & 0xF;
            q->count--;
        }
    }
    if (q->count != 0) {
        entry = &q->entries[q->head];
        if (entry->file == 0) {
            q->head = (q->head + 1) & 0xF;
            return --q->count;
        }
        if (entry->flags == 0) {
            q->buf = allocQuadBlock((entry->size + 0x7FF) / 0x800 * 0x800, &quadBlockHeap);
        } else {
            bufSize = (entry->size + 0x7FF) / 0x800 * 0x200;
            if (findFreeBlock(bufSize, quadBlockHeap.unk4) == 0) {
                tickQuadBlockFrame();
                if (findFreeBlock(bufSize, quadBlockHeap.unk4) == 0) {
                    heapCompactAll(&quadBlockHeap);
                    if (findFreeBlock(bufSize, quadBlockHeap.unk4) == 0) {
                        return q->count + 1;
                    }
                }
            }
            q->buf = heapAllocOrCompact((entry->size + 0x7FF) / 0x800 * 0x800, &quadBlockHeap);
        }
        setQueuedSfxVolume(0);
        if (loadCompressedBlocks(entry->file, entry->offset / 0x800, q->buf, (entry->size + 0x7FF) / 0x800) < 0) {
            heapFreeBlock(q->buf, &quadBlockHeap);
            q->buf = 0;
        }
    }
    return q->count + (q->buf != 0) + q->delay;
}
