#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to ReleaseSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
    u8 padFEF[9];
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

/* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. */ /* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. */ void ReleaseSoundEntity(s32 entityId) {
    SndNode *node;
    EntSnd *slot;
    EntSnd *entity;
    SndNode *lastNode;

    entityId = find_snd(entityId);
    if (entityId == -1) {
        return;
    }
    if (entityId >= 0) {
        if (sSoundEntities[entityId].active != 0 && sSoundEntities[entityId].busy == 0) {
            slot = &sSoundEntities[entityId];
            sSoundEntities[entityId].active = 0;
            for (node = slot->listF78; node != NULL; node = node->next) {
                sndStopHandle(node->h);
            }
            for (node = slot->listF7C; node != NULL; node = node->next) {
                sndStopHandle(node->h);
            }
            entity = &sSoundEntities[entityId];
            lastNode = entity->listF78;
            if (lastNode != NULL) {
                while (lastNode->next != NULL) {
                    lastNode = lastNode->next;
                }
                if (sndFreeNodes != NULL) {
                    lastNode->next = sndFreeNodes;
                    sndFreeNodes->prev = lastNode;
                }
                sndFreeNodes = entity->listF78;
                entity->listF78 = NULL;
            }
            lastNode = entity->listF7C;
            if (lastNode != NULL) {
                while (lastNode->next != NULL) {
                    lastNode = lastNode->next;
                }
                if (sndFreeNodes != NULL) {
                    lastNode->next = sndFreeNodes;
                    sndFreeNodes->prev = lastNode;
                }
                sndFreeNodes = entity->listF7C;
                entity->listF7C = NULL;
            }
        }
    } else {
        entityId &= 0x7FFFFFFF;
        if (sSoundEntities[entityId].active != 0 && sSoundEntities[entityId].busy == 0) {
            sSoundEntities[entityId].flags |= 8;
        }
    }
}

