#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike resetPlayerTagState (97% similar) by autopilot */
void tryPlayerHurtFlash(void);
void *findComponentByTag(void *, s32);
void playSfxAt(s32, s32, s32);
void updateTaggedActorAnim(void *);
extern s32 playerMeterTimer;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerNode;
extern s32 playerTagCooldown;
extern void *playerAnimScript;
extern u16 prevPlayerMode;
extern void *playerTaggedActor;

/* Ends the player's tagged-actor hit: copies the tagged actor's pose, picks the hit animation and sound from the previous mode, then clears the player's per-hit state. */ /* Ends the player's tagged-actor hit: copies the tagged actor's pose, picks the hit animation and sound from the previous mode, then clears the player's per-hit state. */ void func_801A197C(void) {
    char *taggedBody;
    char *tagComp;
    s32 scaledTime;
    s32 meterLimit;
    s32 hitValue;
    s32 prevMode;
    char *nodeObj;
    char *playerObj;
    char *animState;
    char *meterState;


    if (playerTaggedActor != NULL) {
        taggedBody = *(char **)((char *)playerTaggedActor + 0x38);
        if (taggedBody != NULL) {
            *(s32 *)((char *)playerNode + 0x110) = *(s32 *)(taggedBody + 0x110);
            *(s32 *)((char *)playerNode + 0x10C) = *(s32 *)(taggedBody + 0x10C);
        }
        tagComp = findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComp != NULL) {
            scaledTime = *(s32 *)(tagComp + 0x20) >> 3;
            if (scaledTime < *(s32 *)(tagComp + 0x14)) {
                *(s32 *)(tagComp + 0x14) = scaledTime;
            }
            prevMode = prevPlayerMode;
            *(s16 *)(tagComp + 0xE) = 2;
            playerAnimId = 0;
            if (prevMode < 7) {
                goto else_blk;
            }
            if (prevMode < 9) {
                goto then_blk;
            }
            if (prevMode != 0x17) {
                goto else_blk;
            }
            then_blk:
            if (1) {
                meterLimit = *(s32 *)((char *)playerMeter + 0x10);
                if (*(s32 *)(tagComp + 0x14) < meterLimit) {
                    hitValue = *(s32 *)(tagComp + 0x20);
                    if (hitValue < meterLimit) {
                        *(s32 *)(tagComp + 0x14) = hitValue;
                    }
 else {
                        *(s32 *)(tagComp + 0x14) = meterLimit;
                    }
                }
                nodeObj = playerNode;
                *(s32 *)(tagComp + 0x14) = *(s32 *)(tagComp + 0x20) >> 1;
                if (*(u8 *)(nodeObj + 0x75) == 0) {
                    *(s16 *)(tagComp + 0x10) = 0x6B;
                }
 else {
                    *(s16 *)(tagComp + 0x10) = 0x74;
                }
            }
 else {
            else_blk:
                if (*(u8 *)((char *)playerNode + 0x75) == 0) {
                    *(s16 *)(tagComp + 0x10) = 0x49;
                }
 else {
                    *(s16 *)(tagComp + 0x10) = 0x5A;
                }
                playSfxAt(0x269, 0, 0);
            }
        }
        updateTaggedActorAnim(playerTaggedActor);
    }
    playerObj = playerNode;
    animState = playerAnimScript;
    meterState = playerMeter;
    playerMeterTimer = 0;
    playerTagCooldown = 0xA;
    *(s16 *)(playerObj + 0x78) = 0;
    *(s16 *)(animState + 0x1E) = 0;
    *(s32 *)(meterState + 0x10) = 0;
    *(s32 *)(meterState + 0x14) = 0;
    *(s32 *)(meterState + 0x20) = 0;
    *(s32 *)(meterState + 0x24) = 0;
}

