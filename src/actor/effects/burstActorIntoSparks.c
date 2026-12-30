#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Vec3 { s32 x, y, z; } Vec3;
typedef struct Comp {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[2];
    s32 unk10;
    Vec3 pos;
    u8 pad20[0x28];
    Vec3 pos2;
    u8 pad54[0x18];
    s32 unk6C;
    u8 pad70[0x32];
    s16 unkA2;
    u8 padA4[2];
    s16 unkA6;
} Comp;
typedef struct Actor {
    u8 pad0[0x18];
    struct Actor *child;
    u8 pad1C[0xC];
    s32 flags;
    u8 pad2C[0xC];
    Comp *comp;
    u8 pad3C[6];
    u16 stateFlags;
    u16 freeFlag;
} Actor;

s32 freeActor(Actor *);
void appendActorChild(Actor *, Actor *);
Actor *spawnActor(s32, s32, s32, u16, u16);
extern s32 cameraState;

/* Bursts an actor into sparks. If it is already bursting (state flag 0x8000), frees its children. Otherwise it marks itself, copies its position into the component, spawns two spark actors as its children, and frees itself if its free flag is set. */
void burstActorIntoSparks(Actor *self) {
    Actor *child;
    Comp *comp;

    if (self->stateFlags & 0x8000) {
        self = self->child;
        while (self != NULL) {
            child = self;
            self = self->child;
            freeActor(child);
        }
    } else {
        self->flags |= 0x10004;
        comp = self->comp;
        if (comp != NULL) {
            comp->pos2 = comp->pos;
            comp->unk10 = cameraState;
            comp->unkC = 0x200B;
            comp->unkA6 = 1;
            comp->unkA2 = 0x18E;
            comp->unk6C = -0x32;
            child = spawnActor(comp->pos.x, comp->pos.y, comp->pos.z, 0x114U, 0x11U);
            if (child != NULL) {
                appendActorChild(self, child);
            }
            child = spawnActor(comp->pos.x, comp->pos.y, comp->pos.z, 0x115U, 0x11U);
            if (child != NULL) {
                appendActorChild(self, child);
            }
        }
        if (self->freeFlag != 0) {
            freeActor(self);
        }
    }
}

