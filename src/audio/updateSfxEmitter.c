#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[4];
    s32 index;
} AnimEntry;

typedef struct {
    char pad0[0x10];
    AnimEntry *anim;
} AnimInfo;

typedef struct {
    char pad0[0x14];
    char bodyPos[0xF0];
    char soundPos[4];
} AnimActor;

typedef struct {
    char pad0[0x34];
    AnimInfo *info;
    AnimActor *actor;
    char pad3C[8];
    u16 freeWhenDone;
} AnimSoundObj;

extern u16 D_80248170[];
void playSfxAt(u16 soundId, void *soundPos, void *bodyPos);
void freeActor(void *obj);

/* Plays the emitter's sound at its target actor while the emitter is active, then frees the emitter once its free flag is set. */
void updateSfxEmitter(void *obj) {
    AnimSoundObj *self = (AnimSoundObj *) obj;
    AnimInfo *emitterInfo = self->info;
    AnimActor *target;
    s32 soundOffset;

    if (emitterInfo != NULL) {
        soundOffset = emitterInfo->anim->index * 2;
        target = self->actor;
        if (target != NULL) {
            playSfxAt(*(u16 *)((char *)D_80248170 + soundOffset), target->soundPos, target->bodyPos);
        }
        if (self->freeWhenDone == 0) {
            return;
        }
    }
    freeActor(obj);
}

