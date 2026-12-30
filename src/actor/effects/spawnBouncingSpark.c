#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_80001530();
s32 Rand_Range();
void *spawnComponent();
void *attachActorDataBlock();
s32 func_8016806C();
extern s32 D_800E18A4;

/* Spawns a bouncing spark from an actor: a 0x90-byte effect record with a random pickup sound, a velocity set by its source side and a child spark attached when there is room. */
void spawnBouncingSpark(void *owner) {
    s32 sfxRoll;
    void *effect;
    void *parentComp;
    void *child;
    void *srcComp;
    void *comp;

    effect = spawnComponent(owner, 0x90, 0x10000000);
    if (effect != NULL) {
        comp = *(void **)((s8 *)owner + 0x38);
        *(u16 *)((s8 *)comp + 0xE) |= 0x1421;
        *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x10) = (s32) (D_800E18A4 + 0x2370);
        *(s16 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0xC) = 0x2020;
        parentComp = *(void **)((s8 *)owner + 0x34);
        if (parentComp != NULL) {
            *(s32 *)((s8 *)effect + 0x20) = *(s32 *)((s8 *)*(void **)((s8 *)parentComp + 0x10) + 4);
        }
        sfxRoll = Rand_Range(3);
        if (sfxRoll == 0) {
            func_80001530(0x92, 0, 0);
        }
        if (sfxRoll == 1) {
            func_80001530(0x93, 0, 0);
        }
        if (sfxRoll == 2) {
            func_80001530(0x94, 0, 0);
        }
        *(s32 *)((s8 *)effect + 0x30) = 1;
        *(s32 *)((s8 *)effect + 0x3C) = 0x4B;
        *(s32 *)((s8 *)effect + 0x34) = 0;
        *(s32 *)((s8 *)effect + 0x68) = 0;
        if (*(s32 *)((s8 *)effect + 0x20) == 0) {
            *(s32 *)((s8 *)effect + 0x64) = -0x46;
        }
        if (*(s32 *)((s8 *)effect + 0x20) == 1) {
            *(s32 *)((s8 *)effect + 0x64) = 0x46;
        }
        *(s32 *)((s8 *)effect + 0x48) = 0x7FFF;
        *(s32 *)((s8 *)effect + 0x50) = 0;
        *(s32 *)((s8 *)effect + 0x14) = 8;
        child = attachActorDataBlock(owner, 4);
        if (child != NULL) {
            *(void **)((s8 *)effect + 0x10) = child;
            srcComp = *(void **)((s8 *)owner + 0x38);
            *(Vec3 *)((s8 *)child + 0x14) = *(Vec3 *)((s8 *)srcComp + 0x14);
            *(s32 *)((s8 *)child + 0x10) = (s32) (D_800E18A4 + 0x2370);
            *(u16 *)((s8 *)child + 0xC) = 0x201F;
            *(u16 *)((s8 *)child + 0xE) |= 0x1421;
            *(s32 *)((s8 *)effect + 0x18) = *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x18);
            *(s32 *)((s8 *)owner + 0x4C) = 0;
            *(s32 *)((s8 *)effect + 0x1C) = 0;
            *(s32 *)((s8 *)effect + 0x84) = *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x14);
            *(s32 *)((s8 *)effect + 0x88) = *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x18) - 0x5DC;
            *(s32 *)((s8 *)effect + 0x8C) = *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x38) + 0x1C);
            *(s32 *)((s8 *)effect + 0x14) = 0;
            func_8016806C(*(void **)((s8 *)owner + 0x38), (s8 *)effect + 0x24);
        }
    }
}
