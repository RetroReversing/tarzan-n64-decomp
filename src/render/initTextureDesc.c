#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 w;
    u16 h;
    u8 pad4[4];
    s32 f8;
    u8 fC;
    u8 fD;
} Src;

typedef struct {
    u16 f0;
    s16 f2;
    void *f4;
    s16 f8;
    u16 fA;
    s32 fC;
    s8 f10;
    s8 f11;
    u8 pad12[6];
    u16 f18;
    u16 f1A;
    s32 f1C;
    u8 pad20[0xC];
    s32 f2C;
    s32 f30;
} Dst;

typedef struct {
    u8 pad[0xC];
} Entry;

s32 calcTmemLoadCode(s32, s32, s32);
extern Entry tmemLoadTable[];

/* Fills a texture descriptor from a source image record: size, pixel format and TMEM load code for its row width and height. */ void initTextureDesc(Src *src, Dst *dst, s32 romBase) {
    dst->f1C = 0;
    dst->f30 = -1;
    dst->f0 = src->fC & 0x7F;
    dst->f2 = src->fD;
    dst->fA = src->h;
    if (dst->f0 == 0) {
        dst->f8 = src->w * 4;
        dst->f4 = &tmemLoadTable[calcTmemLoadCode(src->w * 4, src->h, 0x10)];
        dst->f10 = (src->w & 0xFF) * 4 - 1;
    } else {
        dst->f8 = src->w * 2;
        dst->f4 = &tmemLoadTable[calcTmemLoadCode(src->w * 2, src->h, 0x100)];
        dst->f10 = (src->w & 0xFF) * 2 - 1;
    }
    dst->f11 = (src->h & 0xFF) - 1;
    dst->f18 = src->w;
    dst->f1A = src->h;
    dst->fC = src->f8;
    dst->f2C = (s32)((u8 *)src - (romBase - 0x10));
}

