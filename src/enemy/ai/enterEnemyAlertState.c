#include "common_code_80240000_112060.h"

extern u32 Rand_Range(u32);
extern void *findComponentByTag(void *, s32);
extern void setSequenceIndex(void *, s32);
extern void updateMirroredComponent(void *, s32);
extern void enemyStartAttack(void *);
extern void alertEnemyOnTriggerAlt(void);

typedef struct {
    u8 pad0[0xC];
    void (*callback)(void);
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0x8];
    u16 mode;
} AlertComp;

typedef struct {
    u8 pad0[0x70];
    s32 state;
} EnemyData;

typedef struct {
    u8 pad0[0x38];
    EnemyData *data;
    u8 pad3C[0xC];
    s16 unk48;
    u16 flags;
    s32 timer;
} AlertActor;

/* Puts an enemy into its alert state: starts its attack, arms the alert component's callback and timer (30 to 69 frames), maps the component mode to an enemy state, and sets the sequence index on the sequence component. */
void enterEnemyAlertState(AlertActor *actor) {
    EnemyData *data;
    AlertComp *alertComp;
    void *seqComponent;

    enemyStartAttack(actor);
    updateMirroredComponent(actor, 0);
    data = actor->data;
    if (data == NULL) {
        return;
    }
    alertComp = findComponentByTag(actor, 0x10000000);
    if (alertComp != NULL) {
        alertComp->callback = alertEnemyOnTriggerAlt;
        alertComp->unk10 = 0;
        alertComp->unk14 = 0x28;
        alertComp->unk16 = 0;
        actor->unk48 = 0;
        actor->flags |= 0xF;
        actor->timer = Rand_Range(0x28U) + 0x1E;
        switch (alertComp->mode) {
        case 1:
            data->state = 3;
            break;
        case 3:
            data->state = 3;
            break;
        case 4:
            data->state = 0;
            break;
        case 6:
            data->state = 4;
            break;
        case 7:
            data->state = 5;
            break;
        case 0:
        case 2:
        case 5:
            data->state = 1;
            break;
        }
    }
    seqComponent = findComponentByTag(actor, 0x400);
    if (seqComponent != NULL) {
        setSequenceIndex(seqComponent, 1);
    }
}
