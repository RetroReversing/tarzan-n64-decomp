s32 Rand_Range(s32);
void *findComponentByTag(void *, s32);
s32 setSequenceIndex(void *, s32);
s32 updateMirroredComponent(void *, s32);
void func_80245400_code_80240000_142EF0(void);
extern s32 triggerEnemyAlert;

/* Starts an enemy's alert: the timer component is armed to call triggerEnemyAlert, the enemy's
 * alert timer is set to a random 30 to 69 frames, and the alert state follows the timer's state code. */
void startEnemyAlertState(void *enemy) {
    u16 stateCode;
    void *enemyState;
    void *timerComp;
    void *sequenceComp;

    func_80245400_code_80240000_142EF0();
    updateMirroredComponent(enemy, 0);
    enemyState = *(void **)((u8 *)enemy + 0x38);
    if (enemyState == NULL) {
        return;
    }
    timerComp = findComponentByTag(enemy, 0x10000000);
    if (timerComp != NULL) {
        *(void **)((u8 *)timerComp + 0xC) = &triggerEnemyAlert;
        *(s16 *)((u8 *)timerComp + 0x10) = 0;
        *(s16 *)((u8 *)timerComp + 0x14) = 0x28;
        *(s16 *)((u8 *)timerComp + 0x16) = 0;
        *(s16 *)((u8 *)enemy + 0x48) = 0;
        *(u16 *)((u8 *)enemy + 0x4A) = (u16)(*(u16 *)((u8 *)enemy + 0x4A) | 0xF);
        *(s32 *)((u8 *)enemy + 0x4C) = Rand_Range(0x28) + 0x1E;
        stateCode = *(u16 *)((u8 *)timerComp + 0x20);
        switch (stateCode) {
            case 1:
                *(int *)((char *)enemyState + 0x70) = 3;
                break;
            case 3:
                *(int *)((char *)enemyState + 0x70) = 3;
                break;
            case 4:
                *(int *)((char *)enemyState + 0x70) = 0;
                break;
            case 6:
                *(int *)((char *)enemyState + 0x70) = 4;
                break;
            case 7:
                *(int *)((char *)enemyState + 0x70) = 5;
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
