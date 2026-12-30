#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 rumbleFramesLeft[];
extern u8 rumblePhaseStep[];
extern u8 pakRetryCooldown[];
extern u8 rumblePakReady[];

/* Sets the rumble frame count and phase step for one controller pak slot (0-3). Ignored if the pak is not ready or is in its retry cooldown. */ void setPakRumble(s32 pakSlot, s32 framesLeft, s32 phaseStep) {
    u32 slot;

    slot = pakSlot & 0xFF;
    if (slot < 4U) {
        if ((rumblePakReady[slot] != 0) && (*(u16 *)(pakRetryCooldown + (slot * 2)) == 0)) {
            if (phaseStep & 0xFF) {
                rumblePhaseStep[slot] = phaseStep;
            }
            if (framesLeft & 0xFFFF) {
                *(u16 *)(rumbleFramesLeft + (slot * 2)) = framesLeft;
            }
        }
    }
}

