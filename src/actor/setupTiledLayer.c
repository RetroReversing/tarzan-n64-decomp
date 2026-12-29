#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} UnkC;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Sub1C;

typedef struct {
    s32 flags;      /* 0x00 */
    s32 w;          /* 0x04 */
    s32 h;          /* 0x08 */
    s32 shift_w;    /* 0x0C */
    s32 shift_h;    /* 0x10 */
    Sub1C sub;      /* 0x14 */
    u8 unk30;       /* 0x30 */
    u8 unk31;       /* 0x31 */
    u8 unk32;       /* 0x32 */
    u8 unk33;       /* 0x33 */
    u16 data[1];    /* 0x34 */
} SrcObj;

typedef struct {
    s32 flags;      /* 0x00 */
    s32 unk4;       /* 0x04 */
    u8 unk8;        /* 0x08 */
    u8 unk9;        /* 0x09 */
    u8 unkA;        /* 0x0A */
    u8 unkB;        /* 0x0B */
    UnkC *unkC;     /* 0x0C */
    UnkC *unk10;    /* 0x10 */
    s32 unk14;      /* 0x14 */
    s32 unk18;      /* 0x18 */
    s32 unk1C;      /* 0x1C */
    s32 unk20;      /* 0x20 */
    s32 shift_w;    /* 0x24 */
    s32 shift_h;    /* 0x28 */
    s32 tile_w;     /* 0x2C */
    s32 tile_h;     /* 0x30 */
    s32 mask_w;     /* 0x34 */
    s32 mask_h;     /* 0x38 */
    s32 unk3C;      /* 0x3C */
    Sub1C sub;      /* 0x40 */
    s32 unk5C;      /* 0x5C */
} DstObj;

void *allocQuadBlock(s32, s32 *);
void resolveTileCell(u16 *, UnkC *, s32, s32, s32, DstObj *);
extern s32 quadBlockHeap;

/* Copies a source object into the destination layer and, when the layer is not already built, allocates its two cell arrays and fills them tile by tile, repeating the first columns for the wrap-around. */ void setupTiledLayer(SrcObj *srcObj, DstObj *dstObj, s32 ownerTag) {
    UnkC *cellPtrs[2];
    s32 cellBytes;
    s32 col;
    s32 rowIdx;
    s32 extraCols;
    u16 *srcCell;
    u16 *rowStart;

    dstObj->flags = srcObj->flags | 2;
    dstObj->unk8 = srcObj->unk30;
    dstObj->unk9 = srcObj->unk31;
    dstObj->unkA = srcObj->unk32;
    dstObj->unkB = srcObj->unk33;
    dstObj->shift_w = srcObj->shift_w;
    dstObj->shift_h = srcObj->shift_h;
    dstObj->tile_w = 1 << srcObj->shift_w;
    dstObj->tile_h = 1 << srcObj->shift_h;
    dstObj->mask_w = dstObj->tile_w - 1;
    dstObj->mask_h = dstObj->tile_h - 1;
    dstObj->unk1C = dstObj->tile_w * srcObj->w;
    dstObj->unk20 = dstObj->tile_h * srcObj->h;
    dstObj->sub = srcObj->sub;
    dstObj->unk5C = ownerTag;
    if (!(dstObj->flags & 1)) {
        extraCols = 0;
        if (dstObj->sub.unk14 > 0) {
            extraCols = (dstObj->tile_w + 0x1FF) / dstObj->tile_w;
        }
        dstObj->unk14 = srcObj->w + extraCols;
        dstObj->unk18 = srcObj->h;
        cellBytes = (srcObj->w + extraCols) * srcObj->h * sizeof(UnkC);
        dstObj->unkC = allocQuadBlock(cellBytes, &quadBlockHeap);
        dstObj->unk10 = allocQuadBlock(cellBytes, &quadBlockHeap);
        cellPtrs[0] = dstObj->unkC;
        cellPtrs[1] = dstObj->unk10;
        rowStart = srcObj->data;
        rowIdx = srcObj->h;
        while (--rowIdx != -1) {
            srcCell = rowStart;
            col = srcObj->w;
            while (--col != -1) {
                resolveTileCell(srcCell, cellPtrs[0], dstObj->tile_w, dstObj->tile_h, ownerTag, dstObj);
                *cellPtrs[1] = *cellPtrs[0];
                srcCell++;
                cellPtrs[0]++;
                cellPtrs[1]++;
            }
            for (col = 0; col < extraCols; col++) {
                resolveTileCell(&rowStart[col % srcObj->w], cellPtrs[0], dstObj->tile_w, dstObj->tile_h, ownerTag, dstObj);
                *cellPtrs[1] = *cellPtrs[0];
                cellPtrs[0]++;
                cellPtrs[1]++;
            }
            rowStart += srcObj->w;
        }
    }
}

