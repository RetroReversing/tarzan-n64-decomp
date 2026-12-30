#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 x : 16;
    s32 y : 16;
} S16Pair;

typedef struct {
    s32 x;
    s32 y;
} Vec2i;

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Viewport;

typedef struct {
    u16 flags;
    u16 palIdx;
    u8 pad04[0x04];
    s16 w;
    s16 h;
    s16 x;
    s16 y;
    u8 pad10[0x08];
    s16 texW;
    s16 texH;
    u8 pad1C[0x14];
    s32 frame;
    u8 pad34[0x04];
    u16 texIdx;
    u16 pad3A;
} Tile;

typedef struct {
    u8 pad00[0x10];
    void *texData;
} TileSet;

typedef struct {
    u8 kind;
    u8 pad01;
    u16 fillColor;
    Tile *tile;
    s32 unk08;
} Cell;

typedef struct {
    s32 unk00;
    s32 unk04;
    u8 unk08;
    u8 unk09;
    u8 unk0A;
    u8 flags;
    Cell *cells[2];
    s32 width;
    s32 height;
    s32 unk1C;
    s32 unk20;
    s32 shiftW;
    s32 shiftH;
    s32 tileW;
    s32 tileH;
    s32 maskW;
    s32 maskH;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 wrapX;
    s32 unk58;
    TileSet *tileSet;
} Layer;

#define PKT(gfx, a, b) { Gfx *_g = (gfx)++; _g->w0 = (u32)(a); _g->w1 = (u32)(b); }

void appendDrawEntry(Gfx *, s32, s16, s32, u16, u16, s32);
extern s16 viewportX;
extern s16 viewportY;
extern s16 viewportW;
extern s16 viewportH;
extern s32 rdpStateSetupDl;
extern s32 layerRdpStateDL;
extern s32 rdpStateHiResDL;
extern s32 bandRdpStateDL;
extern s32 frameCounter;
extern s16 colorBandTop;
extern s32 drawEntryIndex;
extern s32 screenHeight;
typedef struct { s16 w; } VpW;
extern VpW viewportWidth;
extern s32 screenWidth;
extern Gfx *gfxWritePtr;

