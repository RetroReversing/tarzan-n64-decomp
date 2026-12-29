#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initAssetObject(s32, s32);                    /* extern */
M2C_UNK initSpriteBatch(s32);                         /* extern */

/* Stores the owner and header in a sprite entry, then initializes its asset object and sprite batch. */ void initSpriteEntry(void *entry, s32 owner, s32 header) {
    s32 asset;

    asset = entry + 0x10;
    M2C_FIELD(entry, s32 *, 0xC) = owner;
    M2C_FIELD(entry, s32 *, 0x20) = header;
    initAssetObject(asset, header);
    initSpriteBatch(asset);
}

