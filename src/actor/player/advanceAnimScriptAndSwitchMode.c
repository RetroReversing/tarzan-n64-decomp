#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initAttachedEffectTimer[];
extern u8 initScaleEffectActor[];
extern u8 setupSpawnedChild[];

s32 advanceAnimScript(void);

/* Advances the anim script; when it finishes, switches the player to mode 6 (if the state byte is 2) or mode 0, then runs that mode's init. */ void advanceAnimScriptAndSwitchMode(void) {
    if (advanceAnimScript() != 0) {
        if (*(s32 *)(initAttachedEffectTimer + 8) == 2) {
            prevPlayerMode = playerMode;
            playerMode = 6;
            ((ModeEntry *)(initScaleEffectActor + 0x58))[6].init();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0;
            ((ModeEntry *)(initScaleEffectActor + 0x58))[0].init();
        }
    }
}

