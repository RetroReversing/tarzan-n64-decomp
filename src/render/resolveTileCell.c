#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Out {
    u8 state;
    u8 b1;
    u16 val;
    void *p4;
    s32 p8;
} Out;

typedef struct Ent {
    s32 w[15];
} Ent;

typedef struct Ctx {
    s32 a;
    s32 b;
    Ent *tbl;
} Ctx;

/* Resolves one tile-layer cell into out: a 0x8000 value marks an empty cell, a value with only the flag bit is a special cell, and any other value points at its tile entry in the context table. */ void resolveTileCell(u16 *cell, Out *out, s32 arg2, s32 arg3, Ctx *ctx, void *arg5) {
    u16 value;
    Ent *entry;

    out->state = 1;
    value = *cell;
    if (value & 0x8000) {
        if ((value & 0xFFFF) == 0x8000) {
            out->state = 0;
            return;
        }
        out->state = 2;
        out->b1 = 0;
        out->p8 = 0;
        out->val = *cell;
        out->p4 = NULL;
        return;
    }
    out->state = 1;
    entry = ctx->tbl + *cell;
    out->p4 = entry;
    out->p8 = entry->w[3];
}

