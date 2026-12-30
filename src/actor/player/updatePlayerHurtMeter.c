#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
void playSfxAt(s32, s32, void *);
s32 advanceAnimScript(void);
void func_80245578_code_80240000(s32);
extern void *playerMeter;
extern u16 playerStatusFlags;
extern void *playerNode;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern s32 D_8024A280;

/* While the player is hurt, plays the hit sound and starts the invulnerability and flash timers.
 * Unless the 0x8000 status flag is set, it also fills the meter toward D_8024A280 and
 * advances the animation script, switching to state 0x35 when the script finishes. */
void updatePlayerHurtMeter(void) {
    if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
        playSfxAt(0x1B6, 0, (char *)playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if (!(playerStatusFlags & 0x8000)) {
        if (*(s32 *)((char *)playerNode + 0x18) < D_8024A280) {
            if (*(s32 *)((char *)playerMeter + 0x20) < 0) {
                *(s32 *)((char *)playerMeter + 0x20) = 0;
            }
            *(s32 *)((char *)playerAnchorNode + 0xC) += (*(s32 *)((char *)playerMeter + 0x20) += 6);
            if (*(s32 *)((char *)playerMeter + 0x20) > 0) {
                if (*(s32 *)((char *)playerAnchorNode + 0xC) >= D_8024A280) {
                    *(s32 *)((char *)playerAnchorNode + 0xC) = D_8024A280;
                }
            }
        }
        if (advanceAnimScript() != 0) {
            func_80245578_code_80240000(0x35);
        }
    } else {
        func_80245578_code_80240000(0x3E);
    }
}
