#include "common_code_80240000_F2B90.h"

/* its saved C fitted to the target by autopilot */
s32 Rand_Range(s32);
void *findComponentByTag(void *, s32);
s32 setSequenceIndex(void *, s32);
s32 updateMirroredComponent(void *, s32);
void func_80247308_code_80240000(void);
extern s32 func_80247F20_code_80240000;

/* Resets an enemy's attack state: arms its timer component with a random 30 to 69 frame countdown, maps the component's state code to the enemy's attack mode, and starts the sequence component. */ void armEnemyAttackTimer(void *enemy) {
    s32 unusedResult;
    u16 stateCode;
    void *enemyState;
    void *timerComp;
    void *sequenceComp;

    func_80247308_code_80240000();
    updateMirroredComponent(enemy, 0);
    enemyState = *(void **)((u8 *)enemy + 0x38);
    if (enemyState == NULL) {
        return;
    }
    timerComp = findComponentByTag(enemy, 0x10000000);
    if (timerComp != NULL) {
        *(void **)((u8 *)timerComp + 0xC) = &func_80247F20_code_80240000;
        *(s16 *)((u8 *)timerComp + 0x10) = 0;
        *(s16 *)((u8 *)timerComp + 0x14) = 0x28;
        *(s16 *)((u8 *)timerComp + 0x16) = 0;
        *(s16 *)((u8 *)enemy + 0x48) = 0;
        *(u16 *)((u8 *)enemy + 0x4A) = (u16)(*(u16 *)((u8 *)enemy + 0x4A) | 0xF);
        *(s32 *)((u8 *)enemy + 0x4C) = Rand_Range(0x28) + 0x1E;
        stateCode = *(u16 *)((u8 *)timerComp + 0x20);
        switch (stateCode) {
case 1:

*(int *) ((char *) enemyState + 0x70) = 3;
break;
case 3:

*(int *) ((char *) enemyState + 0x70) = 3;
break;
case 4:

*(int *) ((char *) enemyState + 0x70) = 0;
break;
case 6:

*(int *) ((char *) enemyState + 0x70) = 4;
break;
case 7:

*(int *) ((char *) enemyState + 0x70) = 5;
break;
case 0:
case 2:
case 5:

            *(s32 *)((u8 *)enemyState + 0x70) = 1;
            break;
        }
    }
    sequenceComp = findComponentByTag(enemy, 0x400);
    if (sequenceComp != NULL) {
        setSequenceIndex(sequenceComp, 1);
    }
}
