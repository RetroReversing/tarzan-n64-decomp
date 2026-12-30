typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

typedef struct {
    u16 type;
    u16 flags;
    u8 pad4[8];
    u8 tex;
    u8 tlut;
    u8 u[4];
    u8 v[4];
    u8 rgba[4][4];
} PolyData;

typedef struct {
    Gfx *dl;
    u8 pad4[8];
    s32 vtx_off;
    s32 frame;
    Vtx *vtx;
    u8 pad18[0xC];
    u32 unk24;
} Obj;

typedef struct {
    u16 fmt;
    u8 pad2[0x16];
    s16 w;
    s16 h;
    u8 pad1C[0x20];
} TexInfo;

typedef struct {
    s32 unk0;
    s32 unk4;
    TexInfo *tex_table;
} BankInfo;

typedef struct {
    u8 pad0[0x10];
    BankInfo info;
    u8 pad1C[4];
    u8 *unk20;
} Bank;

typedef struct {
    u8 pad0[0x14];
    s32 off14;
} BankSub;

typedef struct {
    u8 pad0[0x13088];
    u8 mtx[0x1C0][0x40];
    union { s32 w; struct { u16 hi; u16 lo; } h; } count;
} DrawBuf;

typedef struct {
    Gfx *dl;
    Gfx *setup_dl;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    s16 unkE;
    s16 unk10;
    s16 pad12;
    s32 unk14;
} RenderEntry;

extern s32 quadBlockCursor;
extern s32 quadBlockFreeCount;
extern u32 renderStateDlTable[];
extern Bank *gCurrentModelHolder;
extern s32 *blendSourcePtr;
extern s32 blendWeight;
extern u8 blendFlags;
extern s16 depthBias;
extern s32 quadBlockTickCount;
extern RenderEntry *drawEntryWritePtr;
extern s32 drawCachedTexStateKey;
extern s32 drawCachedGeomMode;
extern s32 objectUpdateCtx;
extern u16 drawUCoord;
extern u16 D_800E2102;
extern s32 projectionScale;
extern Gfx *gfxWritePtr;
extern DrawBuf *viewMtxAddr;

void allocTexturedQuadBlock(void);
void setTransformFromViewMatrix(void *);

