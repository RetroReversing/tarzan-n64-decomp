#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef union {
    struct {
        u32 w0;
        u32 w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    short ob[3];
    unsigned short flag;
    short tc[2];
    unsigned char cn[4];
} Vtx_t;

typedef union {
    Vtx_t v;
    long long force_structure_alignment;
} Vtx;

typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x14];
    s16 m18;
    s16 m1A;
    char pad1C[0x1C];
    u16 m38;
    u16 m3A;
} TexInfo;

typedef struct {
    char pad0[0x14];
    s32 m14;
} TexDataHeader;

typedef struct {
    char pad0[0x18];
    TexInfo *m18;
    char pad1C[0x4];
    TexDataHeader *m20;
} SubObj;

typedef struct {
    s32 flags;
    SubObj *m4;
    s32 m8;
    s16 mC;
    s16 mE;
    s16 m10;
    s16 m12;
    char pad14[0x10];
    s32 m24;
    char pad28[0xC];
    s32 m34;
} Obj;

s32 allocTexturedQuadBlock(void);
s32 appendDrawEntry(Gfx *, char *, s32, s32, s32, s32, s32);

extern Vtx *quadBlockCursor;
extern s32 quadBlockFreeCount;
extern char texQuadDl[];
extern s32 texQuadSortCounter;
extern s32 projectionScale[];
extern Gfx *gfxWritePtr;

