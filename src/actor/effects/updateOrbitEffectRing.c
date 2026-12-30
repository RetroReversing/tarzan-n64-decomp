#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s16 cos; s16 sin; } TrigEntry;
extern TrigEntry angleCosTable[];
void drawActorTree(void *);

typedef struct {
    s32 timer;
    s32 angle;
    s32 speed;
    s32 spin;
    u8 pad10[0x0C];
} EffectState;

typedef struct {
    u8 pad0[0x0E];
    u16 flags;      /* 0x0E */
    u8 pad10[0x04];
    s32 x;          /* 0x14 */
    s32 y;          /* 0x18 */
    s32 z;          /* 0x1C */
    u8 pad20[0x10];
    s32 unk30;      /* 0x30 */
    u8 pad34[0x70];
    u16 unkA4;      /* 0xA4 */
    u8 padA6[0xA2];
    s32 unk148;     /* 0x148 */
    u8 pad14C[0x8];
    s32 unk154;     /* 0x154 */
    s32 unk158;     /* 0x158 */
    s32 unk15C;     /* 0x15C */
} EffectItem;

/* Advances one orbiting effect ring: eases its speed and angle, spins its 48 items around the ring centre and draws each lit item. */ void updateOrbitEffectRing(EffectState *state) {
    s32 i;
    EffectItem *item;
    s32 spin;
    s32 scale;
    s32 idx;
    TrigEntry *tbl;

    item = (EffectItem *)((u8 *)state + 0x1C);
    if (state->timer <= 0) {
        return;
    }
    state->timer--;
    {
        s32 next;
        TrigEntry *t = angleCosTable;
        {
            s32 s = state->speed;
            state->speed = s + t[state->angle & 0xFFF].cos + 0x300;
        }
        next = state->angle + 0xA0;
        state->angle = next;
        state->spin += 0xC;
        if (next >= 0x400) state->angle = 0x400;
        spin = state->spin;
        scale = state->speed;
        i = 0;
        tbl = t;
        scale >>= 3;
        do {
            idx = i & 0x1F;
            if (item->flags & 0x8000) {
                {
                    s32 v = item->unk154;
                    v -= 0x40 + idx * 4;
                    item->unk154 = v;
                    if (v <= 0) item->flags &= 0x7FFF;
                }
                item->unk148 += 9;
                item->x = (item->unk15C * ((tbl[(item->unk158 + spin) & 0xFFF].sin * scale) >> 12)) >> 12;
                item->y = (item->unk148 * scale) >> 12;
                item->z = (item->unk15C * ((tbl[(item->unk158 + spin) & 0xFFF].cos * scale) >> 12)) >> 12;
                item->unk30 = item->unk154;
                item->unkA4 += (idx - 8) * 8;
                item->unk30--;
                drawActorTree(item);
            }
            item++;
            i++;
        } while (i < 0x30);
    }
}

