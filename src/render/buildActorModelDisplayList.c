#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 flag;
    s16 s;
    s16 t;
    u32 color;
} Vtx16; /* 0x10 bytes */

typedef struct {
    s32 xy;
    s16 z;
} SrcVert; /* 0x8 bytes stride */

typedef struct {
    s16 kind;     /* +0x0 */
    s16 age;      /* +0x2 */
    s32 unk4;     /* +0x4 */
    s32 unk8;     /* +0x8 */
    s32 unkC;     /* +0xC */
    s32 unk10;    /* +0x10 */
    void *next;   /* +0x14 */
    s32 unk18;    /* +0x18 */
    s32 unk1C;    /* +0x1C */
    s32 slotId;   /* +0x20 */
} QuadBlock;

typedef struct {
    u32 cacheSlot; /* +0x0 */
    u32 unk4;      /* +0x4 */
    u16 unk8;      /* +0x8 */
    u16 unkA;      /* +0xA */
    s32 vertOff;   /* +0xC */
    u8 pad10[0x14];
    u32 modelOff;  /* +0x24 */
} ActorObj;

typedef struct {
    u16 magic;     /* +0x0 */
    u16 flags;     /* +0x2 */
    s16 numVerts;  /* +0x4 */
    u8 firstCmd;   /* +0x6 */
} ModelHdr;

typedef struct {
    u8 pad0[0x10];
    void *texInfo; /* +0x10 */
    u8 pad14[0xC];
    s32 *texPack;  /* +0x20 */
} Holder5B4AC;

typedef struct {
    u8 pad0[0x8];
    u8 *texTable;  /* +0x8 */
} TexInfo;

typedef struct {
    u8 pad0[0x18];
    s16 w;         /* +0x18 */
    s16 h;         /* +0x1A */
} TexDesc; /* 0x3C bytes */

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    void *dlPtr;     /* +0x0 */
    void *srcName;   /* +0x4 */
    s16 mtxIdx;      /* +0x8 */
    s16 uCoord;      /* +0xA */
    s16 vCoord;      /* +0xC */
    s16 depthBucket; /* +0xE */
    s16 projScale;   /* +0x10 */
    s16 pad12;       /* +0x12 */
    s32 arg2;     /* +0x14 */
} DrawEntry; /* 0x18 bytes */

typedef struct {
    u32 renderMode[4]; /* +0x0..0xF */
    s32 combineMode;   /* +0x10 */
} MatModeRow; /* 0x14 bytes */

typedef struct {
    u8 pad0[0x13088];
    u8 mtx[0x1BF][0x40];
    u8 pad1A048[0x40];
    s32 mtxCount; /* +0x1A088 */
} ViewMtxPool;

extern s32 *quadBlockTable;
extern Vec3i *blendSourcePtr;
extern s32 blendWeight;
extern u8 blendFlags;
extern s16 depthBias;
extern char quadBlockHeap[];
extern QuadBlock *quadBlockList;
extern u32 quadBlockCount;
extern s32 quadBlockSweepIndex;
extern s32 projectionScale;
extern Gfx *gfxWritePtr;
extern ViewMtxPool *viewMtxAddr;
extern DrawEntry *drawEntryWritePtr;
extern Holder5B4AC *gCurrentModelHolder;
extern s32 drawTagDefault;
extern s32 drawTagAltPass;
extern s32 drawOutBuf;
extern s32 D_800E2050;
extern s16 drawUCoord;
extern s16 D_800E2102;
extern u8 *drawLastTexAddr[];
extern u8 *drawLastTlutAddr;
extern s32 drawStateKey[];
extern u32 drawCachedPrimColor[];
extern s32 drawLastCombineMode;
extern s32 drawCachedRenderMode[];
extern Gfx *drawLastTlutCmd;
extern u32 drawCachedTexWrap[];
extern s32 drawLastTexFmt;
extern MatModeRow matModeTable[];

void *heapAlloc(s32, void *);
s32 projectToScreen(s16 *);
void updateViewportMatrix(s32);
void setTransformFromViewMatrix(void *);
void appendDrawEntry(Gfx *, void *, s16, s32, s32, s32, s32);

