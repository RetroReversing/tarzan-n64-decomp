#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to sndStopEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct SndNode { struct SndNode *next; struct SndNode *prev; s32 h; } SndNode;

typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0x410];
    u8 tbl528[0x80];   /* 0x528 */
    u8 pad5A8[0x9D0];
    struct SndNode *listF78;   /* 0xF78 */
    struct SndNode *listF7C;   /* 0xF7C */
    u8 padF80[0x40];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x1E];
    s32 wFE4;          /* 0xFE4 */
    s32 wFE8;          /* 0xFE8 */
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[1];
    s32 wFF0;          /* 0xFF0 */
    u8 padFF4[4];
} EntSnd;

extern EntSnd sSoundEntities[];

static inline s32 find_snd(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntities[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntities[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

extern SndNode *sndFreeNodes;
void sndStopHandle(s32);

/* Stops a sound entity: stops its active nodes, moves both node lists onto the free list, or else clears its wFF0 when not busy. */ /* Stops a sound entity's nodes and returns both node lists to the free list; otherwise clears its wFF0 when not busy. */ /* Stops the sound entry for id: stops its active nodes and moves both node lists onto the free list; otherwise clears the entry's wFF0 when not busy. */ void sndStopEntity(s32 entIdx) {
    SndNode *node;
    EntSnd *entry;
    EntSnd *freedEnt;
    SndNode *tail;

    entIdx = find_snd(entIdx);
    if (entIdx == -1) {
        return;
    }
    if (entIdx >= 0) {
        if (sSoundEntities[entIdx].active != 0 && sSoundEntities[entIdx].busy == 0) {
            entry = &sSoundEntities[entIdx];
            sSoundEntities[entIdx].active = 0;
            for (node = entry->listF78; node != NULL; node = node->next) {
                sndStopHandle(node->h);
            }
            for (node = entry->listF7C; node != NULL; node = node->next) {
                sndStopHandle(node->h);
            }
            freedEnt = &sSoundEntities[entIdx];
            tail = freedEnt->listF78;
            if (tail != NULL) {
                while (tail->next != NULL) {
                    tail = tail->next;
                }
                if (sndFreeNodes != NULL) {
                    tail->next = sndFreeNodes;
                    sndFreeNodes->prev = tail;
                }
                sndFreeNodes = freedEnt->listF78;
                freedEnt->listF78 = NULL;
            }
            tail = freedEnt->listF7C;
            if (tail != NULL) {
                while (tail->next != NULL) {
                    tail = tail->next;
                }
                if (sndFreeNodes != NULL) {
                    tail->next = sndFreeNodes;
                    sndFreeNodes->prev = tail;
                }
                sndFreeNodes = freedEnt->listF7C;
                freedEnt->listF7C = NULL;
            }
        }
        sSoundEntities[entIdx].busy = 1;
    } else {
        entIdx &= 0x7FFFFFFF;
        if (sSoundEntities[entIdx].active != 0 && sSoundEntities[entIdx].busy == 0) {
            sSoundEntities[entIdx].wFF0 = 0;
        }
    }
}

