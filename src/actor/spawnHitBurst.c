#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void addToListHead(void **, void *);
s32 playSfxAt(s32, s32, void *);
void *spawnActor(s32, s32, s32, s32, s32);
void *allocActorFromTemplate(void *);
extern u8 *assetBlockBase;
extern void *sActiveEffectList;

/* Spawns the hit burst effect: a flash actor, a sound effect, and five debris particles that copy the params' motion and randomize their timing. */ void spawnHitBurst(void *source, void *params, s32 variant) {
    s32 i;
    s32 sideFlip;
    u16 angle;
    void *fxData;
    void *fx;
    void *part;

    fx = spawnActor(*(s32 *)((char *) source + 0x14), *(s32 *)((char *) source + 0x18) - 0x60, *(s32 *)((char *) source + 0x1C), 0x14, 0x11);
    if (fx != NULL) {
        fxData = *(void **)((char *) fx + 0x38);
        if (fxData != NULL) {
            *(s32 *)((char *) fxData + 0x20) = 0x1000;
            *(s32 *)((char *) fxData + 0x24) = 0x800;
            *(s32 *)((char *) fxData + 0x28) = 0x800;
            *(s32 *)((char *) fxData + 0x30) = 0;
        }
    }
    playSfxAt(0x6A, 0, (char *) source + 0x14);
    for (i = 0; i < 5; i++) {
        fx = spawnActor(*(s32 *)((char *) source + 0x14), *(s32 *)((char *) source + 0x18), *(s32 *)((char *) source + 0x1C), 0x12, 0x11);
        if (fx != NULL) {
            fxData = *(void **)((char *) fx + 0x38);
            *(s16 *)((char *) fx + 0x4A) = variant;
            if (fxData != NULL) {
                *(s32 *)((char *) fxData + 0x10) = (s32)(assetBlockBase + 0x57C);
                *(s16 *)((char *) fxData + 0xC) = 0x202D;
                *(s32 *)((char *) fxData + 0x110) = *(s32 *)((char *) source + 0x110);
                *(s32 *)((char *) fxData + 0x40) = -0x20;
                *(s16 *)((char *) fxData + 0xA6) = 0;
                *(s8 *)((char *) fxData + 0x74) = 0x3F;
                *(u16 *)((char *) fxData + 0xE) |= 0x10;
                angle = *(u16 *)((char *) source + 0xA2);
                *(u16 *)((char *) fxData + 0xA2) = angle;
                if (variant != 0) {
                    *(s32 *)((char *) fx + 0x4C) = (s16) angle;
                    if (*(u8 *)((char *) fxData + 0x75) == 0) {
                        *(s32 *)((char *) fx + 0x4C) ^= 0x800;
                    }
                } else {
                    *(s32 *)((char *) fxData + 0x10C) = *(s32 *)((char *) source + 0x10C);
                    *(s32 *)((char *) fxData + 0x108) = *(s32 *)((char *) source + 0x108);
                    *(s32 *)((char *) fxData + 0x13C) |= 1;
                    *(u8 *)((char *) fxData + 0x75) = *(u8 *)((char *) source + 0x75);
                }
                part = allocActorFromTemplate(fx);
                if (part != NULL) {
                    s32 rnd;
                    s32 value;
                    *(s32 *)((char *) part + 0x10) = *(s32 *)((char *) params + 0x10);
                    *(s32 *)((char *) part + 0x1C) = *(s32 *)((char *) params + 0x1C);
                    *(s32 *)((char *) part + 0x14) = *(s32 *)((char *) params + 0x14);
                    *(s32 *)((char *) part + 0x18) = *(s32 *)((char *) params + 0x18);
                    rnd = Rand_Range(0x20U);
                    value = *(s32 *)((char *) params + 0x20) + 0x10;
                    value += rnd;
                    *(s32 *)((char *) part + 0x20) = value;
                    *(s32 *)((char *) part + 0x2C) = *(s32 *)((char *) params + 0x2C);
                    sideFlip = -(Rand_Range(2U) != 0);
                    *(s8 *)((char *) part + 0xD) = sideFlip;
                    if (sideFlip == 0) {
                        rnd = Rand_Range(4U);
                        value = *(s32 *)((char *) params + 0x24) + 2;
                        *(s32 *)((char *) part + 0x28) = 0;
                        value += rnd;
                        *(s32 *)((char *) part + 0x24) = value;
                    } else {
                        *(s32 *)((char *) part + 0x24) = 0;
                        rnd = Rand_Range(4U);
                        value = *(s32 *)((char *) params + 0x28) + 2;
                        value += rnd;
                        *(s32 *)((char *) part + 0x28) = value;
                    }
                }
            }
            *(s16 *)((char *) fx + 0x48) = 2;
            addToListHead(&sActiveEffectList, fx);
        }
    }
}

