#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 hi : 8;
    u16 lo : 8;
} UV;

typedef struct {
    u16 f0;
    u16 f2;
    u8 pad4[0xC];
    u8 f10;
    u8 f11;
    u8 pad12[2];
    s16 f14;
    s16 f16;
    u8 pad18[4];
    s32 *f1C;
    s16 f20;
    u16 f22;
    UV f24;
    UV f26;
    UV f28;
    UV f2A;
} Obj;

typedef struct {
    s32 f0;
    u32 f4;
} Node;

typedef struct {
    u16 f0;
    u16 f2;
    u8 pad4[8];
} Entry;

typedef struct {
    u8 pad0[0xC];
    Entry *fC;
} Arg2;

Node *allocBucketNode(void *);
extern char tmemLoadTable[];

/* Looks up the texture node, copies its tile fields into the sprite, and computes its packed UV corners from the atlas entry. */ void initSpriteTileUVs(Obj *sprite, s32 arg1, Arg2 *atlas) {
    UV uvPair;
    Node *node;
    u32 nodeFlags;

    node = allocBucketNode(tmemLoadTable);
    sprite->f1C = (s32 *)node;
    if (node == NULL) {
        return;
    }
    sprite->f14 = (s16)node->f0;
    nodeFlags = ((Node *)sprite->f1C)->f4;
    sprite->f16 = (s16)nodeFlags;
    if (sprite->f0 != 0) {
        s32 y;
        uvPair.hi = ((u8 *)&sprite->f14)[1] * 2;
        y = ((nodeFlags >> 4) & 0x10) | 0xA0;
        sprite->f20 = y | (((sprite->f14 & 0xFF80) & 0x3FF) >> 6) | ((nodeFlags & 0x200) << 2);
    } else {
        uvPair.hi = ((u8 *)&sprite->f14)[1] * 4;
        sprite->f20 = ((nodeFlags >> 4) & 0x10) | ((((u16)sprite->f14 & 0x3FF) >> 6) | 0x20) | ((nodeFlags & 0x200) << 2);
    }
    uvPair.lo = ((u8 *)&sprite->f16)[1];
    sprite->f24 = uvPair;
    uvPair.hi += sprite->f10;
    sprite->f26 = uvPair;
    uvPair.lo += sprite->f11;
    sprite->f2A = uvPair;
    uvPair.hi -= sprite->f10;
    sprite->f28 = uvPair;
    {
        Entry *entry = &atlas->fC[sprite->f2];
        sprite->f22 = entry->f2;
    }
}

