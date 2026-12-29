#include "common_code_80240008.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *owner, s32 tag);
void setSequenceIndex(void *, s32);
void updateMirroredComponent(void *, s32);
void func_802428CC_code_80240008(void *);
void triggerSprayIfPlayerNear(void *, void *);

/* Resets an enemy's spray attack: sets the spray trigger callback and timers, picks a random cooldown, maps the trigger's type to a spray state, and starts the sequence component if present. */ void setupSprayTrigger(void *enemy) {
    void *sprayState;
    void *sprayTrigger;
    void *sequenceComponent;

    func_802428CC_code_80240008(enemy);
    updateMirroredComponent(enemy, 0);
    sprayState = *(void **)((char *)enemy + 0x38);
    if (sprayState == NULL) {
        return;
    }
    sprayTrigger = findComponentByTag(enemy, 0x10000000);
    if (sprayTrigger != NULL) {
        *(void (**)(void *, void *))((char *)sprayTrigger + 0xC) = triggerSprayIfPlayerNear;
        *(s16 *)((char *)sprayTrigger + 0x10) = 0;
        *(s16 *)((char *)sprayTrigger + 0x14) = 0x28;
        *(s16 *)((char *)sprayTrigger + 0x16) = 0;
        *(s16 *)((char *)enemy + 0x48) = 0;
        *(u16 *)((char *)enemy + 0x4A) |= 0xF;
        *(s32 *)((char *)enemy + 0x4C) = Rand_Range(0x28) + 0x1E;
        switch (*(u16 *)((char *)sprayTrigger + 0x20)) {
        case 1:
            *(s32 *)((char *)sprayState + 0x70) = 3;
            break;
        case 3:
            *(s32 *)((char *)sprayState + 0x70) = 3;
            break;
        case 4:
            *(s32 *)((char *)sprayState + 0x70) = 0;
            break;
        case 6:
            *(s32 *)((char *)sprayState + 0x70) = 4;
            break;
        case 7:
            *(s32 *)((char *)sprayState + 0x70) = 5;
            break;
        case 0:
        case 2:
        case 5:
            *(s32 *)((char *)sprayState + 0x70) = 1;
            break;
        }
    }
    sequenceComponent = findComponentByTag(enemy, 0x400);
    if (sequenceComponent != NULL) {
        setSequenceIndex(sequenceComponent, 1);
    }
}
