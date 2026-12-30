#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *initTaggedComponent(void *a, void *b);
s32 freeActor(void *a);
void stepActorTrack(void *a);
extern char gEffectMotionTemplate[];
extern u16 D_80173770[];
extern char effectTagDesc[];

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} SubInfo;

typedef struct {
    char pad0[0x10];
    SubInfo *m10;
} Obj34;

typedef struct {
    char pad0[0xE];
    u16 mE;
    void *m10;
    s32 m14;
    s32 m18;
    char pad1C[0x50];
    s32 m6C;
    char pad70[0x36];
    s16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
} Sub38;

typedef struct {
    char pad0[0x34];
    Obj34 *m34;
    Sub38 *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x2];
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Obj;

typedef struct {
    char pad0[0x16];
    s16 m16;
} Fx;

/* Sets up an actor that follows a track: clears its animation state, attaches the tagged
   component, applies the track's offsets and speed from the linked info block, and frees the
   actor if its free flag (0x1) is set. */
void initTrackedActor(Obj *actor) {
    Sub38 *track;
    Fx *component;
    Obj34 *linkInfo;
    SubInfo *trackInfo;
    s32 value;

    track = actor->m38;
    if (track != NULL) {
        track->m10 = gEffectMotionTemplate;
        track->mA6 = 3;
        actor->m38->mE |= 0x1000;
        actor->m48 = 1;
        actor->m4A = 0;
        component = initTaggedComponent(actor, effectTagDesc);
        if (component != NULL) {
            component->m16 = __builtin_abs(track->m14) % 24;
            stepActorTrack(actor);
        }
        linkInfo = actor->m34;
        if (linkInfo != NULL) {
            trackInfo = linkInfo->m10;
            value = trackInfo->m4;
            if (value != 0) {
                track->m18 -= value;
            }
            track->m6C = trackInfo->m8;
            value = trackInfo->m10;
            if (value != 0) {
                actor->m50 = value;
                track->mB4 = 1;
                {
                    u16 speedStep = D_80173770[value & 0xF];
                    track->mB0 = speedStep;
                    track->mAC = speedStep;
                    track->mA8 = speedStep;
                }
            }
        }
    }
    if (actor->m44 & 1) {
        freeActor(actor);
    }
}
