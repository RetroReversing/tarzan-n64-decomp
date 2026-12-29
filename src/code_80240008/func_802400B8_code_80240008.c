#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32); /* matched callee */
void updateAmbientSound(void); /* matched callee */
void *playSfxAt(s32, void **, void *); /* matched callee */

extern u16 playerStatusFlags;
extern u16 playerMode;

extern s32 D_80246DC8;
extern s32 D_80246DBC;
extern s32 D_80246DA0; /* initEffectEmitter + 0x48 */
extern s32 D_80246DA4; /* initEffectEmitter + 0x4C */
extern s32 D_80246DAC; /* initEffectEmitter + 0x54 */
extern u16 *D_80246DB0; /* initEffectEmitter + 0x58 */
extern s32 D_80246DB4; /* initEffectEmitter + 0x5C */
extern s32 D_80246DC0; /* initEffectEmitter + 0x68 */
extern s32 D_80246DD0; /* initEffectEmitter + 0x78 */
extern s32 D_80246DD4; /* initEffectEmitter + 0x7C */
extern s32 D_80246DD8; /* initEffectEmitter + 0x80 */

extern s32 D_80245C64[]; /* updatePlayerSidestep + 0x104 */
extern s32 D_80245C70[]; /* updatePlayerSidestep + 0x110 */
extern s32 D_80245C88[]; /* setEnemyHitboxStateAlt + 0x4 */
extern s32 D_80245C94[]; /* setEnemyHitboxStateAlt + 0x10 */
extern s32 D_80245CAC[]; /* updateChaseAttackState + 0xC */

void func_802400B8_code_80240008(void) {
    updateAmbientSound();
    if (D_80246DB0[0x48 / 2] != 0x16) {
        if (D_80246DD0 > 0) {
            D_80246DD0--;
        } else {
            switch (D_80246DC8) {
                default:
                    if (D_80246DD8 == 0) {
                        D_80246DA4--;
                        if (D_80246DA4 == 0) {
                            D_80246DB4 += (s32)Rand_Range(5) + 1;
                            D_80246DB4 %= 6;
                            playSfxAt(D_80245C94[D_80246DB4], NULL, NULL);
                            D_80246DA4 = (s32)Rand_Range(0x258) + 0xF0;
                        }
                    }
                    break;
                case 3:
                    D_80246DD4 += (s32)Rand_Range(2) + 1;
                    D_80246DD4 %= 3;
                    playSfxAt(D_80245C64[D_80246DD4], NULL, NULL);
                    D_80246DC8 = 0;
                    D_80246DA4 = (s32)Rand_Range(0x258) + 0xF0;
                    break;
                case 4:
                    D_80246DC0 += (s32)Rand_Range(5) + 1;
                    D_80246DC0 %= 6;
                    playSfxAt(D_80245C70[D_80246DC0], NULL, NULL);
                    D_80246DC8 = 0;
                    D_80246DA4 = (s32)Rand_Range(0x258) + 0xF0;
                    break;
                case 5:
                    D_80246DAC += (s32)Rand_Range(2) + 1;
                    D_80246DAC %= 3;
                    playSfxAt(D_80245C88[D_80246DAC], NULL, NULL);
                    D_80246DC8 = 0;
                    D_80246DA4 = 0x7512;
                    break;
                case 7:
                    playSfxAt(D_80245CAC[D_80246DBC], NULL, NULL);
                    if (D_80246DBC < 4) {
                        D_80246DBC++;
                    }
                    D_80246DC8 = 0;
                    break;
            }
        }
    }
    if (D_80246DA0 != 1 && (playerStatusFlags & 0x8000)) {
        if (playerMode != 7) {
            D_80246DC8 = 5;
        }
        D_80246DA0 = 1;
        D_80246DD8 = 2;
    }
}

