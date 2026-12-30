#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 lastHitSource;
extern s32 timeBonusTier;
extern u16 hitDamageTable[][3];
extern s32 D_80192090;
extern u16 playerHurtDamage;
extern s16 playerStateFlags;
extern s16 playerInvulnTimer;
extern s32 playerMeterState;

/* Records a hit on the player if it beats the strongest hit so far. Flag 0x200 is a
 * maximum hit that also clears the invulnerability timer. */
void recordHitScore(s32 source, s32 hitFlags) {
    s32 damage;

    if (playerMeterState == 0 && D_80192090 != 0) {
        damage = hitFlags & 0xFF;
        if (!(hitFlags & 0x100)) {
            damage = hitDamageTable[hitFlags & 0xF][timeBonusTier];
        }
        if (hitFlags & 0x200) {
            damage = 0x7FF;
            playerInvulnTimer = 0;
        }
        if ((s32)playerHurtDamage < damage) {
            playerHurtDamage = damage;
            playerStateFlags = hitFlags;
            lastHitSource = source;
        }
    }
}

