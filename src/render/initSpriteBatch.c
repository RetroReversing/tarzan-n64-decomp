#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void initPoolEntryBatch(void *); /* matched callee */
M2C_UNK initSpriteTileUVs(s32, s32, void *);            /* extern */
M2C_UNK setupTiledLayers(void *);                      /* extern */

/* Sets up each sprite in a batch: runs the batch prologue, initializes the sprites from the list, then runs the batch epilogue. */ void initSpriteBatch(void *batch) {
    s32 tileBase;
    s32 remaining;
    s32 sprite;

    sprite = M2C_FIELD(batch, s32 *, 8);
    tileBase = M2C_FIELD(batch, s32 *, 0x10);
    initPoolEntryBatch(batch);
    remaining = M2C_FIELD(batch, s32 *, 0);
    remaining = remaining - 1;
    if (remaining != -1) {
        do {
            initSpriteTileUVs(sprite, tileBase, batch);
            remaining -= 1;
            sprite += 0x3C;
        } while (remaining != -1);
    }
    setupTiledLayers(batch);
}