/* Appends a textured, lit quad (one sprite tile of a 4-vertex strip) to the display list. */
void appendTexturedQuadDl(Obj *obj, s32 baseTag) {
    Vtx *quadVerts;
    Gfx *dl;
    SubObj *subObj;
    s32 *texTable;
    u32 *palTable;
    TexInfo *texInfo;
    s32 *dataBase;
    s32 *palEntry;
    u32 *texEntry;
    s32 tableOffset;
    u32 texOffset;
    s32 palOffset;
    s32 is8bit;
    s32 texWidth;
    s32 texHeight;
    s32 dxtNum;
    s32 lrs;
    u8 fmt;
    s32 r;
    s32 g;
    s32 b;
    s32 a;
    s32 i;
    s32 corner;
    u16 subIdx;
    s32 depth;

    if (quadBlockCursor == 0 || quadBlockFreeCount == 0) {
        allocTexturedQuadBlock();
    }
    quadBlockFreeCount--;
    quadVerts = (Vtx *)((u8 *)quadBlockCursor + (quadBlockFreeCount << 6));
    if (quadVerts != 0) {
        dl = gfxWritePtr;
        appendDrawEntry(dl, texQuadDl, -1, ((baseTag + obj->m34 + (texQuadSortCounter++ * 2)) & 0x0FFFFFFF) | 0x20000000, 0, 0, 0);

        { Gfx *_g = (dl)++;               _g->words.w0 = (0xE7000000);            _g->words.w1 = (0); }
        if (obj->flags & 1) {
            { Gfx *_g = (dl)++;               _g->words.w0 = (0xE200001C);            _g->words.w1 = (0x00404240); }
        } else {
            { Gfx *_g = (dl)++;               _g->words.w0 = (0xE200001C);            _g->words.w1 = (0x0C087008); }
        }

        {
            Gfx *g1 = dl++;
            Gfx *g2;
            Gfx *g3;
            subObj = obj->m4;
            g2 = dl++;
            g3 = dl++;
            texTable = (s32 *)((u8 *)subObj->m20 + (subObj->m20->m14 + 0x14));
            texInfo = &subObj->m18[obj->m8 & 0xFFF];
            tableOffset = *texTable;
            dataBase = (s32 *)((u8 *)texTable + tableOffset);
            palTable = (u32 *)(texTable + 1);
            texEntry = &palTable[texInfo->m38];
            texOffset = *texEntry;
            palEntry = &dataBase[texInfo->m2];
            palOffset = *palEntry;
            g1->words.w0 = 0xFD100000;
            g1->words.w1 = (u32)((u8 *)palEntry + palOffset);
            g2->words.w0 = 0xE6000000;
            g2->words.w1 = 0;
            g3->words.w0 = 0xF0000000;
            g3->words.w1 = ((texInfo->m0 != 0) ? 0x063FC000 : 0x0603C000);
        }
        { Gfx *_g = (dl)++;               _g->words.w0 = (0xE7000000);            _g->words.w1 = (0); }

        is8bit = texInfo->m0 != 0;
        subIdx = texInfo->m38;
        texWidth = subObj->m18[subIdx].m18 << (2 - is8bit);
        texHeight = subObj->m18[subIdx].m1A;
        fmt = ((u8 *)&palTable[subIdx])[3];
        i = texWidth / (0x10 >> is8bit);

        {
            Gfx *g1 = dl++;
            Gfx *g2 = dl++;
            Gfx *g3 = dl++;
            g1->words.w0 = 0xFD500000;
            g1->words.w1 = (u32)((u8 *)texEntry + (texOffset >> 8));
            g2->words.w0 = 0xE6000000;
            g2->words.w1 = 0;
            g3->words.w0 = 0xF3000000;
            dxtNum = 0x800;
            if (i > 0) {
                dxtNum = i + 0x7FF;
            }
            lrs = texWidth * texHeight;
            lrs += 3;
            lrs -= is8bit * 2;
            lrs = (lrs >> (2 >> is8bit)) - 1;
            {
                s32 lrs_c;
                s32 hiWord = ((is8bit + 4) & 7) << 24;
                lrs_c = lrs;
                if (lrs_c >= 0x800) {
                    lrs_c = 0x7FF;
                }
                g3->words.w1 = hiWord | ((lrs_c & 0xFFF) << 12) | ((i > 0 ? dxtNum / i : dxtNum) & 0xFFF);
            }
        }

        if (fmt == 0) {
            Gfx *g1 = dl++;
            Gfx *g2;
            g1->words.w0 = 0xF5400000 | (is8bit << 19) | ((((((texWidth >> 1) << is8bit) + 7) >> 3) & 0x1FF) << 9);
            g1->words.w1 = 0x000C0300;
            g2 = dl++;
            g2->words.w0 = 0xF2000000;
            g2->words.w1 = ((((texWidth - 1) * 4) & 0xFFF) << 12) | (((texHeight - 1) * 4) & 0xFFF);
        }

        { Gfx *_g = (dl)++;               _g->words.w0 = ((((fmt & 7) << 8) | 0xD7000002));            _g->words.w1 = (0x80008000); }

        if (obj->flags & 0x18) {
            s32 col = obj->m24;
            r = (s32)((f32)(col & 0xFF) * 1.8);
            if (r >= 0x100) {
                r = 0xFF;
            }
            g = (s32)((f32)((col >> 8) & 0xFF) * 1.8);
            if (g >= 0x100) {
                g = 0xFF;
            }
            b = (s32)((f32)((col >> 16) & 0xFF) * 1.8);
            if (b >= 0x100) {
                b = 0xFF;
            }
        } else {
            r = 0xFF;
            g = 0xFF;
            b = 0xFF;
        }
        a = 0x80;

        for (corner = 0; corner < 4; corner++) {
            s32 x = obj->mC;
            s32 y = obj->mE;
            s32 s;
            s32 t;
            if (corner & 1) {
                x += obj->m10;
            }
            if (corner & 2) {
                y += obj->m12;
            }
            s = 0;
            t = 0;
            if (corner & 1) {
                s = obj->m10 << 6;
            }
            if (corner & 2) {
                t = obj->m12 << 6;
            }
            quadVerts[corner].v.tc[0] = s;
            quadVerts[corner].v.tc[1] = t;
            quadVerts[corner].v.flag = 0;
            quadVerts[corner].v.ob[0] = x;
            quadVerts[corner].v.ob[1] = y;
            depth = projectionScale[0];
            quadVerts[corner].v.cn[0] = r;
            quadVerts[corner].v.cn[1] = g;
            quadVerts[corner].v.cn[2] = b;
            quadVerts[corner].v.cn[3] = a;
            quadVerts[corner].v.ob[2] = depth;
        }

        {
            Gfx *g1 = dl++;
            Gfx *g2;
            Gfx *g3;
            g1->words.w0 = 0x01004008;
            g1->words.w1 = (u32)quadVerts;
            g2 = dl++;
            g2->words.w0 = 0x07000204;
            g2->words.w1 = 0x00040206;
            g3 = dl++;
            g3->words.w0 = 0xDF000000;
            g3->words.w1 = 0;
        }
        gfxWritePtr = dl;
    }
}

