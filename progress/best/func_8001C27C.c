typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 x : 16;
    s32 y : 16;
} S16Pair;

typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} ClipRect;

typedef struct {
    s32 x;
    s32 y;
} Vec2i;

typedef struct {
    s32 unk0;
    s32 width;
    s32 height;
    s32 shiftW;
    s32 shiftH;
    u8 pad14[0x1F];
    u8 flags;
    u16 tiles[1];
} MapData;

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
    u8 pad00[0x08];
    Tile *tiles;
    u8 pad0C[0x04];
    void *texData;
} TileSet;

#define PKT(gfx, a, b) { Gfx *_g = (gfx)++; _g->w0 = (u32)(a); _g->w1 = (u32)(b); }

void appendDrawEntry(Gfx *, s32, s16, s32, u16, u16, s32);
extern s32 *blendSourcePtr;
extern s32 blendWeight;
extern s16 viewportX;
extern s16 viewportY;
extern s16 viewportW;
extern s16 viewportH;
extern s8 blendFlags;
extern s32 rdpStateSetupDl;
extern s32 layerRdpStateDL;
extern s32 rdpStateHiResDL;
extern s32 bandRdpStateDL;
extern s32 frameCounter;
extern ClipRect mapDrawClipDefault;
extern s32 drawEntryIndex;
extern s32 screenHeight;
extern s16 screenFadeTimer;
extern s16 viewportWidth;
extern s32 screenWidth;
extern Gfx *gfxWritePtr;