/* Clips a scrolling tile layer to the viewport and appends its display list: textured tile quads first, then solid-colour cells, and records the lowest band row. */ void drawTiledLayer(Layer *layer, Vec2i *offset) {
    Cell *rowPtr;
    Cell *savedRowPtr;
    Cell *cell;
    s32 numCols;
    s32 startX;
    s32 maxY;
    s32 isHiRes;
    s32 startY;
    s32 savedRows;
    s32 numRows;
    s32 cols;
    s32 *palBase;
    u32 *texList;
    s32 dsdx;
    s32 c16;
    s32 dsdy_hi;
    s32 dsdy;
    void *lastTex;
    void *lastPal;
    u32 lastFill;
    Gfx *gfx;
    f32 scale;
    f32 scaleY;
    register S16Pair cur;
    s32 ulx, lrx, uly, lry;
    s32 skip;
    s32 rem;
    Viewport *vp = (Viewport *)&viewportX;

    dsdy = 0x400;
    lastTex = (void *)-1;
    lastPal = (void *)-1;
    rowPtr = *(Cell **)((u8 *)layer + ((frameCounter & 1) << 2) + 0xC);
    scaleY = 4.0f;

    if (offset->y < 0) {
        s32 skipY = (viewportY - offset->y) >> layer->shiftH;
        if (skipY >= layer->height) {
            return;
        }
        cur.y = viewportY - ((viewportY - offset->y) & layer->maskH);
        numRows = ((viewportH - cur.y) + layer->maskH) >> layer->shiftH;
        rem = layer->height - skipY;
        if (rem < numRows) {
            numRows = rem;
        }
        rowPtr += skipY * layer->width;
    } else {
        numRows = ((viewportH - offset->y) + layer->maskH) >> layer->shiftH;
        if (numRows <= 0) {
            return;
        }
        if (numRows >= layer->height) {
            numRows = layer->height;
        }
        cur.y = offset->y;
    }

    if (layer->wrapX != 0) {
        s32 sx = offset->x + vp->x;
        rowPtr += sx >> layer->shiftW;
        startX = vp->x - (sx & layer->maskW);
        numCols = ((vp->w - startX) + layer->maskW) >> layer->shiftW;
        if (numCols <= 0) {
            return;
        }
    } else if (offset->x < 0) {
        skip = vp->x - offset->x;
        rowPtr += skip >> layer->shiftW;
        skip >>= layer->shiftW;
        if (skip >= layer->width) {
            return;
        }
        startX = vp->x - ((vp->x - offset->x) & layer->maskW);
        numCols = ((vp->w - startX) + layer->maskW) >> layer->shiftW;
        if (numCols <= 0) {
            return;
        }
        if (layer->width - skip < numCols) {
            numCols = layer->width - skip;
        }
    } else {
        if (offset->x >= vp->w) {
            return;
        }
        startX = offset->x;
        numCols = ((vp->w - offset->x) + layer->maskW) >> layer->shiftW;
        if (numCols <= 0) {
            return;
        }
        if (layer->width < numCols) {
            numCols = layer->width;
        }
    }

    gfx = gfxWritePtr;
    appendDrawEntry(gfx, 0, -1, drawEntryIndex + 0xF0000000, 0, 0, 0);
    drawEntryIndex++;
    c16 = 16;
    isHiRes = 0;
    if (layer->flags & 2) {
        isHiRes = 1;
    }
    if (isHiRes) {
        if (layer->flags & 1) {
            PKT(gfx, 0xDE000000, &layerRdpStateDL);
        } else {
            PKT(gfx, 0xDE000000, &rdpStateHiResDL);
        }
        scale = 4.0f;
        dsdx = 0x1000;
    } else {
        PKT(gfx, 0xDE000000, &rdpStateSetupDl);
        { s32 _d = viewportWidth.w; scale = ((f32)screenWidth / (f32)_d) * 4.0f; }
        dsdx = (s32)(4096.0f / scale);
    }
    { u8 fl = layer->flags; PKT(gfx, 0xE2001E01, fl & 1); }
    {
        s32 *texBase = (s32 *)layer->tileSet->texData;
        s32 *dir = (s32 *)((u8 *)(texBase + 5) + texBase[5]);
        savedRowPtr = rowPtr;
        maxY = 0;
        texList = (u32 *)dir;
        palBase = (s32 *)((u8 *)texList + *texList);
        texList++;
    }
    savedRows = numRows;
    startY = cur.y;
        while (--numRows != -1) {
        dsdy_hi = dsdy << 16;
        cur.x = startX;
        cell = rowPtr;
        uly = (s32)((f32)cur.y * scaleY);
        cols = numCols;
        if (uly <= screenHeight * 4) {
            while (--cols != -1) {
                if (cell->kind == 1) {
                    Tile *t = cell->tile;
                    lry = (s32)(((f32)(cur.y + t->h) * scaleY) - (f32)(isHiRes * 4));
                    if (lry >= 0) {
                        ulx = (s32)((f32)cur.x * scale);
                        lrx = (s32)((f32)((cur.x + t->w) - isHiRes) * scale);
                        if (lrx >= 0 && ulx <= screenWidth * 4) {
                            u32 *texEntry = texList + t->texIdx;
                            u32 texInfo = *texEntry;
                            s32 *palDir = palBase + t->palIdx;
                            u8 *texPtr = (u8 *)texEntry + (texInfo >> 8);
                            void *palPtr = (u8 *)palDir + *palDir;
                            s32 tw = t->texW;
                            s32 palette = texInfo & 0xFF;
                            s32 th = t->texH;
                            if (texPtr != lastTex) {
                                s32 fmt = t->flags != 0;
                                s32 width = tw << (2 - fmt);
                                s32 line = width / (c16 >> fmt);
                                PKT(gfx, 0xFD500000, texPtr);
                                PKT(gfx, 0xE6000000, 0);
                                {
                                    Gfx *_g = gfx++;
                                    s32 dxt;
                                    s32 lrs;
                                    _g->w0 = 0xF3000000;
                                    dxt = line > 0 ? line + 0x7FF : 0x800;
                                    lrs = ((((width * th) + (3 - (fmt << 1))) >> (2 >> fmt)) - 1);
                                    _g->w1 = (((fmt + 4) & 7) << 24) | (((lrs < 0x800 ? lrs : 0x7FF) & 0xFFF) << 12) | ((line > 0 ? dxt / line : dxt) & 0xFFF);
                                }
                                if (palette == 0) {
                                    do {
                                        PKT(gfx, 0xF5400000 | (fmt << 19) | (((((((tw << (2 - fmt)) >> 1) << fmt) + 7) >> 3) & 0x1FF) << 9), 0x000C0300);
                                    } while (0);
                                    PKT(gfx, 0xF2000000, (((((tw << (2 - fmt)) - 1) * 4) & 0xFFF) << 12) | (((th - 1) * 4) & 0xFFF));
                                }
                                lastTex = texPtr;
                            }
                            if (palPtr != lastPal) {
                                PKT(gfx, 0xFD100000, palPtr);
                                PKT(gfx, 0xE6000000, 0);
                                PKT(gfx, 0xF0000000, (-(t->flags != 0) & 0x063FC000) | 0x0603C000);
                                PKT(gfx, 0xE7000000, 0);
                                lastPal = palPtr;
                            }
                            {
                                s32 _sval;
                                _sval = 0;
                                if (ulx < 0) {
                                    s32 remX = ulx & 0xF;
                                    _sval = (remX - ulx) * 8;
                                    ulx = remX;
                                }
                                {
                                    Gfx *_g = gfx++;
                                    _g->w0 = 0xE4000000 | ((((s32)lrx & (~((s16)lrx) >> 31)) & 0xFFF) << 12) | (((s32)lry & (~((s16)lry) >> 31)) & 0xFFF);
                                    _g->w1 = ((palette & 7) << 24) | ((((s32)ulx & (~((s16)ulx) >> 31)) & 0xFFF) << 12) | (((s32)uly & (~((s16)uly) >> 31)) & 0xFFF);
                                }
                                {
                                    Gfx *_g = gfx++;
                                    s32 sval;
                                    _g->w0 = 0xE1000000;
                                    if ((s16)ulx < 0) {
                                        if ((s16)dsdx < 0) {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s < 0) _s = 0;
                                            sval = (_sval - _s) << 16;
                                        } else {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s > 0) _s = 0;
                                            sval = (_sval - _s) << 16;
                                        }
                                    } else {
                                        sval = _sval << 16;
                                    }
                                    if (uly < 0) {
                                        if ((s16)(dsdy_hi >> 16) < 0) {
                                            s32 _t = ((s16)uly * (s16)(dsdy_hi >> 16)) >> 7;
                                            if (_t < 0) _t = 0;
                                            _g->w1 = sval | ((-_t) & 0xFFFF);
                                        } else {
                                            s32 _t = ((s16)uly * (s16)(dsdy_hi >> 16)) >> 7;
                                            if (_t > 0) _t = 0;
                                            _g->w1 = sval | ((-_t) & 0xFFFF);
                                        }
                                    } else {
                                        _g->w1 = sval;
                                    }
                                }
                                { u16 _d = dsdx; PKT(gfx, 0xF1000000, (_d << 16) | (u16)dsdy); }
                            }
                            if (maxY < lry / 4) {
                                maxY = lry / 4;
                            }
                        }
                    }
                }
                cur.x += layer->tileW;
                cell++;
            }
        }
        cur.y += layer->tileH;
        rowPtr += layer->width;
    }

    cur.y = startY;
    lastFill = -1U;
    scale = scale / 4.0f;
    PKT(gfx, 0xE8000000, 0);
    PKT(gfx, 0xE7000000, 0);
    PKT(gfx, 0xE3000A01, 0x00300000);
    PKT(gfx, 0xE200001C, 0);
    numRows = savedRows;
    scaleY = scaleY / 4.0f;
    while (--numRows != -1) {
        cur.x = startX;
        cell = savedRowPtr;
        uly = (s32)((f32)cur.y * scaleY);
        lry = (s32)((f32)(cur.y + layer->tileH) * scaleY);
        cols = numCols;
        if (uly >= screenHeight || lry < 0) {
        } else {
            if (uly < 0) uly = 0;
            if (lry > screenHeight) lry = screenHeight;
            while (--cols != -1) {
                if (cell->kind == 2) {
                    ulx = (s32)((f32)cur.x * scale);
                    lrx = (s32)((f32)(cur.x + layer->tileW) * scale);
                    if (ulx >= screenWidth || lrx < 0) {
                    } else {
                        if (ulx < 0) ulx = 0;
                        if (lrx > screenWidth) lrx = screenWidth;
                        if (lastFill != cell->fillColor) {
                            u32 r, g, b, c;
                            lastFill = cell->fillColor;
                            r = lastFill << 11;
                            g = lastFill << 1;
                            b = lastFill >> 9;
                            c = (r & 0xF800) | (g & 0x7C0) | (b & 0x3E);
                            PKT(gfx, 0xF7000000, ((c | 1) << 16) | (c | 1));
                        }
                        if (maxY < lry) {
                            maxY = lry;
                        }
                        PKT(gfx, 0xF6000000 | (((lrx - 1) & 0x3FF) << 14) | (((lry - 1) & 0x3FF) << 2),
                            ((ulx & 0x3FF) << 14) | ((uly & 0x3FF) << 2));
                    }
                }
                cur.x += layer->tileW;
                cell++;
            }
        }
        cur.y += layer->tileH;
        savedRowPtr += layer->width;
    }

    colorBandTop = maxY;
    PKT(gfx, 0xDE010000, &bandRdpStateDL);
    gfxWritePtr = gfx;
}

