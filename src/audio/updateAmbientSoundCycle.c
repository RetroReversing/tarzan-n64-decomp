#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32); /* matched callee */
void updateAmbientSound(void); /* matched callee */
void *playSfxAt(s32, void **, void *); /* matched callee */

extern u16 playerStatusFlags;
extern u16 playerMode;

extern s32 ambientSoundMode;
extern s32 D_80246DBC;
extern s32 ambientTriggered; /* initEffectEmitter + 0x48 */
extern s32 ambientSoundCountdown; /* initEffectEmitter + 0x4C */
extern s32 D_80246DAC; /* initEffectEmitter + 0x54 */
extern u16 *D_80246DB0; /* initEffectEmitter + 0x58 */
extern s32 D_80246DB4; /* initEffectEmitter + 0x5C */
extern s32 D_80246DC0; /* initEffectEmitter + 0x68 */
extern s32 ambientStartDelay; /* initEffectEmitter + 0x78 */
extern s32 D_80246DD4; /* initEffectEmitter + 0x7C */
extern s32 D_80246DD8; /* initEffectEmitter + 0x80 */

extern s32 D_80245C64[]; /* updatePlayerSidestep + 0x104 */
extern s32 D_80245C70[]; /* updatePlayerSidestep + 0x110 */
extern s32 D_80245C88[]; /* setEnemyHitboxStateAlt + 0x4 */
extern s32 D_80245C94[]; /* setEnemyHitboxStateAlt + 0x10 */
extern s32 D_80245CAC[]; /* updateChaseAttackState + 0xC */

/* Per-frame ambient sound driver: runs the ambient sound clip cycle (random pick from the sfx tables, with countdowns between clips), handles one-shot requests by mode, and arms the cycle once the player status flag is set. */ void updateAmbientSoundCycle(void) {
    updateAmbientSound();
    if (D_80246DB0[0x48 / 2] != 0x16) {
        if (ambientStartDelay > 0) {
            ambientStartDelay--;
        } else {
            switch (ambientSoundMode) {
                default:
                    if (D_80246DD8 == 0) {
                        ambientSoundCountdown--;
                        if (ambientSoundCountdown == 0) {
                            D_80246DB4 += (s32)Rand_Range(5) + 1;
                            D_80246DB4 %= 6;
                            playSfxAt(D_80245C94[D_80246DB4], NULL, NULL);
                            ambientSoundCountdown = (s32)Rand_Range(0x258) + 0xF0;
                        }
                    }
                    break;
                case 3:
                    D_80246DD4 += (s32)Rand_Range(2) + 1;
                    D_80246DD4 %= 3;
                    playSfxAt(D_80245C64[D_80246DD4], NULL, NULL);
                    ambientSoundMode = 0;
                    ambientSoundCountdown = (s32)Rand_Range(0x258) + 0xF0;
                    break;
                case 4:
                    D_80246DC0 += (s32)Rand_Range(5) + 1;
                    D_80246DC0 %= 6;
                    playSfxAt(D_80245C70[D_80246DC0], NULL, NULL);
                    ambientSoundMode = 0;
                    ambientSoundCountdown = (s32)Rand_Range(0x258) + 0xF0;
                    break;
                case 5:
                    D_80246DAC += (s32)Rand_Range(2) + 1;
                    D_80246DAC %= 3;
                    playSfxAt(D_80245C88[D_80246DAC], NULL, NULL);
                    ambientSoundMode = 0;
                    ambientSoundCountdown = 0x7512;
                    break;
                case 7:
                    playSfxAt(D_80245CAC[D_80246DBC], NULL, NULL);
                    if (D_80246DBC < 4) {
                        D_80246DBC++;
                    }
                    ambientSoundMode = 0;
                    break;
            }
        }
    }
    if (ambientTriggered != 1 && (playerStatusFlags & 0x8000)) {
        if (playerMode != 7) {
            ambientSoundMode = 5;
        }
        ambientTriggered = 1;
        D_80246DD8 = 2;
    }
}

