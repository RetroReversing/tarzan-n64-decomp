#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initScaleEffectActor[];
extern u8 setupSpawnedChild[];
extern u8 *playerAnimScript;
extern u8 startEnemyAlertAlt6[];

void drainSwingMeter(void);
s32 advanceAnimScript(void);

/* Drains the swing meter; if a flag in the swing record is set, switches the player to mode 7 and runs its init, otherwise, when the anim script ends, resets the script to a fixed entry. */ /* Drains the swing meter; if a flag in the swing record is set, switches the player to mode 7 and runs its init, otherwise, when the anim script ends, points it at the alert script. */ void updateSwingPlayerFrame(void) {
    drainSwingMeter();
    if (*(s32 *)(setupSpawnedChild + 0x5C) & 2) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        ((ModeEntry *)(initScaleEffectActor + 0x58))[7].init();
    } else if (advanceAnimScript() != 0) {
        *(u8 **)(playerAnimScript + 0xC) = startEnemyAlertAlt6 + 0x14;
        *(s16 *)(playerAnimScript + 0x16) = -1;
    }
}

