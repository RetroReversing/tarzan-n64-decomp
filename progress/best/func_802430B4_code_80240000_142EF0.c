typedef struct { s32 x, y, z; } Vec3i;
typedef struct { u8 pad0[0x14]; Vec3i pos; u8 pad20[0x82]; s16 unkA2; } Node38;
typedef struct { u8 pad0[0x38]; Node38 *unk38; } Actor;
typedef struct { u8 pad0[0x24]; s32 unk24; } Comp20;

extern Node38 *D_801921C8;
extern s32 D_800DD24C;
extern u16 D_8017375C[];
extern u32 D_801735FC;
extern s8 D_800DD227;

Comp20 *func_8000B9E8(Actor *arg0, s32 tag);
s32 func_80167D1C_code_8015C000(Actor *arg0);
void func_80243888_code_80240000_142EF0(Vec3i pos, s32 arg3);
s32 func_801606E0_code_8015C000(Actor *arg0);
void *func_8000A7A0(s32 x, s32 y, s32 z, s32 a3, s32 a4);
void *func_80001530(s32 sfxId, void *owner, void *pos);
void func_8000AEF8(Actor *arg0);
s32 func_8000E880(Actor *arg0);
void func_8000AD60(Actor *arg0);

void func_802430B4_code_80240000_142EF0(Actor *arg0) {
    Comp20 *c20;
    s32 dx, dz;

    arg0->unk38->unkA2 += 0x20;
    c20 = func_8000B9E8(arg0, 0x20000000);
    if (c20 == NULL) {
        return;
    }
    if (func_80167D1C_code_8015C000(arg0) != 0) {
        Vec3i v;
        v.x = arg0->unk38->pos.x;
        v.y = c20->unk24;
        v.z = arg0->unk38->pos.z;
        func_80243888_code_80240000_142EF0(v, 0);
    }
    dx = arg0->unk38->pos.x - D_801921C8->pos.x;
    dz = arg0->unk38->pos.z - D_801921C8->pos.z;
    if ((dx * dx + dz * dz < 0x4000) && (func_801606E0_code_8015C000(arg0) != 0)) {
        if (arg0->unk38 != NULL) {
            func_8000A7A0(arg0->unk38->pos.x, arg0->unk38->pos.y - 0xB4, arg0->unk38->pos.z, 0x15, 0x11);
        }
        {
            u16 bonus; u32 raw; u32 r1, r2, t1, t2; u32 b1, b2; s32 f, s, m; s32 t;
            do { bonus = D_8017375C[D_800DD24C]; raw = D_801735FC; } while (0);
            r1 = raw >> 8; r2 = raw >> 16; raw = raw & 0xFF;
            f = ((raw >> 4) * 10) + (raw & 0xF);
            t1 = (u8)r1; s = ((t1 >> 4) * 10) + (t1 & 0xF);
            t2 = (u8)r2; m = ((t2 >> 4) * 10) + (t2 & 0xF);
            b1 = (u8)bonus;
            f += ((b1 >> 4) * 10) + (b1 & 0xF);
            if (f > D_800DD227) { s += 1; f -= D_800DD227; }
            b2 = bonus >> 8;
            t = ((b2 >> 4) * 10) + (b2 & 0xF); s += t;
            if (s >= 60) { m += 1; s -= 60; }
            if (m >= 60) { m -= 60; }
            t = (f / 10) * 16 + (f % 10);
            r1 = (s / 10) * 16 + (s % 10);
            r2 = (m / 10) * 16 + (m % 10);
            D_801735FC = ((r2 & 0xFF) << 16) + ((r1 & 0xFF) << 8) + (t & 0xFF);
        }
        func_80001530(0x42, NULL, &arg0->unk38->pos);
        func_8000AEF8(arg0);
    } else if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
