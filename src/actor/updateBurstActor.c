#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad10[0x24];
    struct Node *next;
    u8 pad38[0x3C];
    u8 unk74;
} Node;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0xC];
    Vec3i vel[1];
    u8 pad18[0xFC - 0x18];
    u8 state[0x14];
    s16 timer[1];
} Data;

typedef struct {
    u8 pad0[0xC];
    u16 count;
    u8 padE[4];
    u16 flags;
    u8 pad14[4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad24[4];
} Sub;

typedef struct {
    u8 pad0[0x34];
    Node *nodes;
    Sub *subs;
} Info;

typedef struct {
    u8 pad0[0x38];
    Info *info;
} Obj;

u32 Rand_Range(u32);
s32 freeActor(Obj *);
Data *findComponentByTag(Obj *, s32);
s32 isActorOutOfBounds(Obj *);

/* Ticks the actor's node timers and its burst debris pieces, and frees the actor once every piece has finished or it leaves the bounds. */ void updateBurstActor(Obj *actor) {
    Node *node;
    Data *burst;
    Sub *pieces;
    s32 i;
    s32 finishedCount;

    if (actor->info != NULL) {
        for (node = actor->info->nodes; node != NULL; node = node->next) {
            if (node->unk74 != 0) {
                node->unk74--;
                if (node->unk74 == 0) {
                    node->unkE |= 0x8000;
                }
            } else if (node->unkE & 0x8000) {
                node->unkC++;
                if (node->unkC >= 0x2054) {
                    node->unkE = 0;
                }
            }
        }
        burst = findComponentByTag(actor, 0x10000000);
        if (burst != NULL) {
            pieces = actor->info->subs;
            finishedCount = 0;
            if (pieces != NULL) {
                for (i = 0; i < pieces->count; i++) {
                    burst->timer[i]--;
                    switch (burst->state[i]) {
                    case 0:
                        if (burst->timer[i] < 0) {
                            burst->state[i] = 1;
                            burst->timer[i] = Rand_Range(0x14) + 0x14;
                            pieces[i].flags |= 0x8000;
                        }
                        break;
                    case 1:
                        pieces[i].x += burst->vel[i].x;
                        pieces[i].y += burst->vel[i].y;
                        pieces[i].z += burst->vel[i].z;
                        burst->vel[i].y += 6;
                        if (burst->timer[i] < 0) {
                            burst->state[i] = 2;
                            pieces[i].flags &= ~0x8000;
                        }
                        break;
                    case 2:
                        finishedCount++;
                        break;
                    }
                }
                if (finishedCount >= pieces->count - 1) {
                    freeActor(actor);
                }
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