/* Builds the display list for one actor model: reuses or allocates a cached vertex block, then emits vertex loads, texture and palette loads, colour/combine/render mode changes and triangles from the model's command stream. */ s32 *buildActorModelDisplayList(ActorObj *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 *outEnd;
    s32 bFlags;
    s32 reused;
    s32 depth;
    s32 otherState;
    s32 cullState;
    s32 mtxIdx;
    s32 blendR, blendB, blendG;
    s32 tlutSlot;
    u32 passFlag;
    SrcVert *vertBase;
    TexInfo *texInfo;
    Vtx16 *vtxCur;
    ModelHdr *hdr;
    u32 *texOffsets;
    u8 *palBase;
    s32 *retPtr;
    s32 *tp;
    s32 blendAmt;
    QuadBlock *block;
    u32 slot;
    u32 i;
    u16 flags;
    Gfx *gfx;
    Vtx16 *vtxOut;
    void *dlTag;
    s32 depthBucket;
    s32 cmd;
    u8 *cmdPtr;
    s32 texFmt;
    s32 k;
    u8 triR, triG, triB;
    u32 primColor;

    if (arg1 == NULL) {
        outEnd = &drawOutBuf;
    } else {
        outEnd = (s32 *)((u8 *)arg1 + 0x80);
    }
    if ((u32)&D_800E2050 < (u32)outEnd) {
        outEnd = &D_800E2050;
    }
    retPtr = outEnd;

    if (viewMtxAddr->mtxCount < 0x1BF &&
        arg0->modelOff != 0 &&
        arg0->unk8 != 0 &&
        (hdr = (ModelHdr *)((u8 *)&arg0->modelOff + (arg0->modelOff >> 8)))->magic == 0x1F &&
        (texInfo = (TexInfo *)((u8 *)gCurrentModelHolder + 0x10), (tp = gCurrentModelHolder->texPack) != NULL) &&
        tp[0] == 5) {
        texOffsets = (u32 *)((u8 *)tp + (tp[5] + 0x14));
        palBase = (u8 *)texOffsets + texOffsets[0];
        texOffsets++;

        if (blendSourcePtr != NULL && (blendWeight != 0 || blendFlags != 0)) {
            blendAmt = blendWeight;
        } else {
            blendAmt = -1;
        }

        if (blendAmt < 0 && arg0->cacheSlot != 0) {
            block = (QuadBlock *)quadBlockTable[arg0->cacheSlot];
            if ((u32)((s32)block + 1) >= 2U) {
                *(s16 *)((u8 *)block - 0x1E) = 2;
                reused = 1;
                goto ready;
            }
        }

        {
            s32 kind = 8;
            QuadBlock *raw = heapAlloc((hdr->numVerts << 4) | 8, quadBlockHeap);
            if (raw == NULL) {
                block = NULL;
            } else {
                block = (QuadBlock *)((u8 *)raw + 0x20);
                raw->unk4 = -1;
                raw->kind = kind;
            }
        }
        if (block != NULL) {
            QuadBlock *prev = quadBlockList;
            *(s16 *)((u8 *)block - 0x1E) = 2;
            *(QuadBlock **)((u8 *)block - 0xC) = prev;
            quadBlockList = (QuadBlock *)((u8 *)block - 0x20);
            if (blendAmt < 0) {
                slot = arg0->cacheSlot;
                if (slot == 0) {
                    i = 0;
                    if (slot < quadBlockCount) {
                        do {
                            quadBlockSweepIndex++;
                            if ((u32)quadBlockSweepIndex >= quadBlockCount) {
                                quadBlockSweepIndex = 1;
                            }
                            i++;
                            if (quadBlockTable[quadBlockSweepIndex] == 0) {
                                slot = quadBlockSweepIndex;
                                arg0->cacheSlot = slot;
                                goto found_slot;
                            }
                        } while (i < quadBlockCount);
                    }
                    goto done;
                }
found_slot:
                *(u32 *)block = slot;
                quadBlockTable[slot] = (s32)block;
            } else {
                *(s32 *)block = 0;
                blendR = blendSourcePtr->x >> 4;
                blendG = blendSourcePtr->y >> 4;
                blendB = blendSourcePtr->z >> 4;
            }
            reused = 0;

ready:
            flags = hdr->flags;
            gfx = gfxWritePtr;
            passFlag = flags >> 8;
            bFlags = blendFlags;
            vtxOut = (Vtx16 *)((u8 *)block + 8);
            depth = 0;
            if (passFlag == 0) {
                if (arg3 & 0x100) {
                    passFlag = 1;
                }
            }
            if (passFlag != 0) {
                dlTag = &drawTagAltPass;
                arg2 = passFlag << 24;
            } else {
                if (bFlags & 1) {
                    arg2 = 0x40000000;
                }
                if (flags & 8) {
                    arg2 = 0x50000000;
                }
                dlTag = &drawTagDefault;
                depth = depthBias;
                arg2 |= (((depth / 20) & 0xF) << 24);
            }

            mtxIdx = viewMtxAddr->mtxCount;
            viewMtxAddr->mtxCount = mtxIdx + 1;
            if (flags & 0x10) {
                updateViewportMatrix(mtxIdx);
                mtxIdx |= 0x8000;
            } else {
                setTransformFromViewMatrix(&viewMtxAddr->mtx[mtxIdx]);
            }

            if (arg2 != drawStateKey[0]) {
                drawStateKey[0] = arg2;
                drawLastTexAddr[0] = (u8 *)-1;
                drawLastTlutAddr = (u8 *)-1;
                drawLastCombineMode = -1;
                drawCachedRenderMode[0] = -1;
                drawCachedTexWrap[0] = -1;
                drawLastTlutCmd = NULL;
                drawCachedPrimColor[0] = 0;
                drawLastTexFmt = -2;
            }

            {
                DrawEntry *e;
                {
                    s16 u = drawUCoord;
                    s16 v = D_800E2102;
                    drawEntryWritePtr->dlPtr = gfx;
                    drawEntryWritePtr->srcName = dlTag;
                    drawEntryWritePtr->mtxIdx = mtxIdx;
                    drawEntryWritePtr->uCoord = u;
                    drawEntryWritePtr->vCoord = v;
                }
                depthBucket = depth;
                if (depthBucket != 0) {
                    depthBucket = depth / 20;
                    if (depthBucket < -3) {
                        depthBucket = -3;
                    }
                    if (depthBucket >= 4) {
                        depthBucket = 3;
                    }
                }
                e = drawEntryWritePtr; do { } while (0);
                e->depthBucket = depthBucket;
                e->arg2 = arg2 | 1;
                drawEntryWritePtr = e + 1;
                e->projScale = projectionScale;
            }

            if (passFlag != 0) {
                passFlag = 1;
            }
            if (flags & 0x20) {
                passFlag |= 2;
            }
            cullState = 1;
            otherState = 0x40;
            vertBase = (SrcVert *)(arg0->vertOff + (u32)arg0 + 0x18);
            cmdPtr = (u8 *)hdr + 6;

            while ((cmd = *cmdPtr++) != 6) {
                switch (cmd & 0xF) {
                case 0: {
                    u32 count;
                    if (cmd & 0x20) {
                        goto flush_mid;
                    }
case0_body:
                    count = *cmdPtr++;
                    {
                        Gfx *g = gfx++;
                        g->w0 = 0xE7000000;
                        g->w1 = 0;
                    }
                    {
                        Gfx *g = gfx++;
                        g->w1 = (u32)vtxOut;
                        g->w0 = 0x01000000 | (count << 12) | ((count & 0x7F) << 1);
                    }
                    vtxCur = vtxOut;
                    if (reused) {
                        s32 sk = *cmdPtr;
                        cmdPtr++;
                        vtxOut += count;
                        cmdPtr += sk;
                    } else {
                        cmdPtr++;
                        {
                            for (k = 0; (u32)k < count; k++) {
                                u32 vidx = *cmdPtr++;
                                u8 u, v;
                                SrcVert *sv;
                                s32 xy, z;
                                if (cmd & 0x80) {
                                    vidx = (vidx << 8) | *cmdPtr++;
                                }
                                u = *cmdPtr++;
                                v = *cmdPtr++;
                                sv = (SrcVert *)((vidx << 3) + (u32)vertBase);
                                xy = sv->xy;
                                z = sv->z;
                                if (v & 0x80) {
                                    s32 g, b, a;
                                    primColor = *cmdPtr++;
                                    if (u & 0x80) {
                                        g = primColor;
                                        b = primColor;
                                    } else {
                                        g = *cmdPtr++;
                                        b = *cmdPtr++;
                                    }
                                    if (blendAmt >= 0) {
                                        primColor += (u32)((blendR - (s32)primColor) * blendAmt) >> 12;
                                        g += (u32)((blendG - g) * blendAmt) >> 12;
                                        b += (u32)((blendB - b) * blendAmt) >> 12;
                                    }
                                    a = 0x80;
                                    if (cmd & 0x40) {
                                        a = ((s32)primColor * 3 + b * 2 + g * 3) / 8;
                                    }
                                    primColor = (primColor << 24) | (g << 16) | (b << 8) | a;
                                }
                                *(s32 *)&vtxOut->x = xy;
                                *(s32 *)&vtxOut->z = z << 16;
                                *(s32 *)&vtxOut->s = ((v & 0x7F) << 6) | ((u & 0x7F) << 22);
                                vtxOut->color = primColor;
                                vtxOut++;
                            }
                        }
                    }
                    break;
                }
                case 9:
                    texFmt = 4;
                    goto load_tex;
                case 3:
                case 4: {
                    u32 *pe = (u32 *)(palBase + (*cmdPtr++ << 2));
                    u8 *palAddr = (u8 *)pe + *pe;
                    if (palAddr != drawLastTlutAddr) {
                        u32 nColors;
                        u32 halfDiff;
                        if ((cmd & 0xF) == 4) {
                            nColors = 0x100;
                            goto load_tlut;
                        }
                        halfDiff = (u32)(palAddr - drawLastTlutAddr) >> 1;
                        nColors = 0x10;
                        if (halfDiff >= 0x100U) {
load_tlut:
                            {
                                {
                                    Gfx *g1 = gfx++;
                                    Gfx *g2 = gfx++;
                                    g1->w0 = 0xFD100000;
                                    g1->w1 = (u32)palAddr;
                                    g2->w0 = 0xE6000000;
                                    g2->w1 = 0;
                                }
                                do {} while (0);
                                {
                                    Gfx *g3 = gfx;
                                    Gfx *g4;
                                    drawLastTlutCmd = gfx;
                                    gfx++;
                                    g4 = gfx++;
                                    g3->w0 = 0xF0000000;
                                    g3->w1 = (((nColors - 1) & 0x3FF) << 14) | 0x06000000;
                                    g4->w0 = 0xE7000000;
                                    g4->w1 = 0;
                                }
                            }
                            drawLastTlutAddr = palAddr;
                        } else {
                            u32 cur = (drawLastTlutCmd->w1 >> 14) & 0x3FF;
                            if (cur < halfDiff) {
                                drawLastTlutCmd->w1 = (((halfDiff + 0xF) & 0x3FF) << 14) | 0x06000000;
                            }
                        }
                    }
                    texFmt = 2;
                    tlutSlot = (u32)(palAddr - drawLastTlutAddr) >> 5;
                    if (tlutSlot >= 0x10U) {
                        tlutSlot = 0;
                    }
                }
load_tex: {
                    u32 tidx = *cmdPtr++;
                    u32 *te = &texOffsets[tidx];
                    u8 *texAddr = (u8 *)te + (*te >> 8);
                    if (texAddr != drawLastTexAddr[0]) {
                        s32 is4bit;
                        TexDesc *td;
                        s32 w, h, lineDiv, lrs, dxt, tmemOff;
                        u32 wrapFlags;
                        s32 notCi4;
                        drawLastTexAddr[0] = texAddr;
                        is4bit = ((cmd & 0xF) == 4);
                        td = (TexDesc *)(tidx * 0x3C + (u32)texInfo->texTable);
                        w = td->w << (2 - is4bit);
                        lineDiv = w / (0x10 >> is4bit);
                        wrapFlags = 0;
                        h = td->h;
                        {
                            Gfx *g = gfx++;
                            g->w1 = (u32)texAddr;
                            g->w0 = ((texFmt & 7) << 21) | 0xFD100000;
                        }
                        {
                            Gfx *g = gfx++;
                            g->w0 = 0xE6000000;
                            g->w1 = 0;
                        }
                        {
                            Gfx *g = gfx++;
                            tmemOff = 0x800;
                            g->w0 = 0xF3000000;
                            if (lineDiv > 0) {
                                tmemOff = lineDiv + 0x7FF;
                            }
                            {
                                s32 num = w * h;
                                num += 3;
                                num -= is4bit << 1;
                                lrs = (num >> (2 >> is4bit)) - 1;
                            }
                            g->w1 = (((is4bit + 4) & 7) << 24) | (((lrs < 0x800 ? lrs : 0x7FF) & 0xFFF) << 12) | (((lineDiv > 0) ? (tmemOff / lineDiv) : tmemOff) & 0xFFF);
                        }
                        if (tlutSlot == 0 && (texFmt != 4)) {
                            wrapFlags = ((u8 *)&texOffsets[tidx])[3];
                        }
                        notCi4 = (texFmt != 4);
                        if (wrapFlags == 0) {
                            {
                                Gfx *g = gfx++;
                                g->w0 = 0xF5000000 | ((texFmt & 7) << 21) | ((is4bit & 3) << 19) | (((((w >> 1) << is4bit) + 7) >> 3) & 0x1FF) << 9;
                                g->w1 = ((tlutSlot & 0xF) << 20) | 0xC0300;
                            }
                            {
                                Gfx *g = gfx++;
                                g->w0 = 0xF2000000;
                                g->w1 = ((((w - 1) << 2) & 0xFFF) << 12) | (((h - 1) << 2) & 0xFFF);
                            }
                        }
                        if (wrapFlags != drawCachedTexWrap[0]) {
                            Gfx *g = gfx++;
                            g->w0 = ((wrapFlags & 7) << 8) | 0xD7000002;
                            g->w1 = 0x80008000;
                            drawCachedTexWrap[0] = wrapFlags;
                        }
                        if (texFmt != drawLastTexFmt) {
                            Gfx *g = gfx++;
                            g->w0 = 0xE3001001;
                            g->w1 = notCi4 << 15;
                            drawLastTexFmt = texFmt;
                        }
                    } else {
                case 10: {
                        Gfx *g = gfx++;
                        g->w0 = 0xE7000000;
                        g->w1 = 0;
                    }
                    }
                }
apply_mode: {
                    s32 rowIdx = cmd >> 4;
                    s32 combine;
                    u32 render;
                    if (bFlags != 0) {
                        rowIdx |= 8;
                    }
                    combine = matModeTable[rowIdx].combineMode;
                    if (drawLastCombineMode != combine) {
                        if (combine == 0) {
                            Gfx *g = gfx++;
                            g->w0 = 0xFC121824;
                            g->w1 = 0xFF33FFFF;
                        } else if (combine == 1) {
                            Gfx *g = gfx++;
                            g->w0 = 0xFCFF99FF;
                            g->w1 = 0xFF327F3F;
                        } else if (combine == 2) {
                            Gfx *g = gfx++;
                            g->w0 = 0xFC323864;
                            g->w1 = 0xFF73FFFF;
                        } else if (combine == 3) {
                            Gfx *g = gfx++;
                            g->w0 = 0xFCFFB9FF;
                            g->w1 = 0xFF71FEFF;
                        }
                        drawLastCombineMode = combine;
                    }
                    render = (matModeTable + rowIdx)->renderMode[passFlag];
                    if (render != drawCachedRenderMode[0]) {
                        Gfx *g = gfx++;
                        g->w0 = 0xE200001C;
                        g->w1 = render;
                        drawCachedRenderMode[0] = render;
                    }
                    break;
                }
                case 8: {
                    Gfx *g;
                    cullState = cmd >> 4;
                    g = gfx++;
                    g->w0 = 0xD9FFF9FF;
                    g->w1 = cullState << 10;
                    break;
                }
                case 1:
                case 7: {
                    u8 r = *cmdPtr++;
                    u8 g0 = *cmdPtr++;
                    u8 b = *cmdPtr++;
                    u32 col = (r << 24) | (g0 << 16) | (b << 8) | 0xFF;
                    if (col != drawCachedPrimColor[0]) {
                        if ((cmd & 0xF) == 1) {
                            Gfx *g = gfx++;
                            g->w0 = 0xE7000000;
                            g->w1 = 0;
                        }
                        {
                            Gfx *g = gfx++;
                            g->w0 = 0xFA00FFFF;
                            g->w1 = col;
                        }
                        drawCachedPrimColor[0] = col;
                    }
                    goto apply_mode;
                }
                case 2: {
                    Gfx *g;
                    otherState = cmd & 0xF0;
                    g = gfx++;
                    g->w0 = 0xE3001801;
                    g->w1 = otherState;
                    break;
                }
                case 14: {
                    s32 nTris = (cmd >> 4) + 1;
                    goto emit_tris;
                case 5:
                    nTris = *cmdPtr++;
emit_tris:
                    if (nTris != 0) {
                        do {
                            s32 packed = *cmdPtr++;
                            packed |= *cmdPtr++ << 8;
inner_tri: {
                                s32 op = 5;
                                s32 v0 = packed & 0x1F;
                                s32 v1 = (packed >> 5) & 0x1F;
                                s32 v2 = (packed >> 10) & 0x1F;
                                nTris--;
                                if (packed & 0x8000) {
                                    triR = *cmdPtr++;
                                    op = 7;
                                    nTris--;
                                    triG = v0;
                                    triB = v2;
                                } else if (nTris != 0) {
                                    packed = *cmdPtr++;
                                    packed |= *cmdPtr++ << 8;
                                    if (packed & 0x8000) {
                                        op = 0x85;
                                    } else {
                                        op = 6;
                                        nTris--;
                                        triR = packed & 0x1F;
                                        triG = (packed >> 5) & 0x1F;
                                        triB = (packed >> 10) & 0x1F;
                                    }
                                }
                                {
                                    Gfx *g = gfx++;
                                    g->w0 = ((op & 0x7F) << 24) | ((v0 << 17) | (v1 << 9) | (v2 << 1));
                                    g->w1 = (((triR << 1) & 0xFE) << 16) | ((triG << 9) & 0xFE00) | ((triB << 1) & 0xFE);
                                }
                                if (op & 0x80) goto inner_tri;
                            }
                        } while (nTris != 0);
                    }
                    break;
                }
                case 13: {
                    u32 base = *cmdPtr++;
                    s32 n = cmd >> 4;
                    for (k = 0; k < n; k++) {
                        *outEnd++ = arg1[base + k];
                    }
                    break;
                }
                case 12: {
                    u32 base = *cmdPtr++;
                    s32 n = cmd >> 4;
                    for (k = 0; k < n; k++) {
                        u32 idx = *cmdPtr++;
                        if (arg1 != NULL) {
                            Gfx *g = gfx++;
                            g->w0 = (((base + k) << 1) & 0xFFFF) | 0x02180000;
                            g->w1 = arg1[idx];
                        }
                    }
                    break;
                }
                case 11: {
                    u32 base = *cmdPtr++;
                    s32 n = cmd >> 4;
                    for (k = 0; k < n; k++) {
                        *outEnd++ = projectToScreen((s16 *)&vtxCur[base + k]);
                    }
                    break;
                }
                default:
                    while (1) {
                    }
                }
            }

            if (cullState == 0) {
                Gfx *g = gfx++;
                g->w0 = 0xD9FFF9FF;
                g->w1 = 0x400;
            }
            if (otherState != 0x40) {
                Gfx *g = gfx++;
                g->w0 = 0xE3001801;
                g->w1 = 0x40;
            }
            {
                Gfx *g = gfx++;
                g->w0 = 0xDF000000;
                g->w1 = 0;
            }
            gfxWritePtr = gfx;
        }
    }
done:
    return retPtr;

flush_mid:
    if (cullState == 0) {
        Gfx *g = gfx++;
        g->w0 = 0xD9FFF9FF;
        g->w1 = 0x400;
    }
    if (otherState != 0x40) {
        Gfx *g = gfx++;
        g->w0 = 0xE3001801;
        g->w1 = 0x40;
    }
    {
        Gfx *g = gfx++;
        g->w0 = 0xDF000000;
        g->w1 = 0;
    }
    drawStateKey[0] = (drawStateKey[0] & 0x0FFFFFFF) | 0x40000000;
    appendDrawEntry(gfx, &drawTagDefault, mtxIdx, drawStateKey[0], drawUCoord, D_800E2102, depth);
    cullState = 1;
    otherState = 0x40;
    passFlag = 0;
    texFmt = -1;
    drawLastTexFmt = -2;
    drawCachedTexWrap[0] = texFmt;
    drawCachedRenderMode[0] = texFmt;
    drawLastCombineMode = texFmt;
    drawLastTexAddr[0] = (u8 *)texFmt;
    drawLastTlutAddr = (u8 *)texFmt;
    drawLastTlutCmd = NULL;
    drawCachedPrimColor[0] = 0;
    goto case0_body;
}


