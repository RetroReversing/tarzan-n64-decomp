#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
u32 Rand_Range(u32);
void *spawnComponent(s32, s32, s32);
s32 updateMovingObject(s32, s32, void *);
s32 freeActor(void *);
extern char angleCosTable[];
extern s32 hudRowState;
extern s32 assetBlockBase;
extern u16 D_801737A4;

/* Initializes a spray actor: copies its parent's offsets, spawns a child component, randomizes its launch velocity and angle, and frees the actor if its flag is set. */ void initSprayActor(void *actor) {
    void *actorData;
    void *child;
    void *parent;
    s32 angleIdx;
    u16 angle;

    parent = *(void **)((u8 *)actor + 0x34);
    if (parent != NULL) {
        void *parentData = *(void **)((u8 *)parent + 0x10);
        *(s32 *)((u8 *)actor + 0x4C) = *(s32 *)((u8 *)parentData + 4);
        *(s32 *)((u8 *)actor + 0x50) = *(s32 *)((u8 *)parentData + 8);
    }
 else {
        *(s32 *)((u8 *)actor + 0x4C) = 0;
        *(s32 *)((u8 *)actor + 0x50) = 0;
    }
    actorData = *(void **)((u8 *)actor + 0x38);
    if (actorData != NULL) {
        child = spawnComponent((s32)actor, 0x18, 0x80000058);
        if (child != NULL) {
            if (*(s32 *)((u8 *)actorData + 0x108) == 1) {
                updateMovingObject(0, 0, actorData);
                *(u16 *)((u8 *)actorData + 0xA2) = *(u16 *)((u8 *)actorData + 0x132) ^ 0x800;
                *(s16 *)((u8 *)child + 0x12) = 0;
            }
 else {
                *(s16 *)((u8 *)child + 0x12) = *(s32 *)((u8 *)actor + 0x50);
                *(s32 *)((u8 *)actor + 0x50) = 0;
            }
            *(s32 *)((u8 *)actorData + 0x10) = assetBlockBase + 0x57C;
            if (hudRowState == *(s32 *)((u8 *)actor + 0x4C)) {
              s32 idx_1;
                *(s16 *)((u8 *)child + 0xC) = 0;
                *(s16 *)((u8 *)child + 0xE) = 0;
                *(u16 *)((u8 *)actorData + 0xC) = D_801737A4;
                idx_1 = 9;
              *(s16 *)((u8 *)actor + 0x48) = idx_1;
            }
 else {
              s32 idx_2;
                *(u16 *)((u8 *)actorData + 0xC) = 0x1C;
                *(s16 *)((u8 *)child + 0xC) = Rand_Range(0x100) + 0x20;
                *(s16 *)((u8 *)child + 0xE) = -1;
                *(s16 *)((u8 *)child + 0x10) = Rand_Range(0x46) + 0x14;
                idx_2 = 1;
              *(s16 *)((u8 *)actor + 0x48) = idx_2;
            }
            
            *(s32 *)((u8 *)actorData + 0xB4) = 1;
            *(s16 *)((u8 *)actorData + 0xA6) = 1;
            {
                s32 *t = (s32 *)angleCosTable;
                angleIdx = *(u16 *)((u8 *)actorData + 0x132) ^ 0x800;
                angle = angleIdx;
                angleIdx += 0x400;
                angleIdx &= 0xFFF;
                *(u16 *)((u8 *)actorData + 0xA2) = angle;
                *(u16 *)((u8 *)child + 0x16) = angle;
                *(s32 *)((u8 *)actorData + 0x3C) = (*(s32 *)((u8 *)actor + 0x50) * ((s16 *)&t[angleIdx])[1]) >> 12;
                *(s32 *)((u8 *)actorData + 0x44) = (*(s32 *)((u8 *)actor + 0x50) * ((s16 *)&t[angleIdx])[0]) >> 12;
                *(s32 *)((u8 *)actorData + 0x40) = -0x80;
                *(u16 *)((u8 *)actorData + 0xA2) -= 0x555;
            }
        }
    }
    if (*(u16 *)((u8 *)actor + 0x44) & 1) {
        freeActor(actor);
    }
}

