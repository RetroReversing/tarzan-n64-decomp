#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
/* adapted from similar verified C in updateEnemyTriggerActive in TARZAN (matched), with its names changed by decompdecomp */
void addToListHead(void **, void *);
void *initTaggedComponent(s32, void *);
s32 countActorsWithId(void *, s32);
void setEnemyVariant(s32, void *, s32);
void deactivateEntryById(s32);
void freeEntryById(s32);
extern void *activeActorList;
extern s32 assetBlockBase;
extern void *enemyList;
extern s32 D_80247F8C;

typedef struct {
    u8 pad0[0x2];
    u16 flags;
    u8 pad4[0xC];
    s32 variant;
} Data;

typedef struct {
    u8 pad0[0x10];
    Data *data;
} Holder;

typedef struct {
    u8 pad0[0x10];
    s32 anim;
    u8 pad14[0x92];
    s16 fA6;
    u8 padA8[0x98];
    s16 f140;
} Sub;

typedef struct {
    u8 pad0[0x28];
    s32 flags;
    u8 pad2C[0x8];
    Holder *holder;
    Sub *sub;
    u8 pad3C[0x6];
    u16 state;
    u8 pad44[0x2];
    u16 id;
    s16 f48;
    u16 f4A;
} Actor;

/* Per-frame update for a trigger-driven enemy, the activeActorList twin of
   updateEnemyTriggerSpawn. While its state bit 0x8000 is set it activates entry 0x1015 when
   fewer than two matching actors are alive. Otherwise it deactivates that entry, sets up its
   sub-object and variant once, maps the holder's flags to f4A, and links the actor in. */
/* Per-frame update for a trigger-driven enemy in the active list (overlay copy): while its state bit 0x8000 is set it frees entry 0x1015 when fewer than two matching actors are alive; otherwise it deactivates that entry, sets up its sub-object and variant once, maps holder flags to f4A and links the actor into the active list. */ void updateEnemyTriggerActiveAlt4(Actor *actor) {
    s32 activeMatchCount;
    s32 enemyMatchCount;
    Sub *sub;

    actor->flags |= 0x1004;
    if (actor->state & 0x8000) {
        activeMatchCount = countActorsWithId(activeActorList, actor->id);
        enemyMatchCount = countActorsWithId(enemyList, 242);
        if ((activeMatchCount + enemyMatchCount + countActorsWithId(enemyList, 245)) < 2) {
            freeEntryById(0x1015);
        }
    } else {
        deactivateEntryById(0x1015);
        sub = actor->sub;
        if (sub != NULL) {
            sub->fA6 = 1;
            sub->f140 = 0x100;
            sub->anim = assetBlockBase + 0xB64;
            initTaggedComponent((s32)actor, (u8 *)&D_80247F8C + 0x58);
            actor->f48 = 0;
            actor->f4A = 0;
            if (actor->holder != NULL) {
                if (actor->holder->data->flags & 0x100) {
                    actor->f4A = 0x80;
                }
                if (actor->holder->data->flags & 0x200) {
                    actor->f4A |= 0x100;
                }
                if (actor->holder->data->flags & 0x400) {
                    actor->f4A |= 0x200;
                }
                if (actor->holder->data->flags & 0x800) {
                    actor->f4A |= 0x400;
                }
                if (actor->holder->data != NULL) {
                    setEnemyVariant((s32)actor, sub, actor->holder->data->variant);
                }
            }
        }
        addToListHead(&activeActorList, actor);
    }
}
