#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} SinCos;

typedef struct {
    s16 r;
    s16 g;
    s16 b;
    s16 pad;
} Color;

typedef struct {
    u16 m00;
    u16 flags;
    u8 pad04[4];
    s32 x;
    s32 y;
    s32 z;
    s32 r;
    s32 g;
    s32 b;
    u8 pad20[8];
} ElemA;

typedef struct {
    u8 pad00[0x10];
    ElemA elems[1];
} SubState;

typedef struct {
    u16 angle;
    u16 pad02;
    s16 radius;
    s16 timer;
    u16 colorIdx;
    u16 alpha;
    u16 state;
} ElemB;

typedef struct Node {
    u8 pad00[0x0C];
    u16 m0C;
    u16 m0E;
    u8 pad10[0x24];
    struct Node *next;
    u8 pad38[0x3C];
    u8 m74;
} Node;

typedef struct {
    u8 pad00[0x34];
    Node *list;
    SubState *sub;
    u8 pad3C[0x66];
    s16 angle;
} State;

typedef struct {
    u8 pad00[0x38];
    State *state;
} Obj;

typedef struct {
    u8 pad00[0x0C];
    ElemB elems[1];
    u8 pad1A[0xB4 - 0x1A];
    u16 *count;
} Data;

u32 Rand_Range(u32);
s32 freeActor(Obj *);
Data *findComponentByTag(Obj *, s32);

extern SinCos angleCosTable[];
extern Color D_80173888[];

/* Animates sparkle particles around a tagged component; frees the actor once every sparkle has finished. */
void updateSparkleEffect(Obj *actor) {
    State *state;
    SubState *sub;
    ElemA *sparkle;
    Data *data;
    ElemB *info;
    s32 active;
    s32 i;
    Node *node;
    s32 a;
    s32 r;
    s16 radius;
    s32 idx;
    u16 count;
    SinCos *sc;
    SinCos *sc2;

    state = actor->state;
    active = 0;
    if (state != NULL) {
        sub = state->sub;
        state->angle += 0x9F;
        if (sub != NULL) {
            sparkle = sub->elems;
            data = findComponentByTag(actor, 0x10000021);
            if (data != NULL) {
                count = *data->count;
                info = data->elems;
                for (i = 0; i < count; i++) {
                    switch (info->state) {
                    case 0:
                        info->timer--;
                        if (info->timer < 0) {
                            radius = Rand_Range(0x30) + 0x40;
                            info->radius = radius;
                            idx = state->angle - 0x400;
                            idx &= 0xFFF;
                            sc = &angleCosTable[idx];
                            info->angle = idx;
                            a = radius;
                            sparkle->x = (a * sc->sin) >> 12;
                            sparkle->z = (a * sc->cos) >> 12;
                            sparkle->y = -0x80 - Rand_Range(0x80);
                            sparkle->flags |= 0x8000;
                            info->state = 1;
                            info->timer = 0x3C;
                            info->alpha = 0x1000;
                        }
                        active = 1;
                        break;
                    case 1:
                        info->timer--;
                        if (info->timer < 0) {
                            info->state = 2;
                            sparkle->flags &= 0x7FFF;
                        } else {
                            sparkle->m00++;
                            if (sparkle->m00 >= 0x2021) {
                                sparkle->m00 = 0x2019;
                            }
                            idx = info->angle;
                            idx &= 0xFFF;
                            sc2 = &angleCosTable[idx];
                            a = info->radius;
                            a += 5;
                            sparkle->x = (a * sc2->sin) >> 12;
                            sparkle->z = (a * sc2->cos) >> 12;
                            sparkle->y -= 0xF;
                            info->radius = a;
                            a = info->alpha;
                            a -= 0x44;
                            if (a < 0) {
                                a = 1;
                            }
                            if (a != 0) {
                                s32 colIdx = info->colorIdx;
                                sparkle->r = (a * D_80173888[colIdx].r) / 4096;
                                sparkle->g = (a * D_80173888[colIdx].g) / 4096;
                                sparkle->b = (a * D_80173888[colIdx].b) / 4096;
                                sparkle->r *= 2;
                                if (sparkle->r >= 0x1001) {
                                    sparkle->r = 0x1000;
                                }
                                sparkle->g *= 2;
                                if (sparkle->g >= 0x1001) {
                                    sparkle->g = 0x1000;
                                }
                                sparkle->b *= 2;
                                if (sparkle->b >= 0x1001) {
                                    sparkle->b = 0x1000;
                                }
                            }
                            info->alpha = a;
                        }
                        active = 1;
                        break;
                    case 2:
                        break;
                    }
                    sparkle++;
                    info++;
                }
                node = state->list;
                while (node != NULL) {
                    if (node->m74 != 0) {
                        node->m74--;
                        active = 1;
                    } else if (node->m0E & 0x8000) {
                        node->m0C++;
                        if (node->m0C >= 0x2054) {
                            node->m0E = 0;
                        }
                        active = 1;
                    }
                    node = node->next;
                }
            }
        }
    }
    if (!active) {
        freeActor(actor);
    }
}

