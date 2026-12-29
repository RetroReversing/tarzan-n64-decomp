#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern s32 assetBlockBase;
extern char collectSpriteTemplate[];

void *findComponentByTag(void *actor, u32 tag);
void stepActorTrack(void *actor);
void playSfxAt(s32 sfx, s32 a1, void *pos);
void initTaggedComponent(void *actor, void *tpl);
void *spawnActor(s32 x, s32 y, s32 z, s32 a3, s32 a4);
void updateBounceComponent(void *actor);

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u16 fE;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
} Sub38;

typedef struct {
    s32 f0;
    u8 pad4[0x34];
    Sub38 *f38;
    u8 pad3C[0xC];
    u16 f48;
    u8 pad4A[0x2];
    s32 f4C;
} Act;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0xC];
    s32 f20;
    u8 pad24[0x10];
    s32 f34;
    s32 f38;
    u8 pad3C[0x4E8];
    s32 f524;
    u8 pad528[0x4];
    s32 f52C;
} Comp;

/* Runs the actor's track and timer; when its shot flag is set and the timer runs out, spawns a shot actor and rearms the timer. */ void updateSpitterActor(Act *self) {
    Comp *trackComp;
    Act *shot;
    Comp *shotComp;

    trackComp = findComponentByTag(self, 0x20000000);
    if (trackComp != NULL) {
        stepActorTrack(self);
        if (trackComp->f20 < -0xC) {
            if (self->f48 != 0) {
                playSfxAt(0x106, 0, &self->f38->f14);
                initTaggedComponent(self, collectSpriteTemplate);
                self->f38->fE |= 0x21;
                self->f48 = 0;
            }
        } else if (self->f48 != 0) {
            if (self->f4C-- < 0) {
                shot = spawnActor(self->f38->f14, self->f38->f18, self->f38->f1C, 0x177, 0x11);
                if (shot != NULL && shot->f0 != 0) {
                    shot->f38->f10 = assetBlockBase + 0x2370;
                    shot->f38->fC = 0x201E;
                    shotComp = findComponentByTag(shot, 0x10000000);
                    if (shotComp != NULL) {
                        shotComp->f34 = 0x80;
                        shotComp->f10 = 4;
                        shotComp->f38 = 0x180;
                        shotComp->f524 = 0x40;
                        shotComp->f20 = 0x1E;
                        shotComp->f52C = 1;
                    }
                }
                self->f4C = 2;
            }
            updateBounceComponent(self);
        }
    }
}

