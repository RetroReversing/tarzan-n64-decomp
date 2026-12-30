#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
M2C_UNK freeActor(void *);
s32 isActorOutOfBounds(void *);
M2C_UNK initTaggedComponent(void *, M2C_UNK *);
void stepActorTrack(void *);
s32 canPlayerCollect(void *);
s32 isActorNearTarget(void *, u16, s16, M2C_UNK);
s32 updateBouncingActor(void *);
extern u16 bonusCount;
extern s32 score[];
extern u16 collectSpeedTable[];
extern M2C_UNK collectSpriteTemplate;
extern s32 hudTimer;
extern void *playerNode;
extern u16 pickupRange;

/* Updates a collectible actor. Once the player is close enough and the actor is armed, it scores, plays the pickup sound, launches itself with a speed picked from its flags and frees itself later. Otherwise it keeps bouncing until it leaves the playfield. */
void updateCollectibleActor(void *actor) {
    u16 speed;
    u32 speedIndex;
    void *body;

    body = M2C_FIELD(actor, void **, 0x38);
    if (body != NULL) {
        stepActorTrack(actor);
        if (M2C_FIELD(actor, u16 *, 0x48) != 0) {
            if ((isActorNearTarget(body, pickupRange, M2C_FIELD(playerNode, s16 *, 0x142), 0) != 0) && (canPlayerCollect(actor) != 0)) {
                score[0]++;
                if (M2C_FIELD(actor, s32 *, 0x28) & 8) {
                    bonusCount++;
                }
                if (hudTimer < 0x50) {
                    hudTimer = 0x50;
                }
                playSfxAt(0x106, 0, (s8 *)body + 0x14);
                initTaggedComponent(actor, &collectSpriteTemplate);
                speedIndex = M2C_FIELD(actor, s32 *, 0x50) & 0xF0;
                if (speedIndex != 0) {
                    M2C_FIELD(body, s32 *, 0xB4) = 1;
                    speed = collectSpeedTable[speedIndex >> 4];
                    M2C_FIELD(body, s32 *, 0xB0) = (s32) speed;
                    M2C_FIELD(body, s32 *, 0xAC) = (s32) speed;
                    M2C_FIELD(body, s32 *, 0xA8) = (s32) speed;
                }
                M2C_FIELD(body, u16 *, 0xE) = (u16) (M2C_FIELD(body, u16 *, 0xE) | 0x21);
                M2C_FIELD(actor, u16 *, 0x48) = 0U;
                return;
            }
            if ((updateBouncingActor(actor) != 0) || (isActorOutOfBounds(actor) != 0)) {
                freeActor(actor);
            }
        }
    }
}

