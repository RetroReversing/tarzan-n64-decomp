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
extern s32 D_8005FCF0;
extern s32 D_8005FD38;
extern s32 D_8005FD90;
extern s32 D_8005FDE8;
extern s32 frameCounter;
extern ClipRect D_80063DF0;
extern s32 D_800894EC;
extern s32 screenHeight;
extern s16 screenFadeTimer;
extern s16 viewportWidth;
extern s32 screenWidth;
extern Gfx *gfxWritePtr;

void func_8001C27C(MapData *arg0, TileSet *arg1, s32 arg2, Vec2i *arg3) {
    Gfx *gfx;
    ClipRect clip;
    u16 *tilePtr;
    void *lastTex;
    void *lastPal;
    u32 lastFill;
    s32 isHiRes;
    f32 scale;
    s32 dsdx;
    s32 tileW;
    s32 tileH;
    s32 row, col;
    s32 curX, curY;

    gfx = gfxWritePtr;
    clip = D_80063DF0;
    blendSourcePtr = (s32 *)&clip;
    blendFlags = 0;
    blendWeight = 0x1000 - screenFadeTimer;
    appendDrawEntry(gfx, 0, -1, (D_800894EC * 2) + 0xF0000000, 0, 0, 0);
    tilePtr = arg0->tiles;
    D_800894EC++;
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
            PKT(gfx, 0xDE000000, &D_8005FD38);
            PKT(gfx, 0xFC121824, 0xFF33FFFF);
        } else {
            PKT(gfx, 0xDE000000, &D_8005FD90);
        }
    } else {
        do { PKT(gfx, 0xDE000000, &D_8005FCF0); } while (0);
        { s32 _d = viewportWidth; scale = ((f32)screenWidth / (f32)_d) * 4.0f; }
        dsdx = (s32)(4096.0f / scale);
        if (arg0->flags & 1) {
            PKT(gfx, 0xE200001C, 0x00404240);
            PKT(gfx, 0xFCFFFFFF, 0xFFFCF279);
        }
    }
    PKT(gfx, 0xE2001E01, arg0->flags & 1);
    curY = arg3->y;
    tileW = 1 << arg0->shiftW;
    tileH = 1 << arg0->shiftH;
    for (row = 0; row < arg0->height; row++) {
        curX = arg3->x;
        for (col = 0; col < arg0->width; col++) {
            u16 id = *tilePtr;
            if (!(id & 0x8000)) {
                Tile *t = &arg1->tiles[id];
                register S16Pair pos;
                pos.x = t->x + curX;
                if (pos.x < viewportW && pos.x + tileW >= viewportX) {
                    pos.y = t->y + curY;
                    if (pos.y < viewportH && pos.y + tileH >= viewportY) {
                        s32 ulx = (s32)((f32)pos.x * scale);
                        s32 lrx = (s32)((f32)(pos.x + t->w - isHiRes) * scale);
                        s32 uly = pos.y * 4;
                        s32 lry = (pos.y + t->h - isHiRes) * 4;
                        t->frame = frameCounter;
                        if (lrx < 0 || ulx > screenWidth * 4 || lry < 0 || uly > screenHeight * 4) {
                            continue;
                        }
                        {
                            u8 *texBase = (u8 *)arg1->texData;
                            s32 tw = t->texW;
                            u8 *dir = texBase + *(s32 *)(texBase + 0x14) + 0x14;
                            s32 *palDir = (s32 *)(dir + *(s32 *)dir + t->palIdx * 4);
                            u32 *texEntry = (u32 *)(dir + 4 + t->texIdx * 4);
                            s32 th = t->texH;
                            u32 texInfo = *texEntry;
                            void *palPtr = (u8 *)palDir + *palDir;
                            u8 *texPtr = (u8 *)texEntry + (texInfo >> 8);
                            s32 palette = texInfo & 0xFF;
                            if (texPtr != lastTex) {
                                s32 fmt = t->flags != 0;
                                s32 width = tw << (2 - fmt);
                                s32 line = width / (16 >> fmt);
                                PKT(gfx, 0xFD500000, texPtr);
                                PKT(gfx, 0xE6000000, 0);
                                {
                                    Gfx *_g = gfx++;
                                    s32 dxt = line > 0 ? line + 0x7FF : 0x800;
                                    s32 lrs = (((width * th) + 3 - fmt * 2) >> (2 >> fmt)) - 1;
                                    _g->w0 = 0xF3000000;
                                    if (lrs >= 0x800) {
                                        lrs = 0x7FF;
                                    }
                                    _g->w1 = (((fmt + 4) & 7) << 24) | ((lrs & 0xFFF) << 12) | ((line > 0 ? dxt / line : dxt) & 0xFFF);
                                }
                                if (palette == 0) {
                                    s32 w2 = tw << (2 - fmt);
                                    PKT(gfx, (fmt << 19) | (((((w2 >> 1) << fmt) + 7) >> 3) & 0x1FF) << 9 | 0xF5400000, 0x000C0300);
                                    PKT(gfx, 0xF2000000, ((((w2 - 1) * 4) & 0xFFF) << 12) | (((th - 1) * 4) & 0xFFF));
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
                                s32 clampedUlx = ulx < 0 ? 0 : ulx;
                                s32 clampedUly = uly < 0 ? 0 : uly;
                                s32 clampedLrx = lrx < 0 ? 0 : lrx;
                                s32 clampedLry = lry < 0 ? 0 : lry;
                                PKT(gfx, 0xE4000000 | ((clampedLrx & 0xFFF) << 12) | (clampedLry & 0xFFF),
                                    ((palette & 7) << 24) | ((clampedUlx & 0xFFF) << 12) | (clampedUly & 0xFFF));
                                {
                                    Gfx *_g = gfx++;
                                    _g->w0 = 0xE1000000;
                                    if ((s16)ulx < 0) {
                                        if ((s16)dsdx < 0) {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s < 0) _s = 0;
                                            _g->w1 = (-_s) << 16;
                                        } else {
                                            s32 _s = ((s16)ulx * (s16)dsdx) >> 7;
                                            if (_s > 0) _s = 0;
                                            _g->w1 = (-_s) << 16;
                                        }
                                    } else {
                                        _g->w1 = 0;
                                    }
                                    if ((s16)uly < 0) {
                                        s32 _t = ((s16)uly * 0x400) >> 7;
                                        if (_t > 0) _t = 0;
                                        _g->w1 |= ((-_t) & 0xFFFF);
                                    }
                                }
                                PKT(gfx, 0xF1000000, (dsdx << 16) | 0x400);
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
            u16 id = *tilePtr;
            if (id & 0x8000) {
                if ((u32)id != 0x8000) {
                    s32 x0 = (s32)((f32)curX * scale);
                    s32 x1 = (s32)((f32)(curX + tileW) * scale);
                    s32 y1 = curY + tileH;
                    if (!(x0 >= screenWidth || x1 < 0) && !(curY >= screenHeight || y1 < 0)) {
                        s32 cx0 = x0 < 0 ? 0 : x0;
                        s32 cy0 = curY < 0 ? 0 : curY;
                        if (x1 > screenWidth) x1 = screenWidth;
                        if (y1 > screenHeight) y1 = screenHeight;
                        if (lastFill != id) {
                            u32 c;
                            lastFill = id;
                            c = ((lastFill << 11) & 0xF800) | ((lastFill << 1) & 0x7C0) | ((lastFill >> 9) & 0x3E);
                            PKT(gfx, 0xF7000000, ((c | 1) << 16) | (c | 1));
                        }
                        PKT(gfx, 0xF6000000 | (((x1 - 1) & 0x3FF) << 14) | (((y1 - 1) & 0x3FF) << 2),
                            ((cx0 & 0x3FF) << 14) | ((cy0 & 0x3FF) << 2));
                    }
                }
            }
            tilePtr++;
            curX += tileW;
        }
        curY += tileH;
    }
    PKT(gfx, 0xDE010000, &D_8005FDE8);
    gfxWritePtr = gfx;
}
