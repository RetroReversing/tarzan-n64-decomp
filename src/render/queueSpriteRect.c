#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern s32 screenHeight;
extern s16 viewportWidth;
extern s32 screenWidth;
extern Gfx *gfxWritePtr;
extern void *viewMtxAddr;

typedef struct Ent {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fa;
    s16 fc;
    s16 fe;
} Ent;

typedef struct Pool {
    u8 pad[0x1A090];
    Ent ent[32];
    s32 count;
} Pool;

/* Appends a sprite rectangle entry to the pool (up to 32) and emits its display-list command. */ /* Appends a sprite rectangle entry to the pool (up to 32) and emits its display-list command. */ void queueSpriteRect(s32 x, s32 y, s32 depth) {
    s32 viewWidth;
    s32 scaledX;
    Pool *pool;

    viewWidth = screenWidth * 4;
    scaledX = (x * viewWidth) / viewportWidth;
    y = y * 4;
    pool = (Pool *) viewMtxAddr;
    if (pool->count < 0x20) {
        Gfx *cmd;
        pool->ent[pool->count].f0 = viewWidth;
        pool->ent[pool->count].f2 = screenHeight * 4;
        pool->ent[pool->count].f4 = 0x1FF;
        pool->ent[pool->count].f6 = 0;
        pool->ent[pool->count].f8 = scaledX;
        pool->ent[pool->count].fa = y;
        pool->ent[pool->count].fc = depth + 0x1FF;
        pool->ent[pool->count].fe = 0;
        cmd = gfxWritePtr++;
        cmd->w0 = 0xDC080008;
        cmd->w1 = (u32) &pool->ent[pool->count];
        pool->count++;
    }
}

