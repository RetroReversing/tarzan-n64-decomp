#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    /* 0x00 */ u32 dl0;
    /* 0x04 */ u32 dl1;
    /* 0x08 */ s16 mtx;
    /* 0x0A */ s16 a;
    /* 0x0C */ s16 b;
    /* 0x0E */ s16 c;
    /* 0x10 */ s32 pad;
    /* 0x14 */ u32 prio;
} Entry;

extern Gfx *gfxWritePtr;
typedef struct { u8 pad[0x13088]; u8 m[1][0x40]; } MatPool;
extern MatPool *viewMtxAddr;
extern Entry *drawEntryWritePtr;
extern Entry drawEntries[];
extern Gfx overlayMatrix;

void queueSpriteRect(s32, s32, s32);

#define gSPMatrix_raw(pkt, m, p)         \
    {                                    \
        Gfx *_g = (pkt);                 \
        _g->words.w0 = 0xDA380000 | (p); \
        _g->words.w1 = (u32)(m);         \
    }

#define gSPMatrix2_raw(pkt, m, p)        \
    {                                    \
        Gfx *_g = (pkt);                 \
        _g->words.w0 = 0xDC380000 | (p); \
        _g->words.w1 = (u32)(m);         \
    }

#define gSPMoveWord_raw(pkt, _w0, _w1)   \
    {                                    \
        Gfx *_g = (pkt);                 \
        _g->words.w0 = (_w0);            \
        _g->words.w1 = (_w1);            \
    }

#define gSPDisplayList_raw(pkt, dl)      \
    {                                    \
        Gfx *_g = (pkt);                 \
        _g->words.w0 = 0xDE000000;       \
        _g->words.w1 = (u32)(dl);        \
    }

/* Draws the queued entries in priority order, skipping redundant sprite-rect, matrix and
 * display-list state changes. Each drawn entry's priority is cleared so it is not drawn again. */
void flushDrawEntries(void) {
    s32 start = 0;
    s32 count = drawEntryWritePtr - drawEntries;
    u32 prevPrio;
    s32 prevA;
    s32 prevB;
    s32 prevC;
    s32 prevMtx;
    u32 prevDl1;
    s32 best;
    s32 i;
    u32 maxPrio;
    Entry *e;
    Entry *base;
    s32 a, b, c, mtx;

    if (count >= 0x400) {
        while (1) {
        }
    }

    prevC = -9999;
    prevB = -9999;
    prevA = -9999;
    prevMtx = -2;
    prevDl1 = 0;
    prevPrio = -1;
    base = drawEntries;

    do {
        maxPrio = 0;
        for (i = start, best = -1; i < count; i++) {
            if (base[i].prio > maxPrio) {
                maxPrio = base[i].prio;
                best = i;
                if (maxPrio == prevPrio) {
                    break;
                }
            }
        }
        prevPrio = maxPrio;
        if (best >= 0) {
            e = (Entry *)(best * sizeof(Entry) + (u32)base);
            a = e->a;
            b = e->b;
            c = e->c;
            if (a != prevA || b != prevB || c != prevC) {
                prevA = a;
                prevB = b;
                prevC = c;
                queueSpriteRect(a, b, c);
            }
            mtx = e->mtx;
            if (mtx != prevMtx) {
                if (mtx == -1) {
                    gSPMatrix_raw(gfxWritePtr++, &overlayMatrix, 3);
                } else if (mtx & 0x8000) {
                    gSPMatrix2_raw(gfxWritePtr++, &viewMtxAddr->m[mtx & 0x7FFF], 0x0E);
                    gSPMoveWord_raw(gfxWritePtr++, 0xDB0C0000, 0x10000);
                } else {
                    gSPMatrix_raw(gfxWritePtr++, &viewMtxAddr->m[mtx], 3);
                }
                prevMtx = e->mtx;
            }
            if (e->dl1 != 0 && e->dl1 != prevDl1) {
                gSPDisplayList_raw(gfxWritePtr++, e->dl1);
            }
            prevDl1 = e->dl1;
            if (e->dl0 != 0) {
                gSPDisplayList_raw(gfxWritePtr++, e->dl0);
            }
            e->prio = 0;
            if (best <= start) {
                start++;
            } else if (best >= count - 1) {
                count--;
            }
        }
    } while (best >= 0);
}

