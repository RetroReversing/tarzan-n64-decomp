#include "common.h"

typedef struct {
    u8 pad0[0x2];
    u16 m02;
    s32 m04;
    s32 m08;
    s32 m0C;
} Data10;

typedef struct {
    u8 pad0[0x10];
    Data10 *m10;
} Sub34;

typedef struct {
    u8 pad0[0xE];
    u16 m0E;
    s32 m10;
    u8 pad14[0x2C];
    s32 m40;
    u8 pad44[0x2C];
    s32 m70;
    u8 pad74[0x32];
    s16 mA6;
} Sub38;

typedef struct {
    u8 pad0[0x34];
    Sub34 *m34;
    Sub38 *m38;
    u8 pad3C[0xC];
    s16 m48;
    u16 m4A;
    s32 m4C;
} Obj7308;

typedef struct {
    u8 pad0[0xC];
    s32 m0C;
    s16 m10;
    s16 m12;
    u16 m14;
    s16 m16;
    s16 m18;
    u8 pad1A[2];
    s32 m1C;
    s16 m20;
    s16 m22;
    s32 m24;
    s32 m28;
} Node2C;

typedef struct {
    u8 pad0[0x16];
    s16 m16;
} E9FCRes;

extern s32 assetBlockBase;
extern s32 D_80245E08;
extern s32 D_80245E14;
extern s32 D_80245E20;
extern s32 D_80245E2C;
extern s32 func_80245E38;
extern s32 D_80245E44;

u32 Rand_Range(u32);
s32 freeActor(Obj7308 *);
Node2C *spawnComponent(Obj7308 *, s32, s32);
E9FCRes *initTaggedComponent(Obj7308 *, s32 *);

/* Sets up a newly spawned item actor: picks a variant from its parent's spawn type, loads its animation and random frame, and attaches a child node. Frees the actor if no child can be made. */
void initSpawnedItemActorCopy10(Obj7308 *actor) {
    Data10 *parentData = NULL;
    s32 variant = 0;
    E9FCRes *taggedAnim;
    Sub38 *animState;
    Node2C *child;
    s32 rnd;

    if (actor->m34 != NULL) {
        parentData = actor->m34->m10;
        if (parentData != NULL) {
            variant = parentData->m04;
        }
    }

    switch (variant) {
    case 0x61:
        variant = Rand_Range(4);
        break;
    case 0x62:
        variant = Rand_Range(4) + 4;
        break;
    case 0x63:
        variant = Rand_Range(8);
        break;
    }

    animState = actor->m38;
    actor->m4A = 0;
    if (animState == NULL) {
        return;
    }

    switch (variant) {
    case 0:
        animState->m10 = assetBlockBase + 0x948;
        taggedAnim = initTaggedComponent(actor, &D_80245E14);
        break;
    case 1:
        animState->m10 = assetBlockBase + 0x948;
        taggedAnim = initTaggedComponent(actor, &D_80245E14);
        animState->m70 = 2;
        animState->m0E |= 0x200;
        break;
    case 3:
        animState->m10 = assetBlockBase + 0x870;
        taggedAnim = initTaggedComponent(actor, &D_80245E20);
        animState->m70 = 2;
        animState->m0E |= 0x200;
        break;
    case 4:
        animState->m10 = assetBlockBase + 0x8DC;
        taggedAnim = initTaggedComponent(actor, &D_80245E08);
        actor->m4A |= 0x10;
        break;
    case 6:
        animState->m10 = assetBlockBase + 0x8DC;
        taggedAnim = initTaggedComponent(actor, &D_80245E08);
        actor->m4A |= 0x10;
        animState->m70 = 2;
        animState->m0E |= 0x200;
        break;
    case 7:
        animState->m10 = assetBlockBase + 0x8DC;
        taggedAnim = initTaggedComponent(actor, &D_80245E08);
        actor->m4A |= 0x10;
        animState->m70 = 3;
        animState->m0E |= 0x200;
        break;
    case 5:
        animState->m10 = assetBlockBase + 0x9B4;
        taggedAnim = initTaggedComponent(actor, &D_80245E2C);
        actor->m4A |= 0x10;
        break;
    case 0x10:
        animState->m10 = assetBlockBase + 0xAF8;
        taggedAnim = initTaggedComponent(actor, &func_80245E38);
        actor->m4A |= 0x10;
        break;
    case 0x11:
        animState->m10 = assetBlockBase + 0xA20;
        taggedAnim = initTaggedComponent(actor, &D_80245E44);
        break;
    default:
        animState->m10 = assetBlockBase + 0x870;
        taggedAnim = initTaggedComponent(actor, &D_80245E20);
        break;
    }

    animState->mA6 = 2;
    animState->m40 = 0;

    do { if (taggedAnim != NULL) {
        if (variant == 0x10) {
            rnd = Rand_Range(16);
            taggedAnim->m16 = rnd;
            if ((s16)rnd >= 8) {
                taggedAnim->m16 = rnd + 2;
            }
        } else if (variant != 0x11) {
            rnd = Rand_Range(8);
            taggedAnim->m16 = rnd;
            if ((s16)rnd >= 5) {
                taggedAnim->m16 = rnd + 2;
            }
        }

        child = spawnComponent(actor, 0x2C, 0x10000000);
        if (child != NULL) {
            child->m1C = 0x3E8;
            child->m14 = 0x10;
            child->m20 = variant;
            child->m0C = 0;
            child->m10 = 0;
            child->m12 = 1;
            child->m16 = 0;
            child->m18 = 0;
            child->m28 = 0;
            child->m22 = 0xFA;
            child->m24 = 0;
            actor->m48 = 1;
            actor->m4C = 0;

            if (actor->m34 != NULL) {
                if (actor->m34->m10->m02 & 0x100) {
                    actor->m4A |= 8;
                }
                if (actor->m34->m10->m02 & 0x20) {
                    actor->m4A |= 0x200;
                }
                if (actor->m34->m10->m02 & 0x40) {
                    actor->m4A |= 0x20;
                }
            }

            child->m1C = 0x3E8;
            if (parentData != NULL) {
                child->m14 = parentData->m08;
                child->m1C = parentData->m0C;
                if (parentData->m0C == 0) {
                    child->m1C = 0x3E8;
                }
                if (parentData->m0C == 1) {
                    child->m1C = 0x186A0;
                }
            }
            if (child->m14 == 0) {
                child->m14 = 0x10;
            }
            return;
        }
    } } while (0);
    freeActor(actor);
}