void func_8001C27C(MapData *arg0, TileSet *arg1, s32 arg2, Vec2i *arg3) {
    Gfx *gfx;
    ClipRect clip;
    u16 *tilePtr;
    s32 row, col;
    s32 curX, curY;
    void *lastTex;
    void *lastPal;
    u32 lastFill;
    s32 isHiRes;
    f32 scale;
    s32 dsdx;
    s32 tileW;
    s32 tileH;
    u16 id;
    s32 c16;
    s32 ulx, lrx, uly, lry;

    gfx = gfxWritePtr;
    clip = mapDrawClipDefault;
    blendSourcePtr = (s32 *)&clip;
    blendFlags = 0;
    blendWeight = 0x1000 - screenFadeTimer;
    appendDrawEntry(gfx, 0, -1, (drawEntryIndex * 2) + 0xF0000000, 0, 0, 0);
    tilePtr = arg0->tiles;
    drawEntryIndex++;
    lastTex = (void *)-1;
    lastPal = (void *)-1;
    lastFill = -1U;
    isHiRes = 0;
    if (arg0->flags & 2) {
        isHiRes = 1;
    }
    if (isHiRes) {
        scale = 4.0f;
        dsdx = 0x1000;
        if (arg0->flags & 1) {
            PKT(gfx, 0xDE000000, &layerRdpStateDL);
            PKT(gfx, 0xFC121824, 0xFF33FFFF);
        } else {
            PKT(gfx, 0xDE000000, &rdpStateHiResDL);
        }
    } else {
        do { PKT(gfx, 0xDE000000, &rdpStateSetupDl); } while (0);
        { s32 _d = viewportWidth; scale = ((f32)screenWidth / (f32)_d) * 4.0f; }
        dsdx = (s32)(4096.0f / scale);
        if (arg0->flags & 1) {
            PKT(gfx, 0xE200001C, 0x00404240);
            PKT(gfx, 0xFCFFFFFF, 0xFFFCF279);
        }
    }
    { u8 fl = arg0->flags; PKT(gfx, 0xE2001E01, fl & 1); }
    c16 = 16;
    curY = arg3->y;
    tileW = 1 << arg0->shiftW;
    tileH = 1 << arg0->shiftH;
    for (row = 0; row < arg0->height; row++) {
        curX = arg3->x;
        for (col = 0; col < arg0->width; col++) {
            id = *tilePtr;
            if (!(id & 0x8000)) {
                Tile *t = &arg1->tiles[id];
                register S16Pair pos;
                pos.x = t->x + curX;
                if ((s16)pos.x < viewportW && (s16)pos.x + tileW >= viewportX) {
                    pos.y = t->y + curY;
                    if (pos.y < viewportH && pos.y + tileH >= viewportY) {
                        ulx = (s32)((f32)pos.x * scale);
                        lrx = (s32)((f32)(pos.x + t->w - isHiRes) * scale);
                        uly = pos.y * 4;
                        t->frame = frameCounter;
                        lry = (pos.y + t->h - isHiRes) * 4;
                        if (lrx < 0 || ulx > screenWidth * 4 || lry < 0 || uly > screenHeight * 4) {
                            continue;
                        }
                        {
                            s32 *texBase = (s32 *)arg1->texData;
                            s32 *dir = (s32 *)((u8 *)(texBase + 5) + texBase[5]);
                            s32 *palBase = (s32 *)((u8 *)dir + *dir);
                            u32 *texList = (u32 *)(dir + 1);
                            u32 *texEntry = texList + t->texIdx;
                            u32 texInfo = *texEntry;
                            s32 *palDir = palBase + t->palIdx;
                            u8 *texPtr = (u8 *)texEntry + (texInfo >> 8);
                            void *palPtr = (u8 *)palDir + *palDir;
                            s32 tw = t->texW;
                            s32 th = t->texH;
                            s32 palette = texInfo & 0xFF;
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
                                    PKT(gfx, 0xF5400000 | (fmt << 19) | (((((((tw << (2 - fmt)) >> 1) << fmt) + 7) >> 3) & 0x1FF) << 9), 0x000C0300);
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
                                {
                                    Gfx *_g = gfx++;
                                    _g->w0 = 0xE4000000 | ((((s32)lrx & (~((s16)lrx) >> 31)) & 0xFFF) << 12) | (((s32)lry & (~((s16)lry) >> 31)) & 0xFFF);
                                    _g->w1 = ((palette & 7) << 24) | ((((s32)ulx & (~((s16)ulx) >> 31)) & 0xFFF) << 12) | (((s32)uly & (~((s16)uly) >> 31)) & 0xFFF);
                                }
                                {
                                    Gfx *_g = gfx++;
                                    s32 _sval;
                                    _g->w0 = 0xE1000000;
                                    if ((s16)ulx < 0) {
                                        if ((s16)dsdx < 0) {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s < 0) _s = 0;
                                            _sval = (-_s) << 16;
                                        } else {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s > 0) _s = 0;
                                            _sval = (-_s) << 16;
                                        }
                                    } else {
                                        _sval = 0;
                                    }
                                    _g->w1 = _sval;
                                    if (uly < 0) {
                                        s32 _t = ((s16)uly << 3);
                                        if (_t > 0) _t = 0;
                                        _g->w1 = _sval | ((-_t) & 0xFFFF);
                                    }
                                }
                                { u16 _d = dsdx; PKT(gfx, 0xF1000000, (_d << 16) | 0x400); }
                            }
                        }
                    }
                }
            }
            tilePtr++;
            curX += tileW;
        }
        curY += tileH;
    }
    PKT(gfx, 0xE8000000, 0);
    PKT(gfx, 0xE7000000, 0);
    PKT(gfx, 0xE3000A01, 0x00300000);
    PKT(gfx, 0xE200001C, 0);
    curY = arg3->y;
    tilePtr = arg0->tiles;
    scale = scale / 4.0f;
    for (row = 0; row < arg0->height; row++) {
        curX = arg3->x;
        for (col = 0; col < arg0->width; col++) {
            id = *tilePtr;
            if (id & 0x8000) {
                if ((u32)id != 0x8000) {
                    ulx = (s32)((f32)curX * scale);
                    lrx = (s32)((f32)(curX + tileW) * scale);
                    lry = curY + tileH;
                    if (ulx >= screenWidth || lrx < 0) {
                    } else if (curY >= screenHeight || lry < 0) {
                    } else {
                        ulx = ulx < 0 ? 0 : ulx;
                        if (lrx > screenWidth) lrx = screenWidth;
                        uly = curY < 0 ? 0 : curY;
                        if (lry > screenHeight) lry = screenHeight;
                        if (lastFill != id) {
                            u32 r, g, b, c;
                            lastFill = id;
                            r = lastFill << 11;
                            g = lastFill << 1;
                            b = lastFill >> 9;
                            c = (r & 0xF800) | (g & 0x7C0) | (b & 0x3E);
                            PKT(gfx, 0xF7000000, ((c | 1) << 16) | (c | 1));
                        }
                        PKT(gfx, 0xF6000000 | (((lrx - 1) & 0x3FF) << 14) | (((lry - 1) & 0x3FF) << 2),
                            ((ulx & 0x3FF) << 14) | ((uly & 0x3FF) << 2));
                    }
                }
            }
            curX += tileW;
            tilePtr++;
        }
        curY += tileH;
    }
    PKT(gfx, 0xDE010000, &bandRdpStateDL);
    gfxWritePtr = gfx;
}

