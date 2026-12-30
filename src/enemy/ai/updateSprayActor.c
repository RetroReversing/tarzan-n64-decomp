#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
void playSfxAt(s32, s32, s32);
void spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
s32 isActorOutOfBounds(void *);
void spawnRandomizedSpray(s32, s32, s32, s32 *);
s32 checkActorHitBoxes(void);
extern s32 sprayHitCount[];
extern s16 D_80249914[];
extern s32 D_80249928[];
extern s32 D_80249944[];

typedef struct {
    u8 pad0[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad20[0x88];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    u8 padB4[0x58];
    s32 m10C;
    s32 m110;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
    u8 pad3C[0xE];
    u16 phase;
    s32 phaseTimer;
    s32 sprayIndex;
} Obj;

/* Spray actor: when a hit box touches it, plays the hit sound, spawns a spray (or a plain actor) once per hit index, then counts down its phase timer, nudging the sub-record each frame. Frees the actor when it leaves bounds. */
void updateSprayActor(Obj *self) {
    Sub *sub;
    s32 hit;
    s32 hitIdx;
    s32 step;

    sub = self->sub;
    if (sub != NULL) {
        hit = checkActorHitBoxes();
        if (self->phase == 0) {
            if (hit != 0) {
                playSfxAt(0x109, 0, (s32)&sub->posX);
                hitIdx = self->sprayIndex;
                self->phaseTimer = 9;
                self->phase = 1;
                step = D_80249944[sprayHitCount[hitIdx]];
                if (step != -1) {
                    if (step != 0) {
                        spawnRandomizedSpray(step, sub->m110, sub->m10C, D_80249928);
                    } else {
                        spawnActor(sub->posX, sub->posY - 0x180, sub->posZ, 0x14, 0x11);
                    }
                    sprayHitCount[hitIdx]++;
                } else {
                    spawnActor(sub->posX, sub->posY - 0x180, sub->posZ, 0x14, 0x11);
                }
            }
        } else {
            step = self->phaseTimer; step--;
            if (step < 0) {
                self->phase = 0;
            } else {
                sub->mA8 -= D_80249914[step];
                sub->mAC += D_80249914[step];
                sub->mB0 -= D_80249914[step];
            }
            self->phaseTimer = step;
        }
    }
    if (isActorOutOfBounds(self) != 0) {
        freeActor(self);
    }
}

