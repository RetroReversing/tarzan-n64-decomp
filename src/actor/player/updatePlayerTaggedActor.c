#include "common_code_80232010.h"

s32 tryPlayerHurtFlash(void);
s32 updateTaggedActorAnim(s32 actor);
extern s32 playerTaggedActor;

/* Runs the player's hurt-flash check, then steps the tagged actor's animation while one is set. */
void updatePlayerTaggedActor(void) {
    tryPlayerHurtFlash();
    if (playerTaggedActor != 0) {
        updateTaggedActorAnim(playerTaggedActor);
    }
}