void func_80015314(Obj *arg0, s32 arg1) {
    PolyData *data;
    Gfx *gdl;
    u16 flags;
    u8 t_d2;
    s32 s5;
    s32 s6;
    Bank *bank;
    BankInfo *info;
    u8 *bank_sub;
    s32 *tbl;
    s32 s3;
    s32 v0;
    s32 t0;
    s32 t4;
    s32 t5;
    s32 t8;
    s32 s2;
    Vtx *vtx;
    s32 t6;
    s32 t7;
    s32 t9;
    s32 a2;
    s32 a3;
    s32 t1;
    s32 i;
    u8 t_0;
    s32 c_mask;

    data = (PolyData *)((u8 *)arg0 + ((arg0->unk24 >> 8) + 0x24));
    if (data->type != 0x9F || viewMtxAddr->count.w >= 0x1BF) {
        return;
    }

    flags = data->flags;
    t_d2 = blendFlags;
    s5 = flags & 0xF;
    if (t_d2 != 0) {
        s5 |= 2;
    }

    bank = gCurrentModelHolder;
    bank_sub = bank->unk20;
    info = &bank->info;
    tbl = (s32 *)(bank_sub + (((BankSub *)bank_sub)->off14 + 0x14));
    s3 = (s32)tbl & 0xFFFFFF;
    s6 = 0;
    v0 = flags >> 8;
    if (v0 != 0) {
        if (t_d2 != 0) {
            s3 |= 0x30000000;
        } else {
            s3 |= v0 << 24;
        }
    } else if (arg1 & 0x100) {
        s3 |= 0x01000000;
        s5 |= 4;
    } else {
        s6 = depthBias;
        if (t_d2 != 0) {
            s3 |= 0x30000000;
        } else {
            s3 |= 0x60000000;
        }
    }

    if (arg0->dl == NULL || arg0->frame != quadBlockTickCount) {
        arg0->dl = gfxWritePtr;
        arg0->frame = quadBlockTickCount;
        gdl = gfxWritePtr;
        if (data->tex != 0xFF) {
            u32 *entry_p;
            u32 entry;
            s32 idx;
            TexInfo *ti;

            t4 = (s32)((u8 *)tbl + *tbl);
            tbl++;
            idx = (u8)(data->tex + arg0->unk24);
            entry_p = (u32 *)((idx * 4) + (s32)tbl);
            entry = *entry_p;
            ti = &info->tex_table[idx];
            t7 = ti->w;
            t9 = ti->h;
            t5 = entry & 0xFF;
            t6 = (s32)((u8 *)entry_p + (entry >> 8));
            if (data->flags & 0x20) {
                t4 = 4;
                t8 = 0;
                s2 = 0xFF;
                t5 = 0;
            } else {
                s32 *tlut_p = (s32 *)t4 + data->tlut;
                { Gfx *_g = gdl++; _g->w1 = (u32)((u8 *)tlut_p + *tlut_p); _g->w0 = 0xFD100000; }
                { Gfx *_g = gdl++; _g->w0 = 0xE6000000; _g->w1 = 0; }
                { Gfx *_g = gdl++; _g->w0 = 0xF0000000; _g->w1 = 0x06000000 | (((ti->fmt != 0) ? 0xFF : 0xF) << 14); }
                { Gfx *_g = gdl++; _g->w0 = 0xE7000000; _g->w1 = 0; }
                t8 = 0x8000;
                s2 = 0x7F;
                t4 = 2;
            }
            {
                Gfx *g0;
                Gfx *g1;
                Gfx *g2;
                s32 w_shift;

                t0 = (ti->fmt != 0);
                a2 = t7 << (2 - t0);
                a3 = a2 / (0x10 >> t0);
                g0 = gdl++;
                g1 = gdl++;
                g2 = gdl++;
                t1 = 0x800;
                g0->w1 = t6;
                g0->w0 = (t4 << 21) | 0xFD100000;
                g1->w0 = 0xE6000000;
                g1->w1 = 0;
                g2->w0 = 0xF3000000;
                if (a3 > 0) {
                    t1 = a3 + 0x7FF;
                }
                {
                    u32 hi = ((t0 + 4) & 7) << 24;
                    w_shift = (((a2 * t9) + (3 - (t0 * 2))) >> (2 >> t0)) - 1;
                    if (w_shift >= 0x800) {
                        w_shift = 0x7FF;
                    }
                    g2->w1 = hi | ((w_shift & 0xFFF) << 12) | (((a3 > 0) ? (t1 / a3) : t1) & 0xFFF);
                }
            }
            if (t5 == 0) {
                { Gfx *_g = gdl++; _g->w0 = (((t4 << 21) | 0xF5000000) | (t0 << 19)) | ((((((t7 << (2 - t0)) >> 1) << t0) + 7) >> 3) & 0x1FF) << 9; _g->w1 = 0xC0300; }
                { Gfx *_g = gdl++; _g->w0 = 0xF2000000; _g->w1 = (((((t7 << (2 - t0)) - 1) * 4) & 0xFFF) << 12) | (((t9 - 1) * 4) & 0xFFF); }
            }
            {
                { Gfx *_g = gdl++; _g->w0 = ((t5 & 7) << 8) | 0xD7000002; _g->w1 = 0x80008000; }
                { Gfx *_g = gdl++; _g->w0 = 0xE3001001; _g->w1 = t8; }
            }
        }
        {
            Gfx *g0 = gdl++;
            g0->w0 = 0xDF000000;
            g0->w1 = 0;
        }
        gfxWritePtr = gdl;
        if (quadBlockCursor == 0 || quadBlockFreeCount == 0) {
            allocTexturedQuadBlock();
        }
        quadBlockFreeCount--;
        vtx = (Vtx *)(quadBlockCursor + (quadBlockFreeCount << 6));
        if (vtx == NULL) {
            return;
        }
        arg0->vtx = vtx;
        {
            s16 *src = (s16 *)(arg0->vtx_off + (s32)arg0) + 0xC;
            if (data->rgba[0][3] != 0xFF) {
                s2 = data->rgba[0][3];
            }
            c_mask = (data->flags & 0x80) ? 3 : 0;
            s2 = ((s2 + 1) * data->rgba[0][0]) >> 8;
            for (i = 0; i < 4; i++) {
                vtx[i].tc[0] = data->u[i] << 6;
                vtx[i].tc[1] = data->v[i] << 6;
                vtx[i].ob[3] = 0;
                vtx[i].ob[0] = src[i * 4 + 0];
                vtx[i].ob[1] = src[i * 4 + 1];
                vtx[i].ob[2] = src[i * 4 + 2];
                vtx[i].cn[0] = data->rgba[i & c_mask][0];
                vtx[i].cn[1] = data->rgba[i & c_mask][1];
                vtx[i].cn[2] = data->rgba[i & c_mask][2];
                vtx[i].cn[3] = s2;
            }
        }
    }

    gdl = gfxWritePtr;
    setTransformFromViewMatrix(viewMtxAddr->mtx[viewMtxAddr->count.w]);
    {
        u16 c = viewMtxAddr->count.h.lo;
        u16 a = drawUCoord;
        u16 b = D_800E2102;
        Gfx *sdl = arg0->dl;
        drawEntryWritePtr->dl = gdl;
        drawEntryWritePtr->setup_dl = sdl;
        drawEntryWritePtr->unkA = a;
        drawEntryWritePtr->unkC = b;
        drawEntryWritePtr->unk8 = c;
    }
    a3 = s6;
    if (a3 != 0) {
        a3 = s6 / 20;
        if (a3 < -3) {
            a3 = -3;
        }
        if (a3 >= 4) {
            a3 = 3;
        }
    }
    {
        DrawBuf *db = viewMtxAddr;
        *(s16 *)((u8 *)drawEntryWritePtr + 0xE) = a3;
        drawEntryWritePtr->unk14 = s3 | 1;
        drawEntryWritePtr->unk10 = projectionScale;
        db->count.w++;
        drawEntryWritePtr++;
    }

    t_0 = 0;
    if (data->flags & 0x10) {
        Gfx *g0 = gdl++;
        g0->w0 = 0xFA00FFFF;
        g0->w1 = 0xFF;
        t_0 = 1;
    } else if ((blendWeight != 0 || blendFlags != 0) && blendSourcePtr != NULL) {
        s32 r0 = blendSourcePtr[0];
        s32 g0 = blendSourcePtr[1];
        s32 b0 = blendSourcePtr[2];
        if ((r0 | g0 | b0) != 0) {
            s32 r, g, b;
            do { r = r0 >> 4; g = g0 >> 4; } while (0);
            b = b0 >> 4;
            if (!(data->flags & 0x20)) {
                r = (r * data->rgba[0][0]) >> 8;
                g = (g * data->rgba[0][1]) >> 8;
                b = (b * data->rgba[0][2]) >> 8;
            }
            s2 = data->rgba[0][3];
            if (r >= 0x100) {
                r = 0xFF;
            }
            if (g >= 0x100) {
                g = 0xFF;
            }
            if (b >= 0x100) {
                b = 0xFF;
            }
            {
                Gfx *g0 = gdl++;
                g0->w0 = 0xFA00FFFF;
                g0->w1 = (r << 24) | ((g & 0xFF) << 16) | ((b & 0xFF) << 8) | (s2 & 0xFF);
                t_0 = 1;
            }
        }
    }

    if (data->tex == 0xFF) {
        if (!t_0) {
            Gfx *gp = gdl++;
            gp->w0 = 0xFA00FFFF;
            gp->w1 = s2 | 0xFFFFFF00;
        }
        { Gfx *g0 = gdl++; g0->w0 = 0xFC323864; g0->w1 = 0xFF73FFFF; }
    } else if (data->flags & 0x20) {
        if (t_0) {
            { Gfx *g0 = gdl++; g0->w0 = 0xFC419883; g0->w1 = 0xFF33FFFF; }
        } else {
            { Gfx *g0 = gdl++; g0->w0 = 0xFCFF99FF; g0->w1 = 0xFF327F3F; }
        }
    } else {
        if (t_0) {
            { Gfx *g0 = gdl++; g0->w0 = 0xFC119623; g0->w1 = 0xFF2FFFFF; }
        } else {
            { Gfx *g0 = gdl++; g0->w0 = 0xFC121824; g0->w1 = 0xFF33FFFF; }
        }
    }

    {
        Gfx *g0 = gdl++;
        g0->w0 = 0x01004008;
        g0->w1 = (u32)arg0->vtx;
    }

    {
        u32 gm;
        u32 base_gm = (-( (data->flags & 0x80) != 0 ) & 0x200004);
        gm = base_gm | 4;
        if (!(data->flags & 0x40)) {
            gm |= 0x400;
        }
        if (!(data->flags & 4)) {
            gm |= 1;
        }

        if (s3 != drawCachedTexStateKey) {
            Gfx *g0 = gdl++;
            g0->w0 = 0xD9000000;
            g0->w1 = gm;
emit_de:
            {
                Gfx *g0 = gdl++;
                g0->w0 = 0xDE010000;
                g0->w1 = renderStateDlTable[s5];
            }
        } else {
            if (drawCachedGeomMode != (s32)gm) {
                Gfx *g0 = gdl++;
                g0->w0 = 0xD9000000;
                g0->w1 = gm;
            }
            if (objectUpdateCtx != s5) {
                goto emit_de;
            }
            { Gfx *g0 = gdl++; g0->w0 = 0x07000402; g0->w1 = 0x20406; }
            { Gfx *g1 = gdl++; g1->w0 = 0xDF000000; g1->w1 = 0; }
        }

        drawCachedTexStateKey = s3;
        drawCachedGeomMode = gm;
        objectUpdateCtx = s5;
        gfxWritePtr = gdl;
    }
}

