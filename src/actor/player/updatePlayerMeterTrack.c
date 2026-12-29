#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 setActorTrack(s32, s32);
extern void *playerMeter;
extern u16 playerStatusFlags;
extern void *playerAnchorNode;
extern u16 playerInvulnTimer;
extern s32 initEffectEmitter;
extern s32 startPlayerMeterAnim;

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Picks the next meter track for an actor from the player status flags, the player's distance to the anchor node and the invulnerability timer; when nothing applies it steps through the animation pattern table. */
void updatePlayerMeterTrack(void *actor) {
    if (playerStatusFlags & 0x8000) {
        FIELD(actor, s16 *, 0x48) = 0x33;
        setActorTrack((s32) actor, 0x10);
    } else {
        s32 inRange = (FIELD(playerAnchorNode, s32 *, 8) - FIELD(FIELD(FIELD(&initEffectEmitter, void **, 0x58), void **, 0x38), s32 *, 0x14)) < 0x1F4;
        s32 notInvuln = (playerInvulnTimer == 0);
        if (notInvuln & inRange) {
            if ((FIELD(playerAnchorNode, s32 *, 0xC) - FIELD(FIELD(FIELD(&initEffectEmitter, void **, 0x58), void **, 0x38), s32 *, 0x18)) < -0xFA) {
                if (FIELD(playerMeter, u8 *, 0xD) == 0) {
                    FIELD(actor, s16 *, 0x48) = 0x30;
                    setActorTrack((s32) actor, 0xD);
                } else {
                    FIELD(actor, s16 *, 0x48) = 0x30;
                    setActorTrack((s32) actor, 0xE);
                }
            } else {
                FIELD(actor, s16 *, 0x48) = 0x31;
                setActorTrack((s32) actor, 0xC);
            }
        } else {
            s32 idx = FIELD(actor, s32 *, 0x50) + 1;
            FIELD(actor, s32 *, 0x50) = idx;
            switch (((s32 *)((u8 *)&startPlayerMeterAnim + 0x38))[idx & 0x1F]) {
                default:
                    FIELD(actor, s16 *, 0x48) = 0;
                    setActorTrack((s32) actor, 0);
                    break;
                case 1:
                    FIELD(actor, s16 *, 0x48) = 0xF;
                    setActorTrack((s32) actor, 0x13);
                    break;
                case 2:
                    FIELD(actor, s16 *, 0x48) = 0x32;
                    setActorTrack((s32) actor, 0x14);
                    break;
                case 3:
                    FIELD(actor, s16 *, 0x48) = 0x25;
                    setActorTrack((s32) actor, 0xF);
                    break;
                case 4:
                    FIELD(actor, s16 *, 0x48) = 0x33;
                    setActorTrack((s32) actor, 0x10);
                    break;
            }
        }
    }
}

