#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct { u8 pad0[0x14]; Vec3i pos; u8 pad20[0x82]; u16 unkA2; } Node38;
typedef struct { u8 pad0[0x38]; Node38 *unk38; } Actor;
typedef struct { u8 pad0[0x1C]; s32 unk1C; } Comp40;
typedef struct {
    u8 pad0[0x28]; s32 unk28; u8 pad2C[4]; s32 unk30; u8 pad34[4]; s32 unk38;
    u8 pad3C[8]; s32 unk44; u8 pad48[4]; s32 unk4C; s32 unk50; u8 pad54[4];
    s32 unk58; s32 unk5C;
} Comp20;
typedef struct { u8 pad0[0xC]; u8 *unkC; s32 unk10; s32 unk14; s32 unk18; } Comp18;
typedef struct { u8 pad0[8]; Vec3i pos; } Unk21E0;
typedef struct { u8 pad0[0x10]; s32 unk10; } Sub10;

extern Unk21E0 *D_801921E0;
extern Actor *D_80192214;
extern s16 angleSinTable[];
extern s16 angleCosTable[];
extern s32 D_80246998;
extern s32 D_8024699C;
extern s32 *D_8008A7A8;

#define SIN(a) (*(s16 *)((s8 *)angleSinTable + (((a) & 0xFFF) * 4)))
#define COS(a) (*(s16 *)((s8 *)angleCosTable + (((a) & 0xFFF) * 4)))

void *func_8000B9E8(Actor *arg0, s32 tag);
void func_8000EC54(Actor *arg0);
void func_80168658_code_8015C000(Actor *arg0);
s32 func_80002670(s32 dx, s32 dz);
s32 func_80002630(s16 from, s32 to);
void *func_8000A7A0(s32 x, s32 y, s32 z, s32 a3, s32 a4);
u32 func_80002508(u32 range);
void func_801690AC_code_8015C000(Comp18 *c, Vec3i *pos);
void func_80169CE0_code_8015C000(Node38 *n, s32 a1, s32 a2, s32 *a3, s32 a4);
s32 func_8000E880(Actor *arg0);
void func_8000AD60(Actor *arg0);

/* Per-frame update for a track racer actor: steers it toward the player's side of the track,
 * moves it along its heading, and keeps its two track path components in sync. */
void updateTrackRacer(Actor *arg0) {
    Comp40 *c40;
    Comp20 *c20;
    Comp18 *c18;
    s32 target;
    s32 dx, dy, dz;
    s32 pad[2];

    c40 = func_8000B9E8(arg0, 0x40000000);
    if (c40 != NULL) {
        func_8000EC54(arg0);
        func_80168658_code_8015C000(arg0);
        c20 = func_8000B9E8(arg0, 0x20000000);
        if (c20 != NULL) {
            switch (c20->unk4C) {
            case 0:
                c20->unk28 = 0;
                target = -c40->unk1C + ((SIN(c20->unk30) * 0x100) >> 12);
                c20->unk30 = (c20->unk30 + c20->unk44) & 0xFFF;
                arg0->unk38->unkA2 += func_80002630(arg0->unk38->unkA2, target + 0x800) >> 3;
                break;
            case 1:
                c20->unk5C = 0x100;
                if (c20->unk50 < 0x2000) {
                    c20->unk50 += c20->unk58;
                    c20->unk58 += c20->unk5C;
                }
                if (c20->unk28 == 0) {
                    s32 px = arg0->unk38->pos.x;
                    s32 ex = D_801921E0->pos.x;
                    s32 pz = arg0->unk38->pos.z;
                    s32 ez = D_801921E0->pos.z;
                    s32 ang = func_80002670(ex - px, pz - ez);
                    if ((s32)((ang + 0x800) << 20) >= 0) {
                        c20->unk28 = -0x200;
                    } else {
                        c20->unk28 = 0x200;
                    }
                }
                target = -c40->unk1C + ((SIN(c20->unk30) * 0x40) >> 12) + c20->unk28;
                c20->unk30 = (c20->unk30 + c20->unk44) & 0xFFF;
                arg0->unk38->unkA2 += func_80002630(arg0->unk38->unkA2, target + 0x800) >> 3;
                break;
            }
            dx = D_80192214->unk38->pos.x - arg0->unk38->pos.x;
            dy = D_80192214->unk38->pos.y - arg0->unk38->pos.y;
            dz = D_80192214->unk38->pos.z - arg0->unk38->pos.z;
            if (dx * dx + dy * dy + dz * dz < 0x40000) {
                c20->unk4C = 1;
            } else {
                c20->unk4C = 0;
            }
            if (--c20->unk38 == -1) {
                void *fx = func_8000A7A0(arg0->unk38->pos.x, arg0->unk38->pos.y, arg0->unk38->pos.z, 0x19E, 0x11);
                if (fx != NULL) {
                    Sub10 *s = func_8000B9E8(fx, 0x10000000);
                    if (s != NULL) {
                        s->unk10 = arg0->unk38->pos.y - 0x60;
                    }
                }
                c20->unk38 = func_80002508(0x20) + 8;
            }
            {
                s32 speed = c20->unk50 >> 8;
                s32 angle = arg0->unk38->unkA2;
                s32 vx = (speed * SIN(angle)) >> 12;
                s32 vz = (speed * COS(angle)) >> 12;
                arg0->unk38->pos.x += vx;
                arg0->unk38->pos.z += vz;
            }
            c18 = func_8000B9E8(arg0, 0x10000018);
            if (c18 != NULL) {
                c18->unkC = (u8 *)D_8008A7A8 + (D_80246998 * 4 + 4) + (*(volatile s32 **)&D_8008A7A8)[D_80246998 + 1];
                func_801690AC_code_8015C000(c18, &arg0->unk38->pos);
                func_80169CE0_code_8015C000(arg0->unk38, c18->unk10, 0, &c18->unk18, 0x20);
            }
            c18 = func_8000B9E8(arg0, 0x10000019);
            if (c18 != NULL) {
                c18->unkC = (u8 *)D_8008A7A8 + (D_8024699C * 4 + 4) + (*(volatile s32 **)&D_8008A7A8)[D_8024699C + 1];
                func_801690AC_code_8015C000(c18, &arg0->unk38->pos);
                func_80169CE0_code_8015C000(arg0->unk38, c18->unk10, 1, &c18->unk18, 0x20);
            }
        }
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}

