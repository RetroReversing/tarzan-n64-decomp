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
    u32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s32 unk14;
} Struct86718;

typedef struct {
    s32 type;
    s32 pad[4];
    s32 offset14;
} SprData;

typedef struct {
    u8 pad0[0x10];
    SprData *data;
} Spr34;

typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u8 pad4[0x4];
    s16 unk8;
    s16 unkA;
    u8 padC[0x4];
    u8 unk10;
    u8 pad11[0x7];
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x18];
    Spr34 *unk34;
    u16 unk38;
} Sprite;

extern s32 textUseScreenWidth;
extern Gfx fontGlyphDlNormal[];
extern Gfx fontGlyphDlAlt[];
extern s32 activeViewDesc;
extern Struct86718 *drawEntryWritePtr;
extern s32 screenHeight;
extern s16 viewportWidth;
extern s32 screenWidth;
extern s32 projectionScale;
extern Gfx *gfxWritePtr;

/* Emits the RDP display list for one glyph of a font sprite: sets the
   color, binds the TLUT and image, and sets the rectangle. Records a draw
   entry for it. Returns the sprite's unk10 value. */
u8 drawFontGlyph(Sprite *glyph, s32 pos, s32 unused2, s32 colorFlags) {
    Gfx *gfx;
    f32 scale;
    s32 dsdx;
    s32 ulx, lrx;
    s32 uly, lry;
    s32 entryFlags;
    Gfx *dl;
    Struct86718 *entry;
    s32 r, g, b;
    SprData *data;
    s32 *base;
    s32 *tlutEntry;
    u32 *imgEntry;
    u32 tlut;
    s32 fmt;
    s32 w, h;
    s32 lineBytes;
    s32 lrs, dxt;
    Spr34 *texture;
    s32 *tlutTable;

    if (activeViewDesc == 0) return 0;
    if (glyph->unk34 == NULL) return 0;
    texture = glyph->unk34;
    if (texture->data == NULL || texture->data->type != 5) {
        return 0;
    }

    gfx = gfxWritePtr;
    if (textUseScreenWidth != 0) {
        scale = 4.0f;
    } else {
        scale = ((f32)screenWidth / (f32)viewportWidth) * 4.0f;
    }

    dsdx = (s32)(4096.0f / scale);
    ulx = (s32)((f32)(pos >> 16) * scale);
    lrx = (s32)((f32)((pos >> 16) + glyph->unk8 * 2) * scale);
    uly = (s16)pos * 4;
    lry = ((s16)pos + glyph->unkA) * 4;

    if ((lrx >= 0) && ((ulx > (screenWidth * 4)) | (lry < 0)) == 0 && (uly <= (screenHeight * 4))) {
        if (colorFlags < 0) {
            dl = fontGlyphDlAlt;
            entryFlags = 8;
        } else {
            dl = fontGlyphDlNormal;
            entryFlags = 0xA;
        }

        entry = drawEntryWritePtr;
        *(u32 *)entry = (u32)gfx;
        *(s32 *)((u8 *)entry + 4) = 0;
        *(s16 *)((u8 *)entry + 8) = -1;
        *(s16 *)((u8 *)entry + 0xA) = 0;
        *(s16 *)((u8 *)entry + 0xC) = 0;
        *(s16 *)((u8 *)entry + 0xE) = 0;
        entry->unk14 = entryFlags | 1;
        drawEntryWritePtr = entry + 1;
        entry->unk10 = (s16)projectionScale;

        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xDE000000;
            _g->words.w1 = (u32)dl;
        }

        r = (s32)((f32)(u32)(colorFlags & 0xFF) * 1.2);
        g = (s32)((f32)(u32)(((u32)colorFlags >> 8) & 0xFF) * 1.2);
        b = (s32)((f32)(u32)(((u32)colorFlags >> 16) & 0xFF) * 1.2);
        if (r >= 0x100) r = 0xFF;
        if (g >= 0x100) g = 0xFF;
        if (b >= 0x100) b = 0xFF;

        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xFA00FFFF;
            _g->words.w1 = (r << 24) | ((g & 0xFF) << 16) | ((b & 0xFF) << 8) | 0x80;
        }

        data = texture->data;
        base = (s32 *)((u8 *)data + (data->offset14 + 0x14));
        tlutTable = (s32 *)((u8 *)base + *base);
        w = glyph->unk18;
        h = glyph->unk1A;
        tlutEntry = &tlutTable[glyph->unk2];

        tlut = (u32)((u8 *)tlutEntry + *tlutEntry);
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xFD100000;
            _g->words.w1 = tlut;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE8000000;
            _g->words.w1 = 0;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xF5000100;
            _g->words.w1 = 0x07000000;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE6000000;
            _g->words.w1 = 0;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xF0000000;
            _g->words.w1 = 0x0703C000;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE7000000;
            _g->words.w1 = 0;
        }

        base++;
        imgEntry = (u32 *)((u8 *)base + glyph->unk38 * 4);
        {
            u32 imgVal = *imgEntry;
            fmt = imgVal & 0xFF;
            {
                Gfx *_g = gfx++;
                _g->words.w0 = 0xFD500000;
                _g->words.w1 = (u32)((u8 *)imgEntry + (imgVal >> 8));
            }
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE6000000;
            _g->words.w1 = 0;
        }

        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xF3000000;
            lineBytes = w / 4;
            dxt = (lineBytes > 0) ? (lineBytes + 0x7FF) : 0x800;
            lrs = ((w * (h << 2)) >> 2) - 1;
            if (lrs >= 0x800) lrs = 0x7FF;
            _g->words.w1 = 0x04000000 | ((lrs & 0xFFF) << 12) | (((lineBytes > 0) ? (dxt / lineBytes) : dxt) & 0xFFF);
        }

        if (fmt == 0) {
            s32 w4 = w * 4;
            {
                Gfx *_g = gfx++;
                _g->words.w0 = 0xF5400000 | ((((w4 >> 1) + 7) >> 3) & 0x1FF) << 9;
                _g->words.w1 = 0x000C0300;
            }
            {
                Gfx *_g = gfx++;
                _g->words.w0 = 0xF2000000;
                _g->words.w1 = (((w4 - 1) * 4) & 0xFFF) << 12 | (((h - 1) * 4) & 0xFFF);
            }
        }

        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE4000000 | ((((s32)lrx & (~((s16)lrx) >> 31)) & 0xFFF) << 12) | (((s32)lry & (~((s16)lry) >> 31)) & 0xFFC);
            _g->words.w1 = ((fmt & 7) << 24) | ((((s32)ulx & (~((s16)ulx) >> 31)) & 0xFFF) << 12) | (((s32)uly & (~((s16)uly) >> 31)) & 0xFFC);
        }
        {
            s32 sOffset;
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE1000000;
            if ((s16)ulx < 0) {
                if ((s16)dsdx < 0) {
                    s32 _v;
                    _v = ((s16)ulx * (s16)dsdx) >> 7;
                    if (_v < 0) _v = 0;
                    sOffset = (-_v) << 16;
                } else {
                    s32 _v;
                    _v = ((s16)ulx * (s16)dsdx) >> 7;
                    if (_v > 0) _v = 0;
                    sOffset = (-_v) << 16;
                }
            } else {
                sOffset = 0;
            }
            _g->words.w1 = sOffset;
            if (uly < 0) {
                s32 _v = ((s16)uly << 3);
                if (_v > 0) _v = 0;
                _g->words.w1 = sOffset | ((-_v) & 0xFFFF);
            }
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xF1000000;
            _g->words.w1 = (dsdx << 16) | 0x400;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE7000000;
            _g->words.w1 = 0;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xE3000C00;
            _g->words.w1 = 0x00080000;
        }
        {
            Gfx *_g = gfx++;
            _g->words.w0 = 0xDF000000;
            _g->words.w1 = 0;
        }
        gfxWritePtr = gfx;
    }

    return glyph->unk10;
}

