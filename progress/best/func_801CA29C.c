/* its saved C fitted to the target by autopilot */
typedef struct G_ G_;
struct G_ { char p[0xC]; u16 mC; u16 mE; s32 m10; G_ *m14; s32 m18; s32 m1C; char p2[0x86]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; };
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { s32 m10, *m14; } X_;
typedef struct { s32 m14; s32 x; s32 y; s32 z; } Dummy_;
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; } D_;
typedef struct { s32 m14; s32 pos; s32 m1C; s32 m20; s32 m24; } E2_;
typedef struct { s32 m10; s32 m12; s32 m14; s32 m18; s32 m1C; s32 m20; char p[0x10]; } Q_;
typedef struct { s32 pad0[4]; u16 m10; u16 m12; s32 m14; s32 m18; s32 m1C; s32 m20; s32 pad[1]; } R_;
typedef struct { s32 p[5]; s32 m14; s32 m18; R_ *m1C; s32 m20[8]; s32 m40[4]; } S_;
typedef struct { s32 v[4]; } V4_;
typedef struct { s32 m0; s32 m4; s32 m8; } V3_;
extern u8 * volatile D_8008A7A8;
extern s32 hudRowState[];
typedef struct { s32 x; s32 y; s32 z; s32 pad[6]; } T_;
extern T_ D_8024701C[];
extern s32 assetBlockBase;
extern O_ *trackedActor;
extern s32 *D_80246FCC;
extern char D_802473A0[];
extern V4_ D_8024743C[];
void func_8000E9FC(O_ *, void *);
void func_8000EC54(O_ *);
void *func_8000B464(O_ *, s32, s32);
void *attachActorDataBlock(O_ *, s32);
void *allocEffectElements(O_ *, s32, s32);
s32 Rand_Range(s32);
void *func_8000B9E8(O_ *, s32);
void findNearestPathSegment(void *, void *);
s32 findPathSegmentForPoint(s32, void *);
typedef struct { char c[28]; } E28_;
void func_801CA29C(O_ *arg0) {
    s32 a, b;
    s32 *p;
    G_ *c;
    R_ *r;
    s32 i;
    s32 *q;
    s32 h;
    volatile D_ *d = (volatile D_ *)D_8008A7A8;
    s32 idx = hudRowState[0];
    u8 *base = D_8008A7A8;
    a = (s32)(base + (d->m8 + 8));
    b = (s32)(d->mC + 0xC) + (s32)base;
    arg0->m38->m1C = D_8024701C[idx].z + 0xBB8;
    arg0->m38->m14 = (G_ *) D_8024701C[hudRowState[0]].x;
    arg0->m38->m18 = D_8024701C[hudRowState[0]].y;
    arg0->m38->mE |= 0x1800;
    arg0->m38->mE &= 0x7FFF;
    arg0->m38->mA6 = 3;
    arg0->m38->m10 = assetBlockBase + 0x1008;
    arg0->m38->mB4 = 1;
    arg0->m38->mA8 = 0x1800;
    trackedActor = arg0;
    arg0->m38->mAC = 0x1800;
    arg0->m38->mB0 = 0x1800;
    func_8000E9FC(arg0, D_802473A0);
    func_8000EC54(arg0);
    p = func_8000B464(arg0, 0x148, 0x10000000);
    D_80246FCC = p;
    if (p != NULL) {
        p[6] = 0x25;
        p[5] = 0;
        p[4] = 4;
        c = attachActorDataBlock(arg0, 3);
        if (c != NULL) {
            D_80246FCC[5] = (s32) c;
            *(V3_ *) &c->m14 = *(V3_ *) &arg0->m38->m14;
            ((G_ *) D_80246FCC[5])->mC = arg0->m38->mC;
            ((G_ *) D_80246FCC[5])->mE = 0x8800;
            ((G_ *) D_80246FCC[5])->mA6 = 0;
            ((G_ *) D_80246FCC[5])->m10 = assetBlockBase + 0x2E68;
            ((G_ *) D_80246FCC[5])->mB4 = 1;
            ((G_ *) D_80246FCC[5])->mA8 = 0x1800;
            ((G_ *) D_80246FCC[5])->mAC = 0x1800;
            ((G_ *) D_80246FCC[5])->mB0 = 0x1800;
        }
        r = allocEffectElements(arg0, 0x20000000, 4);
        if (r != NULL) {
            D_80246FCC[7] = (s32) r;
            for (i = 0; i < 4; i++) {
                r[i].m14 = assetBlockBase + 0x2E68;
                r[i].m10 = Rand_Range(0x10) + 0x2010;
                r[i].m18 = D_8024743C[i].v[0] << 2;
                r[i].m1C = D_8024743C[i].v[1];
                r[i].m20 = D_8024743C[i].v[2];
                r[i].m12 = 0x9800;
                D_80246FCC[8 + i] = r[i].m10;
                h = Rand_Range(0x2000);
                *(s32 *)((s32)D_80246FCC + (i << 2) + 0x40) = h;
            }
        }
    }
    if (func_8000B9E8(arg0, 0x40000000) == NULL) {
        func_8000B464(arg0, 0x38, 0x40000000);
    }
    D_80246FCC[0xE4 / 4] = a;
    findNearestPathSegment((char *) D_80246FCC + 0xD8, &arg0->m38->m14);
    D_80246FCC[0x74 / 4] = b;
    findNearestPathSegment((char *) D_80246FCC + 0x68, &arg0->m38->m14);
    q = func_8000B9E8(arg0, 0x40000000);
    if (q != NULL) {
        q[4] = findPathSegmentForPoint(q[3] = (s32) D_8008A7A8 + 0x10 + ((D_ *)D_8008A7A8)->m10, arg0->m38);
        q[5] = (s32) (((E28_ *) (q[3] + 0x30)) + q[4]);
        q[6] = q[4];
        q[0xC] = 0;
        q[0xD] = 0;
    }
}

