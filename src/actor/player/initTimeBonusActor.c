#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
extern s32 assetBlockBase;
extern s32 D_8023D544;
extern s32 timeBonusTier;

typedef struct { char p[0x14]; u16 m14; } Sub34;
typedef struct {
    char p[0xC]; s16 mC;
    char p1[2]; s32 m10;
    char p2[0x2C]; s32 m40;
    char p3[0x62]; s16 mA6;
    s32 mA8, mAC, mB0, mB4;
} Sub38;
typedef struct {
    char p[0x34]; Sub34 *m34; Sub38 *m38;
    char p1[8]; u16 m44;
    char p2[2]; s16 m48;
    char p3[2]; s32 m4C; s32 m50;
} Obj;

/* Sets up a time bonus actor: takes its bonus value from the spawn record and tunes its component. Frees the actor when the time bonus tier is already 2 or higher, or when its linked actor flag is set. */
void initTimeBonusActor(Obj *actor) {
    s32 bonusValue = 0;
    Sub38 *comp;
    if (timeBonusTier >= 2) {
        freeActorWithLinkedFlag(actor);
        return;
    }
    D_8023D544 = 0;
    if (actor->m34 != NULL) {
        bonusValue = actor->m34->m14;
    }
    comp = actor->m38;
    actor->m4C = bonusValue;
    actor->m50 = 0;
    actor->m48 = 1;
    if (comp != NULL) {
        comp->mA6 = 1;
        comp->m40 = 0xC0;
        comp->mC = 0x2011;
        comp->mB4 = 1;
        comp->mA8 = 0xC00;
        comp->mAC = 0xC00;
        comp->mB0 = 0xC00;
        comp->m10 = assetBlockBase + 0x438;
    }
    if (actor->m44 != 0) {
        freeActor(actor);
    }
}
