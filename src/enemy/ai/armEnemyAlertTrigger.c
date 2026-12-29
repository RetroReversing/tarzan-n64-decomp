#include "common_code_80240000_D1E20.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *owner, s32 tag);
void setSequenceIndex(void *, s32);
void updateMirroredComponent(void *, s32);
void func_80241540_code_80240000_D1E20(void *);
void alertEnemyOnTrigger(void *, void *);

/* Per-frame setup for an actor: if it has an enemy attached, arms its alert trigger component with alertEnemyOnTrigger and sets the enemy state from the trigger type. Also starts the sequence component if present. */
void armEnemyAlertTrigger(void *actor) {
    void *enemyState;
    void *alertTrigger;
    void *seqComponent;

    func_80241540_code_80240000_D1E20(actor);
    updateMirroredComponent(actor, 0);
    enemyState = *(void **)((char *)actor + 0x38);
    if (enemyState == NULL) {
        return;
    }
    alertTrigger = findComponentByTag(actor, 0x10000000);
    if (alertTrigger != NULL) {
        *(void (**)(void *, void *))((char *)alertTrigger + 0xC) = alertEnemyOnTrigger;
        *(s16 *)((char *)alertTrigger + 0x10) = 0;
        *(s16 *)((char *)alertTrigger + 0x14) = 0x28;
        *(s16 *)((char *)alertTrigger + 0x16) = 0;
        *(s16 *)((char *)actor + 0x48) = 0;
        *(u16 *)((char *)actor + 0x4A) |= 0xF;
        *(s32 *)((char *)actor + 0x4C) = Rand_Range(0x28) + 0x1E;
        switch (*(u16 *)((char *)alertTrigger + 0x20)) {
        case 1:
            *(s32 *)((char *)enemyState + 0x70) = 3;
            break;
        case 3:
            *(s32 *)((char *)enemyState + 0x70) = 3;
            break;
        case 4:
            *(s32 *)((char *)enemyState + 0x70) = 0;
            break;
        case 6:
            *(s32 *)((char *)enemyState + 0x70) = 4;
            break;
        case 7:
            *(s32 *)((char *)enemyState + 0x70) = 5;
            break;
        case 0:
        case 2:
        case 5:
            *(s32 *)((char *)enemyState + 0x70) = 1;
            break;
        }
    }
    seqComponent = findComponentByTag(actor, 0x400);
    if (seqComponent != NULL) {
        setSequenceIndex(seqComponent, 1);
    }
}
