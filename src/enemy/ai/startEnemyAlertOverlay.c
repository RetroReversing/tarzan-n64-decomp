#include "common_code_80240000_1285A0.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *owner, s32 tag);
void setSequenceIndex(void *, s32);
void updateMirroredComponent(void *, s32);
void func_8024C270_code_80240000_1285A0(void *);
void func_8024CE88_code_80240000_1285A0(void *, void *);

/* Overlay copy of startEnemyAlert: sets the alert trigger's bounce callback and timers, picks the enemy state from the trigger's type, and starts the sequence component if present. */
void startEnemyAlertOverlay(void *actor) {
    void *enemyState;
    void *alertTrigger;
    void *seqComponent;

    func_8024C270_code_80240000_1285A0(actor);
    updateMirroredComponent(actor, 0);
    enemyState = *(void **)((char *)actor + 0x38);
    if (enemyState == NULL) {
        return;
    }
    alertTrigger = findComponentByTag(actor, 0x10000000);
    if (alertTrigger != NULL) {
        *(void (**)(void *, void *))((char *)alertTrigger + 0xC) = func_8024CE88_code_80240000_1285A0;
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
