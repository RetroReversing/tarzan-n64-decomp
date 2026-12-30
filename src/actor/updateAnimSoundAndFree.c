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

extern u16 D_80246620[];
void playSfxAt(u16 soundId, void *soundPos, void *bodyPos);
void freeActor(void *obj);

/* Plays the current animation's sound on the attached actor, then frees the object once its free flag is set. */
void updateAnimSoundAndFree(void *obj) {
    AnimSoundObj *self = (AnimSoundObj *) obj;
    AnimInfo *animInfo = self->info;
    AnimActor *attached;
    s32 soundOffset;

    if (animInfo != NULL) {
        soundOffset = animInfo->anim->index * 2;
        attached = self->actor;
        if (attached != NULL) {
            playSfxAt(*(u16 *)((char *)D_80246620 + soundOffset), attached->soundPos, attached->bodyPos);
        }
        if (self->freeWhenDone == 0) {
            return;
        }
    }
    freeActor(obj);
}

